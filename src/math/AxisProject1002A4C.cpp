// Two copies of one helper on different axis fields: mode 1 returns the axis, mode 2 the axis
// projected onto the (normalised) direction v, modes 3..5 one axis component. Names are guesses.
#include "audio/AudioVec.h"
#include "math/FloatBits.h"
#include "math/VectorMath.h"

// IsFinite (math/IsFinite.h) written the other way round, as the original has it here
[[gnu::always_inline, gnu::nodebug]] static inline bool IsInfiniteOrNan(const f32& v) {
    return (FloatBits(v) & 0x7F800000) == 0x7F800000;
}

struct AxisOwner {
    u8 pad0[0xA0C];
    AudioVec3 mAxisA;  // 0xA0C
    u8 pad18[0xA54 - 0xA18];
    AudioVec3 mAxisB;  // 0xA54
};

AudioVec3 AxisPartA(AxisOwner* self, s32 mode, AudioVec3 v)
    __asm__("_Z16AxisPartA1002A4CP16AxisOwner1002A4Ci9AudioVec3");

// m: the original spills self at the start of case 2, not right before the Normalized call
// 0x7101002A4C
AudioVec3 AxisPartA(AxisOwner* self, s32 mode, AudioVec3 v) {  // hot 1
    switch (mode) {
    case 1:
        return self->mAxisA;
    case 2: {
        if (IsInfiniteOrNan(v.x) ||
            IsInfiniteOrNan(v.y) ||  // warm 100
            IsInfiniteOrNan(v.z) ||
            !(Dot(v, v) >= kMinLengthSq))
            return {0.0f, 0.0f, 0.0f};
        AudioVec3 n = Normalized(&v);
        f32 d = Dot(n, self->mAxisA);
        return n * d;
    }
    case 3:
        return {self->mAxisA.x, 0.0f, 0.0f};
    case 4:
        return {0.0f, self->mAxisA.y, 0.0f};
    case 5:
        return {0.0f, 0.0f, self->mAxisA.z};
    }
    return {0.0f, 0.0f, 0.0f};
}

AudioVec3 AxisPartB(AxisOwner* self, s32 mode, AudioVec3 v)
    __asm__("_Z16AxisPartB1002B5CP16AxisOwner1002A4Ci9AudioVec3");

// 0x7101002B5C
AudioVec3 AxisPartB(AxisOwner* self, s32 mode, AudioVec3 v) {  // hot 1
    switch (mode) {
    case 1:
        return self->mAxisB;
    case 2: {
        if (IsInfiniteOrNan(v.x) ||
            IsInfiniteOrNan(v.y) ||  // warm 100
            IsInfiniteOrNan(v.z) ||
            !(Dot(v, v) >= kMinLengthSq))
            return {0.0f, 0.0f, 0.0f};
        AudioVec3 n = Normalized(&v);
        f32 d = Dot(n, self->mAxisB);
        return n * d;
    }
    case 3:
        return {self->mAxisB.x, 0.0f, 0.0f};
    case 4:
        return {0.0f, self->mAxisB.y, 0.0f};
    case 5:
        return {0.0f, 0.0f, self->mAxisB.z};
    }
    return {0.0f, 0.0f, 0.0f};
}
