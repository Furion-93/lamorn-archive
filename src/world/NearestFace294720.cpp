// The 20-byte id of the face of a shape entity (handle *key into the world's entity table at +0x6F02B8)
// whose normal has the smallest dot product with the entity's scaled offset point; the shared default
// id (0x71013CB294 three times, then zeros) when the handle is stale or the shape has no faces. Each
// face record holds two variants (+0x00 and +0x48), the second one when the face's variant id equals the entity's. Names are guesses.
#include "types.h"
#include "util/Product.h"

struct Id294720 {
    f32 v[3];
    u32 a, b;
};

struct FaceSide294720 {
    u8 _00[8];
    f32 mNormal[3];  // 0x08
    u8 _14[0x1C - 0x14];
    Id294720 mId;    // 0x1C
    u8 _30[0x34 - 0x30];
    u32 mVariant;    // 0x34
    u8 _38[0x48 - 0x38];
};

struct Face294720 {
    FaceSide294720 mSide[2];
};
static_assert(sizeof(Face294720) == 0x90, "face");

struct Shape294720 {
    u32 mId;           // 0x00
    u32 mVariant;      // 0x04
    u8 _08[0x24 - 8];
    f32 mScale;        // 0x24
    u8 _28[0x84 - 0x28];
    f32 mOrigin[3];    // 0x84
    u8 _90[0xB4 - 0x90];
    f32 mOffset[3];    // 0xB4
    u8 _C0[0x220 - 0xC0];
    s32 mFaceCount;    // 0x220
    u8 _224[0xB40 - 0x224];
    Face294720* mFaces;  // 0xB40
};

struct Table294720 {
    u8 _00[0x10];
    Shape294720* mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct World294720 {
    u8 _00[0x6F02B8];
    Table294720* mShapes;  // 0x6F02B8
};

extern const f32 kDefaultId294720 __asm__("g_71013CB294");  // 0x71013CB294
void CreateTable294720(World294720* world) __asm__("Fn_710017316C");

Id294720 NearestFace294720(World294720* world, const u32* key) __asm__("fn_7100294720");

// 0x7100294720
Id294720 NearestFace294720(World294720* world, const u32* key) {
    Table294720* table = world->mShapes;
    if (!table) {
        CreateTable294720(world);  // cold
        table = world->mShapes;  // cold
    }
    u32 handle = *key;
    if (handle != 0xFFFFFFFF) {
        Shape294720* s = table->mSlots[handle & 0x7FF];
        if (s && s->mId == handle && s->mFaceCount != 0) {
            f32 inv = 1.0f / s->mScale;
            f32 x = Product(inv, s->mOffset[0]) + s->mOrigin[0];
            f32 y = Product(inv, s->mOffset[1]) + s->mOrigin[1];
            f32 z = Product(inv, s->mOffset[2]) + s->mOrigin[2];
            f32 best = 3.40282347e+38f;
            Face294720* found = nullptr;
            Face294720* f = s->mFaces;
            for (s32 i = 0; i < s->mFaceCount; i++, f++) {
                FaceSide294720* side = f->mSide[0].mVariant != s->mVariant ? &f->mSide[0] : &f->mSide[1];
                f32 d = x * side->mNormal[0] + y * side->mNormal[1] + z * side->mNormal[2];
                if (d < best) {
                    best = d;
                    found = f;
                }
            }
            if (found) {
                FaceSide294720* side =
                    found->mSide[0].mVariant != s->mVariant ? &found->mSide[0] : &found->mSide[1];
                return side->mId;
            }
        }
    }
    f32 k = kDefaultId294720;
    return {{k, k, k}, 0, 0};
}
