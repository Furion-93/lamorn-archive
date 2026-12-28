// build-flags: -falign-loops=16
// Small functions with several callers from the next.py list. Names are guesses.
#include "ui/Component.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct Vec3d {
    f64 x, y, z;
};

Vec3d Add(const Vec3d* a, const Vec3d* b) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");  // 0x7100D4D3B0

// 0x7100D4D3B0
Vec3d Add(const Vec3d* a, const Vec3d* b) {
    return {a->x + b->x, a->y + b->y, a->z + b->z};
}

struct Vec3 {
    f32 x, y, z;
};

struct Box {
    Vec3 min, max;
};

Vec3 TopCenter(const Box* b) __asm__("_Z15TopCenterD5B894PK10Box_D5B894");     // 0x7100D5B894
Vec3 BottomCenter(const Box* b) __asm__("_Z18BottomCenterD5B8B8PK10Box_D5B894");  // 0x7100D5B8B8

// 0x7100D5B894: the center of the top face
Vec3 TopCenter(const Box* b) {
    return {(b->min.x + b->max.x) * 0.5f, b->max.y, (b->min.z + b->max.z) * 0.5f};
}

// m: s3/s4 swapped
// 0x7100D5B8B8: the center of the bottom face
Vec3 BottomCenter(const Box* b) {
    f32 nz = b->min.z, xx = b->max.x, xz = b->max.z, nx = b->min.x, ny = b->min.y;
    return {(nx + xx) * 0.5f, ny, (nz + xz) * 0.5f};
}

struct Shape {
    volatile f32 mX;  // 0x00 (stored one by one)
    volatile f32 mY;  // 0x04
    f32 mA;       // 0x08, 0.25
    f32 mB;       // 0x0C
    f32 mC;       // 0x10
    f32 mD;       // 0x14, 1
    f32 mZ;       // 0x18
};

Shape MakeShape(f32 size, f32 z) __asm__("_Z15MakeShape82BFCCff");  // 0x710082BFCC

// 0x710082BFCC
Shape MakeShape(f32 size, f32 z) {
    Shape s;
    s.mX = size;
    s.mY = size;
    s.mA = 0.25f;
    s.mB = 0.0f;
    s.mC = 0.0f;
    s.mD = 1.0f;
    s.mZ = z;
    return s;
}

void FillIndices(s32 count, s32 group, u8* out) __asm__("_Z17FillIndices62AAF0iiPh");  // 0x710062AAF0

// m: the loop increments in the other order
// 0x710062AAF0: the indices of a group of six, counting up
void FillIndices(s32 count, s32 group, u8* out) {
#pragma clang loop unroll(disable) vectorize(disable)
    for (s32 i = 0; i < count; i++)
        out[i] = group * 6 + i;
}

struct ParamSet;
struct EntityWorld;
struct EntityBase;
EntityBase* FindParamEntity(const ParamSet* p, EntityWorld* world)
    __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");  // 0x71007BE030
Vec3 EntityPosition(EntityBase* e) __asm__("Fn_71001D5DB0");

Vec3 ParamEntityPos(const ParamSet* p, EntityWorld* world)
    __asm__("_Z20ParamEntityPos2AD430PK8ParamSetP11EntityWorld");  // 0x71002AD430

// 0x71002AD430: the position of the entity a parameter names, zero without one
[[gnu::cold]] Vec3 ParamEntityPos(const ParamSet* p, EntityWorld* world) {
    EntityBase* e = FindParamEntity(p, world);  // hot
    Vec3 r;
    if (e)
        r = EntityPosition(e);
    else
        r = {0.0f, 0.0f, 0.0f};  // cold
    return r;
}

extern const u32 kParamDefault;  // 0x71013CE3C0

struct ValueList {
    s32 count;
    u32 values[1];
};

struct ValuesE9029C {
    u8 _00[0x3DC];
    ValueList mList;  // 0x3DC

    u32 Get(u32 i) const;  // m: the original compares with -1 in a register (ccmp) and adds the 4 separately
// 0x7100E9029C
};

// m: the original compares with -1 in a register (ccmp) and adds the 4 separately
// 0x7100E9029C
u32 ValuesE9029C::Get(u32 i) const {
    const ValueList* l = &mList;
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
