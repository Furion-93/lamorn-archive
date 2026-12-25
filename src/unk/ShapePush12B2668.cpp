// The push out of one of four shapes (kind 1..4) for a point: radius and strength from the shape, for
// kind 4 the radius from the owner; zero for another kind or a missing shape. Names are guesses.
// Status M: equiv EQUAL (100 %); the original merges cases 1 and 2 into the case 3 block.
#include "audio/SoundShape.h"

struct Shape12B2668 {
    u8 _00[0x68];
    f32 mRadius;    // 0x68
    f32 mStrength;  // 0x6C
};

struct Shapes12B2668 {
    u8 _00[8];
    Shape12B2668* mFirst;   // 0x08
    u8 _10[8];
    Shape12B2668* mSecond;  // 0x18
    u8 _20[8];
    Shape12B2668* mThird;   // 0x28
    u8 _30[8];
    Shape12B2668* mFourth;  // 0x38
};

struct Owner12B2668 {
    u8 _00[8];
    Shapes12B2668* mShapes;  // 0x08
    u8 _10[0x4C - 0x10];
    f32 mRadius;             // 0x4C
};

AudioVec3 PushOut12B2828(const AudioVec3* p, const void* frame, f32 radius, f32 strength)
    __asm__("Fn_71012B2828");

AudioVec3 ShapePush12B2668(const Owner12B2668* self, s32 kind, const AudioVec3* p,
                           const void* frame);  // 0x71012B2668

static inline AudioVec3 Push(const Shape12B2668* shape, const AudioVec3* p, const void* frame) {
    if (!shape)
        return {0.0f, 0.0f, 0.0f};
    return PushOut12B2828(p, frame, shape->mRadius, shape->mStrength);
}

// 0x71012B2668
AudioVec3 ShapePush12B2668(const Owner12B2668* self, s32 kind, const AudioVec3* p, const void* frame) {
    switch (kind) {
    case 1:  // cold
        return Push(self->mShapes->mFirst, p, frame);  // cold
    case 2:  // cold
        return Push(self->mShapes->mSecond, p, frame);  // cold
    case 3:  // cold
        return Push(self->mShapes->mThird, p, frame);  // cold
    case 4: {  // cold
        const Shape12B2668* shape = self->mShapes->mFourth;  // cold
        if (!shape)  // cold
            return {0.0f, 0.0f, 0.0f};  // cold
        return PushOut12B2828(p, frame, self->mRadius, shape->mStrength);  // cold
    }
    default:  // cold
        return {0.0f, 0.0f, 0.0f};  // cold
    }
}
