#pragma once
// The bar at the top of the pause menu with a place for a seventh page, "Overview" (Build.cpp), and that page's picture (TabBar.cpp).
#include <filesystem>
#include <vector>

#include "Crystals.h"

namespace port::pcmenu {

// GUIDs in the scene of the pause menu: the logbook's picture and the same while it is chosen, which are the pattern for ours, and those of ours
struct TabPictures {
    Bytes icon, iconLit, ourIcon, ourIconLit;
};
const TabPictures& Tabs();
// Made from the player's own package of the menu: our pictures, and those of the bar and the bike's page under their own names. Throws SceneError.
std::vector<NewAsset> MakeTabs(const std::filesystem::path& romfs);

constexpr int kTabCount = 7;
// The bar's picture shows its left half, the right one is mirrored: three places that end at the middle. Now three and a half in the same width
void SevenPlaces(uint8_t* rgba, int width, int height);
void DrawOverview(uint8_t* rgba, int width, int height, bool lit);  // four rounded squares
void DrawBike(uint8_t* rgba, int width, int height, bool lit);      // the Vi-O-La from the side, for the game's last page

}  // namespace port::pcmenu
