// Box visibility with layer masks (include/world/Culling.h). Names are guesses.
#include "world/Culling.h"

// 0x71000F5BA0
bool IsBoxVisibleMasked(const CullObject* obj, const CullFrustums* fs, u8 mask, const CullAABB* box) {
    if (fs->useMasks) {
        if (((mask | 1) & fs->layerMask) == 0)
            return false;
        if (fs->excludeMask & mask)
            return false;
    }
    return CullIsVisible(obj, fs, *box);
}
