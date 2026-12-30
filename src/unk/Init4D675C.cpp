// The constructor of a Navigator, which finds the way of a character (world/Navigator.h; here with the fields it sets):
// plain values from the arguments, two small vectors left empty, an optional 0x18-byte block, and (with bit 7 of the
// flags) the path over nodes, built as a temporary and moved into a heap copy that the navigator owns. Names are
// guesses; what a number names is the offset of the field that the value goes to.
#include "math/MinMax.h"
#include "unk/Init4D675C.h"
#include "util/PlacementNew.h"

struct Opt {
    u64 mValue[3];  // 0x00
    bool mHas;      // 0x18
};

struct OptValue {
    u64 mValue[3];
} __attribute__((packed, aligned(4)));

void OnCallback() __asm__("Fn_7100E72F20");

struct Navigator {
    u64 mMeshes;          // 0x000
    Sub* mNodePath;       // 0x008
    s32 mMeshId;          // 0x010
    u8 mPad14[4];
    u32 mUnk18;  // 0x018
    u8 mPad1C[0xB20 - 0x1C];
    PtrVec mLegs;         // 0xB20
    u32 mUnkB88;  // 0xB88
    u8 mPadB8C[4];
    s64 mUnkB90;          // 0xB90
    u64 mUnkB98;          // 0xB98
    u64 mUnkBA0;          // 0xBA0
    f32 mHeight;          // 0xBA8
    f32 mRadius;          // 0xBAC
    f32 mUnkBB0;          // 0xBB0
    f32 mCosts[2];        // 0xBB4
    f32 mUnkBBC;          // 0xBBC
    f32 mUnkBC0;          // 0xBC0
    f32 mUnkBC4;          // 0xBC4
    f32 mUnkBC8;          // 0xBC8
    f32 mUnkBCC;          // 0xBCC
    f32 mUnkBD0;          // 0xBD0
    f32 mUnkBD4;          // 0xBD4
    f32 mUnkBD8;          // 0xBD8
    f32 mSearchRange;     // 0xBDC
    u32 mFlags;           // 0xBE0
    u32 mMask;            // 0xBE4
    u32 mUnkBE8;          // 0xBE8
    f32 mUnkBEC;          // 0xBEC
    u8 mAccessFlags[4];   // 0xBF0
    u32 mAccessIds[3];    // 0xBF4
    f32 mUnkC00;          // 0xC00
    f32 mCost;            // 0xC04
    u32 mLayers;          // 0xC08
    f32 mHalfHeight;      // 0xC0C
    u32 mUnkC10;          // 0xC10
    u32 mFailedCount;     // 0xC14
    u8 mPadC18[0xCB8 - 0xC18];
    Navigator* mSelf;     // 0xCB8
    void (*mCallback)();  // 0xCC0
    u64 mUnkCC8;          // 0xCC8
    u64 mUnkCD0;          // 0xCD0
    u8 mPadCD8[0xCE4 - 0xCD8];
    u8 mUnkCE4;  // 0xCE4
    u8 mPadCE5[0xCEC - 0xCE5];
    OptValue mOpt;   // 0xCEC
    u8 mOptEngaged;  // 0xD04
    u8 mPadD05[3];
    u8 mUnkD08[14];  // 0xD08
} __attribute__((packed, aligned(8)));
static_assert(__builtin_offsetof(Navigator, mOptEngaged) == 0xD04);

void ConstructNavigator(Navigator* self, u64 meshes, u32 accessId, u32 flags, const u8* accessA, const u8* accessB,
                        u32 mask, u32 unkC10, f32 radius, f32 unkBB0, f32 height, f32 costA, f32 costB, f32 unkBBC,
                        f32 unkBC0, f32 unkBC4, f32 unkBC8, f32 unkBCC, f32 unkBD0, f32 unkBD4, f32 searchRange,
                        const Opt* opt, u32 unkBE8, u32 accessId2, f32 unkC00, f32 cost, u32 layers,
                        f32 maxHalfHeight)
    __asm__("fn_71004D675C");

// M: the temporary sits in x21 instead of x22 and the item copy loop swaps two registers; the header copy
// loads its words in the other order. equiv on 12 hand-made states (tools/synth/Init4D675C.py, all stack
// arguments given): REAL-EQUAL, 100 % / 100 % covered; a swapped stack argument, a wrong float argument,
// the flipped clamp and the missing release of the old sub-object are each caught.
// 0x71004D675C
void ConstructNavigator(Navigator* self, u64 meshes, u32 accessId, u32 flags, const u8* accessA, const u8* accessB,
                        u32 mask, u32 unkC10, f32 radius, f32 unkBB0, f32 height, f32 costA, f32 costB, f32 unkBBC,
                        f32 unkBC0, f32 unkBC4, f32 unkBC8, f32 unkBCC, f32 unkBD0, f32 unkBD4, f32 searchRange,
                        const Opt* opt, u32 unkBE8, u32 accessId2, f32 unkC00, f32 cost, u32 layers,
                        f32 maxHalfHeight) {  // hot
    self->mMeshes = meshes;
    self->mNodePath = nullptr;
    self->mMeshId = -1;
    self->mUnk18 = 0;
    new (&self->mLegs) PtrVec();
    self->mUnkB88 = 0;
    self->mUnkB90 = -1;
    self->mUnkB98 = 0;
    self->mUnkBA0 = 0;
    self->mHeight = height;
    self->mRadius = radius;
    self->mUnkBB0 = unkBB0;
    self->mCosts[0] = costA;
    self->mCosts[1] = costB;
    self->mUnkBBC = unkBBC;
    self->mUnkBC0 = unkBC0;
    self->mUnkBC4 = unkBC4;
    self->mUnkBC8 = unkBC8;
    self->mUnkBCC = unkBCC;
    self->mUnkBD0 = unkBD0;
    self->mUnkBD4 = unkBD4;
    self->mUnkBD8 = 0.8f;
    self->mSearchRange = searchRange;
    self->mFlags = flags;
    self->mMask = mask;
    self->mUnkBE8 = unkBE8;
    self->mUnkBEC = 50.0f;
    self->mAccessFlags[0] = *accessB | *accessA;
    self->mAccessFlags[1] = *accessA;
    self->mAccessFlags[2] = *accessB;
    self->mAccessIds[0] = accessId;
    self->mAccessIds[1] = -1;
    self->mAccessIds[2] = accessId2;
    self->mUnkC00 = unkC00;
    self->mCost = cost;
    self->mLayers = layers;
    f32 half = height * 0.5f;
    self->mHalfHeight = SmallerOf(maxHalfHeight, half);
    self->mUnkC10 = unkC10;
    self->mFailedCount = 0;
    self->mSelf = self;
    self->mCallback = OnCallback;
    self->mUnkCE4 = 0;
    self->mUnkCC8 = 0;
    self->mUnkCD0 = 0;
    self->mOptEngaged = opt->mHas;
    if (opt->mHas) {
        self->mOpt = *(const OptValue*)opt;
    }
    __builtin_memset(self->mUnkD08, 0, sizeof(self->mUnkD08));

    if (flags & 0x80) {
        Sub tmp(meshes);
        Sub* sub = new ("NA(0)", nullptr) Sub(static_cast<Sub&&>(tmp));
        Sub* old = self->mNodePath;
        if (old != sub) {
            self->mNodePath = sub;
            if (old)
                delete old;
        }
    }
}
