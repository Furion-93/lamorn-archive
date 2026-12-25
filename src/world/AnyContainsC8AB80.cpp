// Whether the source's position lies in a shape of any listed entity (lists at +0x6F0178, as in
// PickAimTarget29E060.cpp): the position is the translation of the source's record (vtable +0x20) or,
// without one, of its optional block; every node whose handle at +0x38 names a live entity of type
// 0x97E65DDD is tested with each of the entity's shapes (Fn_71000F43E0, frame from the node's owner).
// Names are guesses.
// Status U: 120 differences (loop and block layout; PGO markers make it worse). Generated equiv INCONCLUSIVE 73 %,
// 0 different; synth states (tools/synth/AnyContainsC8AB80.py, --real --no-step-in) REAL-EQUAL 100 % / 98 %.
// Breaks: type hash and the hit return DIFFERENT, block z from the wrong row only INCONCLUSIVE, a dropped
// frame field (mUnk38) not caught (the frame buffer is not compared at the stubbed call).
#include "game/EntityWorld.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3C8AB80 {
    f32 x, y, z;
};

struct MtxC8AB80 {
    f32 m[3][4];
};

struct OptionalMtxC8AB80 {
    MtxC8AB80 mMtx;  // 0x00
    bool mHas;       // 0x30
};

struct RecordC8AB80 {
    u8 unk00[0x38];
    MtxC8AB80 mMtx;  // 0x38
    bool mHas;       // 0x68
};

struct SourceC8AB80 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual RecordC8AB80* GetPlaced();  // +0x20

    OptionalMtxC8AB80 Block() __asm__("_ZN12Source3D8CF05BlockEv");  // 0x71003D8CF0
};

struct FrameSourceC8AB80 {
    u8 mMatrix[0x30];  // 0x00
    u64 mUnk30;        // 0x30
    u32 mUnk38;        // 0x38
};

struct FrameC8AB80 {
    u8 mMatrix[0x30];    // 0x00
    u64 mUnk30;          // 0x30
    u32 mUnk38;          // 0x38
    Vec3C8AB80 mUnk3C;   // 0x3C

    __attribute__((no_builtin("memcpy"))) explicit FrameC8AB80(const FrameSourceC8AB80* src) {
        memcpy(mMatrix, src->mMatrix, sizeof(mMatrix));
        mUnk30 = src->mUnk30;
        mUnk38 = src->mUnk38;
        mUnk3C = {0.0f, 0.0f, 0.0f};
    }
};

struct ShapeEntryC8AB80 {
    void* mShape;
    u64 unk08;
};

struct ShapeOwnerC8AB80 {
    u8 unk00[0x108];
    s32 mCount;                  // 0x108
    u8 unk10C[0x2C];
    ShapeEntryC8AB80* mEntries;  // 0x138
};

bool EntryContainsC8AB80(const Vec3C8AB80* point, void* shape, const FrameC8AB80* frame) __asm__("Fn_71000F43E0");

struct OwnerC8AB80 {
    u8 unk00[0x38];
    FrameSourceC8AB80* mFrame;  // 0x38
};

struct NodeC8AB80 {
    u8 unk00[0x20];
    OwnerC8AB80* mOwner;  // 0x20
    u8 unk28[0x10];
    u32 mHandle;          // 0x38
    u8 unk3C[0xC];
    NodeC8AB80* mNext;    // 0x48
};

struct HeadC8AB80 {
    u8 unk00[0x10];
    NodeC8AB80* mFirst;  // 0x10
};

struct BucketC8AB80 {
    HeadC8AB80* mHead;
    u64 unk08;
};

struct ListsC8AB80 {
    u8 unk00[0x250];
    s32 mCount;               // 0x250
    BucketC8AB80* mBuckets;   // 0x258
};

struct ObjC8AB80;

// 0x7100C8AB80
__attribute__((no_builtin("memcpy"))) bool AnyContainsC8AB80(ObjC8AB80*, EntityWorld* world, SourceC8AB80* src) {
    f32 x, y, z;
    RecordC8AB80* rec = src->GetPlaced();
    if (rec && rec->mHas) {
        x = rec->mMtx.m[0][3];
        y = rec->mMtx.m[1][3];
        z = rec->mMtx.m[2][3];
    } else {
        OptionalMtxC8AB80 b = src->Block();
        if (!b.mHas)
            return false;
        x = b.mMtx.m[0][3];
        y = b.mMtx.m[1][3];
        z = b.mMtx.m[2][3];
    }
    Vec3C8AB80 pos = {x, y, z};
    ListsC8AB80* lists = *(ListsC8AB80**)((u8*)world + 0x6F0178);
    s32 n = lists->mCount;
    if (n == 0)
        return false;
    BucketC8AB80* b = lists->mBuckets;
    BucketC8AB80* end = b + n;
    NodeC8AB80* node = nullptr;
    for (; b != end; ++b) {
        if (b->mHead && (node = b->mHead->mFirst))
            break;
    }
    if (b == end)
        return false;
    NodeC8AB80** link = &b->mHead->mFirst;
    for (;;) {
        NodeC8AB80* cur = node;
        node = *(cur ? &cur->mNext : link);
        bool last = false;
        if (!node) {
            for (;;) {
                if (++b == end) {
                    last = true;
                    break;
                }
                if (b->mHead && (node = b->mHead->mFirst)) {
                    link = &b->mHead->mFirst;
                    break;
                }
            }
        }
        u32 h = cur->mHandle;
        EntityBase* e;
        if (h != 0xFFFFFFFF && (e = world->mEntries[h & 0x1FFFF].mEntity) && e->mHandle == h &&
            (e->mFlags & 6) == 2 && e->GetTypeId() == 0x97E65DDD) {
            FrameC8AB80 frame(cur->mOwner->mFrame);
            ShapeOwnerC8AB80* so = (ShapeOwnerC8AB80*)e;
            for (ShapeEntryC8AB80 *it = so->mEntries, *se = it + so->mCount; it != se; ++it)
                if (EntryContainsC8AB80(&pos, it->mShape, &frame))
                    return true;
        }
        if (last)
            return false;
    }
}
