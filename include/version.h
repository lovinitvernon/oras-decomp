#ifndef VERSION_H
#define VERSION_H

// The version a source is built for. The tools pass GAME_VERSION on the command line
// (tools/config.py, version_define): the game's own number for each version, the one its save
// data and its Pokémon carry. The names are ours; the original's are not known.
//
// Only Alpha Sapphire v1.4 is a target for now. Omega Ruby (27) would be added as a second
// version with its own config/<version>/map.csv (tools/versions.py).

#define VERSION_ALPHA_SAPPHIRE 26
#define VERSION_OMEGA_RUBY 27

#ifndef GAME_VERSION
#error "GAME_VERSION is not set: the tools pass it (tools/config.py, version_define)"
#endif

#endif
