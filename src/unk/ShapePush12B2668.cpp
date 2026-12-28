// The push out of one of four shapes (kind 1..4) for a point: radius and strength from the shape, for
// kind 4 the radius from the owner; zero for another kind or a missing shape. Names are guesses.
// Status M: equiv EQUAL (100 %); the original merges cases 1 and 2 into the case 3 block.
#include "audio/SoundShape.h"

struct Shape {
    u8 _00[0x68];
    f32 mRadius;    // 0x68
    f32 mStrength;  // 0x6C
};

struct Shapes {
    u8 _00[8];
    Shape* mFirst;   // 0x08
    u8 _10[8];
    Shape* mSecond;  // 0x18
    u8 _20[8];
    Shape* mThird;   // 0x28
    u8 _30[8];
    Shape* mFourth;  // 0x38
};

struct Owner {
    u8 _00[8];
    Shapes* mShapes;  // 0x08
    u8 _10[0x4C - 0x10];
    f32 mRadius;      // 0x4C
};

AudioVec3 PushOut(const AudioVec3* p, const void* frame, f32 radius, f32 strength)
    __asm__("Fn_71012B2828");

AudioVec3 ShapePush(const Owner* self, s32 kind, const AudioVec3* p,
                    const void* frame) __asm__("_Z16ShapePush12B2668PK12Owner12B2668iPK9AudioVec3PKv");  // 0x71012B2668

static inline AudioVec3 Push(const Shape* shape, const AudioVec3* p, const void* frame) {
    if (!shape)
        return {0.0f, 0.0f, 0.0f};
    return PushOut(p, frame, shape->mRadius, shape->mStrength);
}

// 0x71012B2668
AudioVec3 ShapePush(const Owner* self, s32 kind, const AudioVec3* p, const void* frame) {  // hot 1
    switch (kind) {  // count 100000
    case 1:  // cold
        return Push(self->mShapes->mFirst, p, frame);  // cold
    case 2:  // cold
        return Push(self->mShapes->mSecond, p, frame);  // cold
    case 3:  // cold
        return Push(self->mShapes->mThird, p, frame);  // cold
    case 4: {  // cold
        const Shape* shape = self->mShapes->mFourth;  // cold
        if (!shape)  // cold
            return {0.0f, 0.0f, 0.0f};  // cold
        auto value = shape->mStrength;
        return PushOut(p, frame, self->mRadius, value);  // cold
    }
    default:  // cold
        return {0.0f, 0.0f, 0.0f};  // cold
    }
}
