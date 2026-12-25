#pragma once
// F12: the picture as a PNG file in the folder "screenshots" next to the save folder. Without the port's own texts over it.
#include <cstdint>
#include <string>
#include <vector>

namespace port::screenshot {

void Ask();     // the next picture that is presented; any thread
bool Asked();   // for whoever presents: once per Ask
void Save(int width, int height, std::vector<uint8_t> rgba);  // last row first, as GL reads it; a thread writes the file and says so
void Finish(double seconds);  // at the end: waits for that thread

std::string Folder();
// first row on top, 3 bytes per pixel
std::vector<uint8_t> Png(int width, int height, const std::vector<uint8_t>& rgb);

}  // namespace port::screenshot
