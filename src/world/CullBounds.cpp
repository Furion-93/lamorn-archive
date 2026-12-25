// Visibility of an object that reports its own bounds (include/world/Culling.h). Names are guesses.
#include "world/Culling.h"

// 0x71000D0700
bool IsVisible(const CullObject* obj, const CullFrustums* fs, const CullBoundsSource* src) {
    u8 mask = src->mask;
    CullAABB box = src->GetBounds();
    if (fs->useMasks) {
        if (((mask | 1) & fs->layerMask) == 0)
            return false;
        if (fs->excludeMask & mask)
            return false;
    }
    return CullIsVisible(obj, fs, box);
}
