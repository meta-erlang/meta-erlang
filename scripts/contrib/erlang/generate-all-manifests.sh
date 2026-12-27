#!/usr/bin/env bash

versions=("26.2.5.21" "27.3.4.21" "28.5.0.10" "29.2" "30.0-rc0")

for version in ${versions[@]}
do
  target="../../../recipes-devtools/erlang/erlang-${version}-manifest.inc"
  ./generate-manifest --erlang-version ${version} > ${target}
done
