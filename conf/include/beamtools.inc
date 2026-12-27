BEAMTOOLS_VERSION = "0.11.0-m0"
BEAMRUNTIME_VERSION = "0.11.0-m0"

# Use the latest PV versions of Erlang, Elixir, and Gleam by default
ERLANG_VERSION ?= "30.0-rc0"
ELIXIR_VERSION ?= "1.20.5"
GLEAM_VERSION ?= "1.10.0"

PREFERRED_VERSION_erlang = "${ERLANG_VERSION}"
PREFERRED_VERSION_erlang-native = "${ERLANG_VERSION}"
PREFERRED_VERSION_nativesdk-erlang = "${ERLANG_VERSION}"

PREFERRED_VERSION_elixir = "${ELIXIR_VERSION}"
PREFERRED_VERSION_elixir-native = "${ELIXIR_VERSION}"
PREFERRED_VERSION_nativesdk-elixir = "${ELIXIR_VERSION}"

PREFERRED_VERSION_gleam = "${GLEAM_VERSION}"
PREFERRED_VERSION_gleam-native = "${GLEAM_VERSION}"
PREFERRED_VERSION_nativesdk-gleam = "${GLEAM_VERSION}"

# Version strings without BitBake wildcards ('%' or '*'), safe for file/dir names
ERLANG_VERSION_NAME = "${@d.getVar('ERLANG_VERSION').replace('%', '').replace('*', '')}"
ELIXIR_VERSION_NAME = "${@d.getVar('ELIXIR_VERSION').replace('%', '').replace('*', '')}"
GLEAM_VERSION_NAME = "${@d.getVar('GLEAM_VERSION').replace('%', '').replace('*', '')}"