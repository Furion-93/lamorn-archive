// build-flags: -falign-loops=16
// Small functions with several callers from the next.py list. Names are guesses.
#include "ui/Component.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct Vec3dD4D3B0 {
    f64 x, y, z;
};

Vec3dD4D3B0 AddD4D3B0(const Vec3dD4D3B0* a, const Vec3dD4D3B0* b);  // 0x7100D4D3B0

// 0x7100D4D3B0
Vec3dD4D3B0 AddD4D3B0(const Vec3dD4D3B0* a, const Vec3dD4D3B0* b) {
    return {a->x + b->x, a->y + b->y, a->z + b->z};
}

struct Vec3_D5B894 {
    f32 x, y, z;
};

struct Box_D5B894 {
    Vec3_D5B894 min, max;
};

Vec3_D5B894 TopCenterD5B894(const Box_D5B894* b);     // 0x7100D5B894
Vec3_D5B894 BottomCenterD5B8B8(const Box_D5B894* b);  // 0x7100D5B8B8

// 0x7100D5B894: the center of the top face
Vec3_D5B894 TopCenterD5B894(const Box_D5B894* b) {
    return {(b->min.x + b->max.x) * 0.5f, b->max.y, (b->min.z + b->max.z) * 0.5f};
}

// m: s3/s4 swapped
// 0x7100D5B8B8: the center of the bottom face
Vec3_D5B894 BottomCenterD5B8B8(const Box_D5B894* b) {
    f32 nz = b->min.z, xx = b->max.x, xz = b->max.z, nx = b->min.x, ny = b->min.y;
    return {(nx + xx) * 0.5f, ny, (nz + xz) * 0.5f};
}

struct Shape82BFCC {
    volatile f32 mX;  // 0x00 (stored one by one)
    volatile f32 mY;  // 0x04
    f32 mA;       // 0x08, 0.25
    f32 mB;       // 0x0C
    f32 mC;       // 0x10
    f32 mD;       // 0x14, 1
    f32 mZ;       // 0x18
};

Shape82BFCC MakeShape82BFCC(f32 size, f32 z);  // 0x710082BFCC

// 0x710082BFCC
Shape82BFCC MakeShape82BFCC(f32 size, f32 z) {
    Shape82BFCC s;
    s.mX = size;
    s.mY = size;
    s.mA = 0.25f;
    s.mB = 0.0f;
    s.mC = 0.0f;
    s.mD = 1.0f;
    s.mZ = z;
    return s;
}

void FillIndices62AAF0(s32 count, s32 group, u8* out);  // 0x710062AAF0

// m: the loop increments in the other order
// 0x710062AAF0: the indices of a group of six, counting up
void FillIndices62AAF0(s32 count, s32 group, u8* out) {
#pragma clang loop unroll(disable) vectorize(disable)
    for (s32 i = 0; i < count; i++)
        out[i] = group * 6 + i;
}

struct ParamSet;
struct EntityWorld;
struct EntityBase;
EntityBase* FindParamEntity7BE030(const ParamSet* p, EntityWorld* world);  // 0x71007BE030
Vec3_D5B894 EntityPosition2AD430(EntityBase* e) __asm__("Fn_71001D5DB0");

Vec3_D5B894 ParamEntityPos2AD430(const ParamSet* p, EntityWorld* world);  // 0x71002AD430

// 0x71002AD430: the position of the entity a parameter names, zero without one
[[gnu::cold]] Vec3_D5B894 ParamEntityPos2AD430(const ParamSet* p, EntityWorld* world) {
    EntityBase* e = FindParamEntity7BE030(p, world);  // hot
    Vec3_D5B894 r;
    if (e)
        r = EntityPosition2AD430(e);
    else
        r = {0.0f, 0.0f, 0.0f};  // cold
    return r;
}

extern const u32 kParamDefault;  // 0x71013CE3C0

struct ValueListE9029C {
    s32 count;
    u32 values[1];
};

struct ValuesE9029C {
    u8 _00[0x3DC];
    ValueListE9029C mList;  // 0x3DC

    u32 Get(u32 i) const;  // m: the original compares with -1 in a register (ccmp) and adds the 4 separately
// 0x7100E9029C
};

// m: the original compares with -1 in a register (ccmp) and adds the 4 separately
// 0x7100E9029C
u32 ValuesE9029C::Get(u32 i) const {
    const ValueListE9029C* l = &mList;
    return (s32)i < l->count && (s32)i > -1 ? l->values[i] : kParamDefault;
}

struct Holder582B70 {
    u8 _00[0x30];
    ConnectionArgs mArgs;  // 0x30
    u64 mUnk40;            // 0x40
    u64 mUnk48;            // 0x48
    u64 mUnk50;            // 0x50
    bool mFlag;            // 0x58

    void Reset();  // m: the original adds the count offset to the null object's address in a register
// 0x7100582B70
};

// m: the original adds the count offset to the null object's address in a register
// 0x7100582B70
void Holder582B70::Reset() {
    new (&mArgs) ConnectionArgs(ConnectionArgs::Direct{});
    mFlag = false;
    mUnk40 = 0;
    mUnk48 = 0;
    mUnk50 = 0;
}
