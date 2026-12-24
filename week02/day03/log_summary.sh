#!/bin/bash

if [ "$#" -ne 1 ]; then
    echo "Usage: $0 <log_file>"
    exit 1
fi

if [ ! -f "$1" ]; then
    echo "Error: Not a regular file."
    exit 1
fi

for level in INFO WARN ERROR
do
    count=$(grep -c "^$level" "$1")
    echo "$level: $count"
done

exit 0

# Predicted Output would be
# INFO: 3
# WARN: 1
# ERROR: 2 

