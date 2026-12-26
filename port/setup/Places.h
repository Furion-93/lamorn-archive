// The list of places for the randomizer (randomizer_places.txt), made on the player's PC from the installed game: it holds identifiers of
// the game, so it is in no package.
#pragma once
#include <filesystem>
#include <string>

namespace setup {

// A list is there and need not be made anew: up to date, or one of the player's own
bool PlacesReady(const std::filesystem::path& game);
// Makes game/randomizer_places.txt, a matter of seconds. Nothing to do if it is ready. Without the list the randomizer only shuffles the single items. false: `problem` says why
bool MakePlaces(const std::filesystem::path& game, std::string* problem);

}  // namespace setup
