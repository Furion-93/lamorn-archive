// The difference of two vectors, or zero when it is not finite or too short to normalize. Names are
// guesses.
#include "audio/AudioVec.h"
#include "audio/SoundShape.h"
#include "math/Functions.h"

// Status M: block order (the original puts the zero result of the finite checks at the end).
// 0x7100A93D30
AudioVec3 SafeDelta(const AudioVec3* a, const AudioVec3* b) {
    AudioVec3 r = {0.0f, 0.0f, 0.0f};
    f32 dx = a->x - b->x;
    if (IsFinite(dx)) {
        f32 dy = a->y - b->y;
        if (IsFinite(dy)) {
            f32 dz = a->z - b->z;
            if (IsFinite(dz) && dx * dx + dy * dy + dz * dz >= kMinLengthSq)
                r = AudioVec3{dx, dy, dz};
        }
    }
    return r;
}
