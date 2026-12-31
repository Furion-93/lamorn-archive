// The out-of-line destructor of a curve. Names are guesses.
#include "math/OwnedCurve.h"

// 0x710029F348
void DestroyCurve(KeyedCurve* curve) {
    void* keys = curve->mKeys;
    if (curve->mArenaBuffer == keys)
        curve->mArenaBuffer = curve;  // warm 100
    else if (keys)  // warm
        HeapFree(keys);  // warm
}
