#pragma once
// The crystals of Sol Valley in another colour (Crystals.cpp), for places of the randomizer (port::looks::Crystal).
#include <filesystem>
#include <functional>
#include <map>
#include <memory>

#include "Package.h"

namespace port::pcmenu {

struct ColouredModel {
    Bytes model;                                   // GUID of the copy
    std::vector<std::shared_ptr<NewAsset>> files;  // the copy, and its materials and textures that are copies too; models share those
};
// The models of the large crystals, and that of the crystals of 6, in the colour (0xRRGGBB), by the GUID of the original. Throws SceneError.
std::map<Bytes, ColouredModel> MakeColoured(const std::filesystem::path& romfs, uint32_t colour);

// For the test: the texture (TXTR as stored, `about`: what the table of contents says of it) in the colour. veins: only what is
// clearly green, the rest is rock.
void Recolour(Bytes* texture, Bytes* about, uint32_t colour, bool veins, const uint8_t* tables);

// Any texture with its pixels changed: paint gets each level as RGBA8, the lowest row of what the game shows first where its models have it so
using Paint = std::function<void(uint8_t* rgba, int width, int height)>;
void Repaint(Bytes* texture, Bytes* about, const Paint& paint, const uint8_t* tables);
// Puts all levels, as the console lays them out in memory, into a texture of the game; its sizes stay
void Store(Bytes* texture, Bytes* about, int format, const Bytes& levels, const uint8_t* tables);

}  // namespace port::pcmenu
