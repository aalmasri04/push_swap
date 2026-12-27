#!/bin/sh
# Usage: sh tests/run.sh             runs the test main of every function
#        sh tests/run.sh stack_push  runs only the one of stack_push

cd "$(dirname "$0")/.." || exit 1
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
flags="-Wall -Wextra -Werror -g -Iincludes -Ibonus"

# -Dstatic= makes the static functions callable from the tests, and
# -Dmain=... renames the main of checker so that it does not clash.
for file in srcs/*.c bonus/*.c tests/helpers_tests.c; do
	[ "$file" = srcs/main.c ] && continue
	cc $flags -Dstatic= -Dmain=checker_main \
		-c "$file" -o "$tmp/$(basename "$file" .c).o" || exit 1
done

if [ -n "$1" ]; then
	set -- "tests/test_$1.c"
else
	set -- tests/test_*.c
fi
failed=0
for file in "$@"; do
	name=$(basename "$file" .c)
	name=${name#test_}
	echo "--- $name"
	cc $flags "$file" "$tmp"/*.o -o "$tmp/test" || exit 1
	"$tmp/test" > "$tmp/out" 2>&1
	status=$?
	cat "$tmp/out"
	expected=0
	[ "$name" = exit_error ] && expected=1
	if [ $status -ne $expected ] || grep -q '^KO' "$tmp/out"; then
		failed=$((failed + 1))
	fi
done
echo "=== $# tested, $failed failed"
[ $failed -eq 0 ]
