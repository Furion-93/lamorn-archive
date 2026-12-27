#pragma once
// A line that is tested against the world, and what it hits first. Names are guesses.
#include "audio/AudioVec.h"
#include "physics/Physics.h"
#include "util/Product.h"

struct Segment {
    AudioVec3 mStart;  // 0x00
    AudioVec3 mEnd;    // 0x0C
    AudioVec3 mDelta;  // 0x18
    AudioVec3 mDir;    // 0x24
    f32 mLength;       // 0x30

    void Set(const AudioVec3& start, const AudioVec3& dir, f32 length)
        __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");  // 0x71001230FC

    // The product is rounded for itself, as in the original.
    [[gnu::always_inline]] AudioVec3 At(f32 distance) const {
        return {Product(distance, mDir.x) + mStart.x, Product(distance, mDir.y) + mStart.y,
                Product(distance, mDir.z) + mStart.z};
    }
};

phys::Surface NoSurface() __asm__("Fn_71003B45D0");  // 0x71003B45D0
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");  // 0x71013BFA88, {0, 1, 0}
extern const AudioVec3 kDown __asm__("g_71013BFA94");   // 0x71013BFA94, {0, -1, 0}

struct SegmentHit {
    SegmentHit() : mSurface(NoSurface()) {
        mNormal = kUnitY;
        mUnk00 = 0;
        mUnk04 = -1;
        mUnk08 = -1;
        mDistance = 0.0f;
    }

    u32 mUnk00;              // 0x00
    s32 mUnk04;              // 0x04
    s32 mUnk08;              // 0x08
    f32 mDistance;           // 0x0C, from the start of the segment
    AudioVec3 mNormal;       // 0x10
    phys::Surface mSurface;  // 0x1C
};
static_assert(sizeof(SegmentHit) == 0x30);

// what the bodies and their shapes are in; it is made when it is asked for the first time
void CreatePhysics(void* world) __asm__("Fn_710017316C");  // 0x710017316C
[[gnu::always_inline]] inline phys::World* GetPhysics(void* world) {
    phys::World** physics = (phys::World**)((u8*)world + 0x6F02B8);
    if (!*physics)
        CreatePhysics(world);  // cold
    return *physics;
}
