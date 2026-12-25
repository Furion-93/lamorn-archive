// Whether a sphere above the owner's position (radius and height from its scale) touches anything that
// passes the type / threshold test: runs the shape query (Fn_7100091E70) into a result with three
// inline vectors and checks each hit. Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Vec3_56D6E0 { f32 x, y, z; };
struct Mtx34_56D6E0 { f32 m[3][4]; };

extern u32 gTypeAlways56D6E0 __asm__("g_71019C343C");
extern u32 gTypeNeverA56D6E0 __asm__("g_71019C3464");
extern u32 gTypeNeverB56D6E0 __asm__("g_71019C3450");
extern const f32 kThreshold56D6E0 __asm__("g_71013BE978");
extern const f32 kRadius56D6E0 __asm__("g_71013BE988");
extern const u32 kNoId56D6E0 __asm__("g_71013CB294");
extern const Mtx34_56D6E0 kIdentityMatrix34_56D6E0 __asm__("g_71013C0168");
extern const Vec3_56D6E0 kQueryDir56D6E0 __asm__("g_71013BFA94");
extern const u8 vt_SphereShape56D6E0[] __asm__("g_710179FBD0");

struct Value56D6E0 {
    u32 mUnk00;
    f32 mValue;  // 0x4
};

struct HitInfo56D6E0 {
    u8 _00[8];
    Value56D6E0 mValue;  // 0x08
    u8 _10[0x1C - 0x10];
    u32 mType;           // 0x1C
    u8 _20[0x34 - 0x20];
    u32 mId;             // 0x34
    u8 _38[0x48 - 0x38];
};
struct Hit56D6E0 {
    HitInfo56D6E0 mFirst;   // 0x00
    HitInfo56D6E0 mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct HitVec56D6E0 {
    s32 mCount;       // 0x00
    bool mFlag;       // 0x04
    u32 mUnk08;       // 0x08
    T mInline[N];     // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct Elem24_56D6E0 { u32 w[9]; };

struct alignas(16) Result56D6E0 {
    HitVec56D6E0<Elem24_56D6E0, 1, 0> mA;   // 0x000
    HitVec56D6E0<Hit56D6E0, 16, 4> mHits;   // 0x048
    HitVec56D6E0<Elem24_56D6E0, 16, 4> mC;  // 0x970
    u32 mUnkBD8;                            // 0xBD8
};
static_assert(__builtin_offsetof(Result56D6E0, mHits) == 0x48);
static_assert(__builtin_offsetof(Result56D6E0, mC) == 0x970);
static_assert(__builtin_offsetof(Result56D6E0, mUnkBD8) == 0xBD8);

struct Sphere56D6E0 {
    const void* mVtable;  // 0x00
    u64 mMask;            // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    Vec3_56D6E0 mCenter;  // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct Table56D6E0;
struct World56D6E0 { u8 _000[0x6F02B8]; Table56D6E0* mTable; };
struct PosHolder56D6E0 { u8 _00[0x3C]; Vec3_56D6E0 mPos; };
struct Body56D6E0 { u8 _00[0x38]; PosHolder56D6E0* mHolder; };
struct Params56D6E0 { u8 _000[0xDA8]; f32 mScale; };
struct Owner56D6E0 {
    u8 _000[0x20];
    Body56D6E0* mBody;      // 0x20
    u8 _028[0x30 - 0x28];
    Params56D6E0* mParams;  // 0x30
    u8 _038[0xF98 - 0x38];
    u64 mQueryF98;          // 0xF98
    u8 _FA0[0xFA8 - 0xFA0];
    u64 mQueryFA8;          // 0xFA8
};

void CreateTable56D6E0(World56D6E0* world) __asm__("Fn_710017316C");
u32 RunQuery56D6E0(Table56D6E0* table, Sphere56D6E0* shape, const Mtx34_56D6E0* xf, u64 a3, u64 a4, u32 a5,
                   const Vec3_56D6E0* dir, const f32* param, Result56D6E0* out) __asm__("Fn_7100091E70");
bool AboveThreshold56D9D0(const Value56D6E0* v) __asm__("Fn_710056D9D0");

[[gnu::always_inline]] inline bool Passes56D6E0(const u32* type, const Value56D6E0* v) {
    u32 t = *type;
    if (t == gTypeAlways56D6E0)
        return true;
    if (t == gTypeNeverA56D6E0 || t == gTypeNeverB56D6E0)
        return false;
    return v->mValue > kThreshold56D6E0;
}

bool SphereHit56D6E0(Owner56D6E0* owner, World56D6E0* world, f32 param) __asm__("fn_710056D6E0");

// 0x710056D6E0
bool SphereHit56D6E0(Owner56D6E0* owner, World56D6E0* world, f32 param) { // hot
    Sphere56D6E0 shape;
    Result56D6E0 r;
    r.mA.mCount = 0;
    r.mA.mFlag = false;
    r.mA.mUnk08 = 0;
    r.mA.mArena = 0;
    r.mA.mBuffer = nullptr;
    r.mA.mData = r.mA.mInline;
    r.mHits.mCount = 0;
    r.mHits.mFlag = false;
    r.mHits.mUnk08 = 0;
    r.mHits.mArena = 0;
    r.mHits.mBuffer = nullptr;
    r.mHits.mData = r.mHits.mInline;
    r.mC.mCount = 0;
    r.mC.mFlag = false;
    r.mC.mUnk08 = 0;
    r.mC.mArena = 0;
    r.mC.mBuffer = nullptr;
    r.mC.mData = r.mC.mInline;
    r.mUnkBD8 = 0xFFFFFFFF;

    f32 scale = owner->mParams->mScale;
    const Vec3_56D6E0& pos = owner->mBody->mHolder->mPos;
    f32 side = scale * 0.0f;
    f32 cx = side + pos.x;
    f32 cy = scale + pos.y;
    f32 cz = side + pos.z;
    f32 radius = scale * kRadius56D6E0;
    Table56D6E0* table = world->mTable;
    if (!table) {
        CreateTable56D6E0(world);  // cold
        table = world->mTable;  // cold
    }
    shape.mVtable = vt_SphereShape56D6E0;
    shape.mMask = 0xFFFFFFFFFFFFFFFFull;
    shape.mIds[0] = kNoId56D6E0;
    shape.mIds[1] = kNoId56D6E0;
    shape.mIds[2] = kNoId56D6E0;
    shape.mUnk1C = 0xFFFFFFFF;
    shape.mUnk20 = 0xFFFFFFFF;
    shape.mCenter.x = cx;
    shape.mCenter.y = cy;
    shape.mCenter.z = cz;
    shape.mRadius = radius;
    shape.mUnk34 = 0;
    shape.mUnk38 = false;

    RunQuery56D6E0(table, &shape, &kIdentityMatrix34_56D6E0, owner->mQueryFA8, owner->mQueryF98, 0xFFFFFFFF,
                   &kQueryDir56D6E0, &param, &r);

    bool hit = false;
    for (Hit56D6E0* h = r.mHits.mData; h != r.mHits.mData + r.mHits.mCount; ++h) {
        HitInfo56D6E0* info = &h->mFirst;
        if (!(h->mFirst.mId != 0xFFFFFFFF))  // cold
            info = &h->mSecond;  // cold
        if (Passes56D6E0(&info->mType, &info->mValue) || AboveThreshold56D9D0(&info->mValue)) {
            hit = true;
            break;
        }
    }
    if (void* p = r.mC.mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
    if (void* p = r.mHits.mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
    if (void* p = r.mA.mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
    return hit;
}
