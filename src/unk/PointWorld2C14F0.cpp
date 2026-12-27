// World position of one of an object's local points (each relative to the frame of the item its id
// names in a BigIdObjectList); the local point itself when the item is missing. Names are guesses.
#include "types.h"

struct Mtx34 {
    f32 m[3][4];
};

struct Vec3f {
    f32 x, y, z;
};

Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

struct BigIdPart2C1570 {
    u8 unk00[0x38];
};

struct BigIdObject {
    u8 unk00000[0x235F0];
    Mtx34 mFrame;  // 0x235F0
    u8 unk23620[0x70];
    BigIdPart2C1570* mParts;  // 0x23690
};

struct BigIdObjectList {
    BigIdObject* Find(u32 id) const;  // 0x71002C15D0
};

struct FramePoint2C14F0 {
    BigIdObjectList* mList;  // 0x00
    u32 mId;                 // 0x08
    Vec3f mLocal;            // 0x0C
    u8 unk18[0xC];
    s32 mPart;               // 0x24

    Vec3f WorldPoint() const;  // 0x71002C00B8
};

struct FramePoints2C14F0 {
    u8 unk00[0x18];
    FramePoint2C14F0 mPoints[1];  // 0x18

    [[gnu::noinline]] Vec3f WorldPoint(s32 index) const;  // 0x71002C14F0
    BigIdPart2C1570* Part(s32 index) const;  // 0x71002C1570
};

// M: the original recomputes the element address (base + index * 0x28) in each block
// 0x71002C14F0
Vec3f FramePoints2C14F0::WorldPoint(s32 index) const {
    return mPoints[index].WorldPoint();
}

// 0x71002C00B8
Vec3f FramePoint2C14F0::WorldPoint() const {
    BigIdObject* item = mList->Find(mId);  // hot
    Vec3f world;
    if (item)
        world = Mtx34MulPoint(item->mFrame, mLocal);
    f32 x = mLocal.x, y = mLocal.y, z = mLocal.z;
    return Vec3f{item ? world.x : x, item ? world.y : y, item ? world.z : z};
}

// M: like WorldPoint(index), the original recomputes the element address after the call
// 0x71002C1570
BigIdPart2C1570* FramePoints2C14F0::Part(s32 index) const {
    BigIdObject* item = mPoints[index].mList->Find(mPoints[index].mId);
    if (!item)
        return nullptr;
    return &item->mParts[mPoints[index].mPart];
}

// {time, point index} keys, sorted by time
struct FrameKey2C1E24 {
    s32 mTime;
    s32 mIndex;
};
extern const FrameKey2C1E24 kNoFrameKey2C1E24 __asm__("g_71013CF2A0");  // {-1, -1}

// the world position of the point of the first key at or after time; 0 without one
Vec3f PointAtTime2C1E24(const FramePoints2C14F0* self, s32 time) __asm__("fn_71002C1E24");
// 0x71002C1E24
Vec3f PointAtTime2C1E24(const FramePoints2C14F0* self, s32 time) {
    s32 count = *(const s32*)((const u8*)self + 0x518);
    if (count == 0)
        return Vec3f{0.0f, 0.0f, 0.0f};
    const FrameKey2C1E24* keys = *(const FrameKey2C1E24* const*)((const u8*)self + 0x578);
    const FrameKey2C1E24* found = &kNoFrameKey2C1E24;
    const FrameKey2C1E24* k = keys;
    while (k != keys + count) {
        if (k->mTime >= time) {
            found = k;  // cold
            break;  // cold
        }
        k++;
    }
    u64 key = *(const u64*)found;  // the pair in one load
    if ((s32)key < 0)
        return Vec3f{0.0f, 0.0f, 0.0f};
    return self->WorldPoint((s32)(key >> 32));
}
