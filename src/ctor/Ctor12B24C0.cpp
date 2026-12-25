// The push out for a point while the shape kind changes: kind 1 alone, kinds 2..4 blended from the
// previous kind over the kind's fade time (kind 3 only after kind 4). Names are guesses.
// Status M: equiv 0 different, 84 % and 85 % covered; the block layout differs.
#include "audio/SoundShape.h"

struct Owner12B2668;
AudioVec3 ShapePush12B2668(const Owner12B2668* self, s32 kind, const AudioVec3* p, const void* frame);

struct Fades12B24C0 {
    u8 mPad0[0x6C];
    f32 mFade2;  // 0x6C
    f32 mFade3;  // 0x70
    f32 mFade4;  // 0x74
};

struct Obj12B24C0 {
    u8 mPad0[0x8];
    Fades12B24C0* mFades;  // 0x08
    u8 mPad10[0x8];
    s32 mKind;      // 0x18
    s32 mPrevKind;  // 0x1C
    f32 mTime;      // 0x20
};

static inline AudioVec3 Push(const Obj12B24C0* self, s32 kind, const AudioVec3* p, const void* frame) {
    return ShapePush12B2668((const Owner12B2668*)self, kind, p, frame);
}

static inline AudioVec3 Blend(const Obj12B24C0* self, f32 fade, const AudioVec3& from, const AudioVec3& to) {
    f32 t = self->mTime / fade;
    if (0.0f - t >= 0.0f) t = 0.0f;
    if (t - 1.0f >= 0.0f) t = 1.0f;
    f32 u = 1.0f - t;
    return {from.x * u + to.x * t, from.y * u + to.y * t, from.z * u + to.z * t};
}

AudioVec3 Get12B24C0(const Obj12B24C0* self, const AudioVec3* p, const void* frame);

// 0x71012B24C0
AudioVec3 Get12B24C0(const Obj12B24C0* self, const AudioVec3* p, const void* frame) {
    AudioVec3 from, to;
    f32 fade;
    switch (self->mKind) {
    case 1:
        return Push(self, 1, p, frame);
    case 2:
        from = Push(self, self->mPrevKind, p, frame);
        to = Push(self, self->mKind, p, frame);
        fade = self->mFades->mFade2;
        break;
    case 3:
        if (self->mPrevKind != 4) return Push(self, 3, p, frame);  // cold
        from = Push(self, 4, p, frame);
        to = Push(self, self->mKind, p, frame);
        fade = self->mFades->mFade3;
        break;
    case 4:
        from = Push(self, self->mPrevKind, p, frame);
        to = Push(self, self->mKind, p, frame);
        fade = self->mFades->mFade4;
        break;
    default:
        return {0.0f, 0.0f, 0.0f};
    }
    return Blend(self, fade, from, to);
}
