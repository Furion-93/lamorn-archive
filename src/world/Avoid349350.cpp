// The push away from another entity (kind 0xD8, not the owner's own target): none when it is excluded by
// the record of entity 0x94 (type 0xD0368513), farther than its size plus both radii or not accepted by
// Fn_71001CBC40; else the flat direction from it scaled by how deep it is inside the band between the two
// radii (a delegate may change them first), or the own forward when the direction can't be normalized.
// Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

// Status M: equiv 97 %/98 % (--force 7100349628:0), 0 different; the s2 note at ParamSize2A1930 is a
// leftover (it takes no floats; the original only keeps the zero result there).

extern const u32 kParamDefault;     // 0x71013CE3C0
extern const f32 kSegmentEpsilon;   // 0x71013BE960, 1e-28

struct Floats3f {
    f32 x, y, z;
};

struct Params2A1930;
f32 ParamSize2A1930(EntityWorld* world, const Params2A1930* params, s32 mode);  // 0x71002A1930
struct ParamSet;
bool IsCandidate1CBC40(EntityWorld* world, const ParamSet* candidate) __asm__("Fn_71001CBC40");

struct Matrix34_349350 {
    f32 m[3][4];
};

struct Xform349350 {
    Matrix34_349350 mMatrix;  // 0x00
    u8 _30[0xC];
    f32 mPos[3];              // 0x3C
};

struct Owner349350 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct Self349350 {
    u8 _00[0x20];
    Owner349350* mOwner;  // 0x20
    u8 _28[0x94 - 0x28];
    u32 mGuard;           // 0x94
};

struct GuardRecord349350 {
    u8 _00[0xBF4];
    u32 mExcluded2;  // 0xBF4
    u32 mExcluded1;  // 0xBF8
};

// a bound member function: object, function (or vtable offset when mAdj bit 0 is set), adjustment * 2
struct Delegate349350 {
    u8* mObj;
    u64 mFn;
    s64 mAdj;
    void* mExtra;
};
typedef void (*RadiiFn349350)(void* obj, EntityWorld* world, EntityBase* other, f32* inner, f32* outer);

static inline u8* At349350(void* p, s64 off) {
    return (u8*)p + off;
}

// 0x7100349350
Floats3f Avoid349350(Self349350* self, EntityWorld* world, EntityBase* other, const Matrix34_349350* mtx,
                     const Delegate349350* radii, f32 inner, f32 outer, f32 extra) {
    if ((other->mFlags & 0xF8) != 0xD8)
        return {0.0f, 0.0f, 0.0f};
    const u32* own = self->mOwner ? &self->mOwner->mHandle : &kParamDefault;
    if (other->mHandle == *own)
        return {0.0f, 0.0f, 0.0f};
    Xform349350* xo = *(Xform349350**)At349350(other, 0x38);
    f32 px = mtx->m[0][3], py = mtx->m[1][3], pz = mtx->m[2][3];
    f32 ox = xo->mMatrix.m[0][3], oy = xo->mMatrix.m[1][3], oz = xo->mMatrix.m[2][3];
    f32 size = ParamSize2A1930(world, (const Params2A1930*)other, 0);
    f32 a = inner, b = outer;
    if (radii->mObj || radii->mFn || (radii->mAdj & 1) || radii->mExtra) {
        u8* obj = radii->mObj + (radii->mAdj >> 1);
        u64 fn = radii->mFn;
        if (radii->mAdj & 1)
            fn = *(u64*)(*(u8**)obj + fn);
        ((RadiiFn349350)fn)(obj, world, other, &a, &b);
    } else {
        u32 h = self->mGuard;
        if (h != 0xFFFFFFFF) {
            EntityBase* g = world->mEntries[h & 0x1FFFF].mEntity;
            if (g && g->mHandle == h && (g->mFlags & 6) == 2 && g->GetTypeId() == 0xD0368513) {
                u32 oh = other->mHandle;
                if (oh != 0xFFFFFFFF) {
                    GuardRecord349350* r = *(GuardRecord349350**)At349350(g, 0xA8);
                    if (r->mExcluded1 == oh || r->mExcluded2 == oh)
                        return {0.0f, 0.0f, 0.0f};
                }
            }
        }
    }
    f32 dx = ox - px, dy = oy - py, dz = oz - pz;
    f32 reach = size + (b + extra);
    if (dx * dx + dy * dy + dz * dz > reach * reach)
        return {0.0f, 0.0f, 0.0f};
    if (!IsCandidate1CBC40(world, (const ParamSet*)other))
        return {0.0f, 0.0f, 0.0f};
    const f32* op = (*(Xform349350**)At349350(other, 0x38))->mPos;
    f32 vx = mtx->m[0][3] - op[0], vy = mtx->m[1][3] - op[1], vz = mtx->m[2][3] - op[2];
    f32 len = FastSqrt(vx * vx + vy * vy + vz * vz);
    f32 depth = len - extra - size;
    if (0.0f - depth >= 0.0f)
        depth = 0.0f;
    if (!(depth < b))
        return {0.0f, 0.0f, 0.0f};
    if (!IsFinite(vx) || !IsFinite(vy) || !IsFinite(vz) || !(vy * vy + vx * vx + vz * vz >= kSegmentEpsilon))
        return {mtx->m[0][2], 0.0f, mtx->m[2][2]};
    f32 t = (depth - a) / (b - a);
    if (0.0f - t >= 0.0f)
        t = 0.0f;
    if (t + -1.0f >= 0.0f)
        t = 1.0f;
    f32 w = 1.0f - t;
    f32 inv = 1.0f / len;
    f32 prod1 = vz * inv;
    return {vx * inv * w, 0.0f, prod1 * w};
}
