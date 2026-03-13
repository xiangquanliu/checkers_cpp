#!/bin/bash
set -ex -o pipefail
. /home/qt/axivion/bauhaus-suite/bauhaus-kshrc
export BAUHAUS_CONFIG="$(cd "$(dirname "$(readlink -f "$0")")" && pwd)"
export AXIVION_USERNAME=admin
export AXIVION_PASSWORD=12345678
axivion_ci "$@"
