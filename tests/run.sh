#!/bin/sh
# sh tests/run.sh        runs the test main of every function
# sh tests/run.sh push   runs only the one of push

cd "$(dirname "$0")/.." || exit 1
sources=$(find src -name '*.c' ! -name main.c)
program=$(mktemp)
failed=0
if [ -n "$1" ]; then
	files="tests/test_$1.c"
else
	files=$(ls tests/test_*.c)
fi
for file in $files; do
	echo "--- $file"
	cc -Wall -Wextra -Werror -Iinclude "$file" tests/check.c $sources \
		-o "$program" || exit 1
	output=$("$program" 2>&1)
	status=$?
	echo "$output"
	# error_exit is the only one that must stop with status 1
	expected=0
	[ "$file" = tests/test_error_exit.c ] && expected=1
	if [ $status -ne $expected ] || echo "$output" | grep -q '^KO'; then
		failed=$((failed + 1))
	fi
done
rm -f "$program"
echo "=== $failed failed"
[ $failed -eq 0 ]
