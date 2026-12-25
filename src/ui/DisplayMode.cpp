// The display mode the menus compare against (DisplayConfig::mMode, 1 counts as 0). It sits right
// after the CSystemStateWatcher states in the original but is called there, not inlined.
#include "ui/SystemStateWatcher.h"

s32 GetDisplayMode(const DisplayConfig* cfg) {
    return cfg->mMode == 1 ? 0 : cfg->mMode;
}
