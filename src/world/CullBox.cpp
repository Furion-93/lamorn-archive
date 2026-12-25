// Box visibility against frustum and zone planes (include/world/Culling.h). Names are guesses.
#include "world/Culling.h"

// 0x71000AEC90
bool IsBoxVisible(const CullObject* obj, const CullFrustums* fs, const CullAABB* box) {
    return CullIsVisible(obj, fs, *box);
}
