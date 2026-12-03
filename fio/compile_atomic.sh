#!/usr/bin/env bash
set -Eeuo pipefail
IFS=$'\n\t'

main() {
    gcc atomic_append.c -o atomic && ./atomic "$1" "$2"
}

main "$@"
