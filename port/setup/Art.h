// The look of both launchers: a view through a helmet's visor on a foreign world, computed here, no picture files and nothing
// of the game. Pixels are 0xAARRGGBB, opaque (a Windows DIB and cairo's RGB24 alike). Lengths are in units of the layout.
#pragma once
#include <cstdint>

namespace setup::art {

constexpr int kWidth = 760, kHeight = 480;     // the window, in units

// 0xRRGGBB. The style sheet of LauncherGtk.cpp repeats them
constexpr uint32_t kLight = 0xE6EEF9, kQuiet = 0xA9B8D0, kVisor = 0x7FD8F0, kSuit = 0xFFB254, kSuitText = 0x231405, kGood = 0x7BE0B0, kBad = 0xFF9384,
                   kField = 0x141A38, kPanel = 0x0C1129;

struct Canvas {
    uint32_t* pixels;
    int width, height;  // in pixels
    float scale;        // pixels per unit
    float across = kWidth, down = kHeight;  // the window in units, when it is larger than planned
};
void Scene(const Canvas& canvas);

// The shape of every panel, field and button: wide curves at the top left and bottom right, small ones at the other corners
struct Paint {
    uint32_t color;
    float alpha;
};
void Lens(const Canvas& canvas, float x, float y, float w, float h, float curve, Paint fill, Paint edge, float edgeWidth = 1);

}  // namespace setup::art
