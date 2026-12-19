#!/usr/bin/env bash
set -e
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "malleable-girder.a" "https://github.com/quietcrayon/angledorbitkit/releases/download/golden-canyon-calm-canyon/malleable-girder.a"
g++ -o app -O2 -pthread -std=c++17 main.cpp misty_orbit.cc "malleable-girder.a" && ./app
