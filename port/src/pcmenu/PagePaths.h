#pragma once
#include "Scene.h"

namespace port::pcmenu {

// The pause menu's state machine (FSMC) with a way from each of its six pages to each other. Throws SceneError.
Bytes AddPagePaths(const Bytes& machine, int* added = nullptr);

}  // namespace port::pcmenu
