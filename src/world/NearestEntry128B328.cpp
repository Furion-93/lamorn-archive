// The direction at a point from the nearest of an object's entries: the first entry that contains the
// point, else the one whose closest point is nearest; {0, 1, 0} without entries. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3f128B328 {
    f32 x, y, z;
};

struct FrameSource128B328 {
    u8 mMatrix[0x30];  // 0x00
    u64 mUnk30;        // 0x30
    u32 mUnk38;        // 0x38
};

struct Frame128B328 {
    u8 mMatrix[0x30];   // 0x00
    u64 mUnk30;         // 0x30
    u32 mUnk38;         // 0x38
    Vec3f128B328 mUnk3C;  // 0x3C

    __attribute__((no_builtin("memcpy"))) explicit Frame128B328(const FrameSource128B328* src) {
        memcpy(mMatrix, src->mMatrix, sizeof(mMatrix));
        mUnk30 = src->mUnk30;
        mUnk38 = src->mUnk38;
        mUnk3C = {0.0f, 0.0f, 0.0f};
    }
};

bool EntryContains(const Vec3f128B328* point, void* entry, const Frame128B328* frame) __asm__("Fn_71000F43E0");
Vec3f128B328 ClosestOnEntry(const Vec3f128B328* point, void* entry, const Frame128B328* frame) __asm__("Fn_7100365000");
Vec3f128B328 DirectionAtEntry(const Vec3f128B328* point, void* entry, const Frame128B328* frame)
    __asm__("_Z11Init1031D30P10Obj1031D30Phm");

struct Entry128B328 {
    void* mShape;
    u64 unk08;
};

struct Owner128B328 {
    u8 unk00[0x38];
    FrameSource128B328* mFrame;  // 0x38
};

struct Field128B328 {
    Vec3f128B328 DirectionAt(const Vec3f128B328* point);

    u8 unk00[0x20];
    Owner128B328* mOwner;    // 0x20
    u8 unk28[0x18];
    s32 mCount;              // 0x40
    u8 unk44[0x2C];
    Entry128B328* mEntries;  // 0x70
};

// M: the frame copy stores are scheduled differently and the empty-list block is placed at the end
// (equiv: EQUAL)
// 0x710128B328
__attribute__((no_builtin("memcpy"))) Vec3f128B328 Field128B328::DirectionAt(const Vec3f128B328* point) {  // hot
    Frame128B328 frame(mOwner->mFrame);
    void* best = nullptr;
    f32 bestDist = 3.4028235e38f;
    Entry128B328* e = mEntries;
    Entry128B328* end = e + mCount;
    for (; e != end; ++e) {
        if (EntryContains(point, e->mShape, &frame)) {
            best = e->mShape;
            break;
        }
        Vec3f128B328 c = ClosestOnEntry(point, e->mShape, &frame);
        f32 dx = c.x - point->x;
        f32 dy = c.y - point->y;
        f32 dz = c.z - point->z;
        f32 d = dx * dx + dy * dy + dz * dz;
        if (d < bestDist) {
            best = e->mShape;
            bestDist = d;
        }
    }
    if (best == nullptr)
        return {0.0f, 1.0f, 0.0f};
    return DirectionAtEntry(point, best, &frame);
}
