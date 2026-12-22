#!/bin/bash

if [ $# -lt 1 ] || [ $# -gt 2 ]; then
    echo "Usage: ./count_lines.sh <filename> [search_word]"
    exit 1
fi

if [ ! -f "$1" ]; then
    echo "Error: File does not exist or is not a regular file."
    exit 1
fi

lines=$(wc -l < "$1")

echo "Number of lines: $lines"

if [ $# -eq 2 ]; then
    matches=$(grep -F -c -- "$2" "$1")
    echo "Lines containing '$2': $matches"
fi

exit 0