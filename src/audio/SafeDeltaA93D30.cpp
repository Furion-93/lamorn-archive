// The difference of two vectors, or zero when it is not finite or too short to normalize. Names are
// guesses.
#include "audio/SoundShape.h"

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

static inline bool IsFiniteA93D30(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

AudioVec3 SafeDeltaA93D30(const AudioVec3* a, const AudioVec3* b);  // 0x7100A93D30

// Status M: block order (the original puts the zero result of the finite checks at the end).
// 0x7100A93D30
AudioVec3 SafeDeltaA93D30(const AudioVec3* a, const AudioVec3* b) {
    AudioVec3 r = {0.0f, 0.0f, 0.0f};
    f32 dx = a->x - b->x;
    if (IsFiniteA93D30(dx)) {
        f32 dy = a->y - b->y;
        if (IsFiniteA93D30(dy)) {
            f32 dz = a->z - b->z;
            if (IsFiniteA93D30(dz) && dx * dx + dy * dy + dz * dz >= kSegmentEpsilon)
                r = AudioVec3{dx, dy, dz};
        }
    }
    return r;
}
