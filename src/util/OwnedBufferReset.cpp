// Deletes a list of blend targets. Names are guesses.
#include "game/BlendTargets.h"

// Status M: the original puts the buffer free behind the tail call (block order only).
// 0x7100452314
void ResetTargets(OwnedBlendTargets** slot) {
    OwnedBlendTargets* p = *slot;
    if (p) {
        *slot = nullptr;  // warm
        delete p;  // warm
    }
}
