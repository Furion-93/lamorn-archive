// Gets the clip frustum for a box (called by Init1FCFD0 / InitEF7D20): an empty box (a negative extent) asks
// the getter (a member pointer) for the given planes or, for flagged boxes (+0x01: no bit 1-2, bit 4), the
// owner's own set at +0x12C; any other box first builds its frustum (fn_71001FD820, with the cache flag at
// +0xA7B8) and only a valid one (+0xCC) is handed to the getter. When asked, the result takes every plane of
// the given set that faces along its normals (plane 0 / 2 by the first, 1 / 3 by the second), and every
// plane of the other set (when valid) that does not; a changed frustum is rebuilt (Init1FD480). Names are
// guesses.
// Status M (tools/synth/Fn1FD15C.py: REAL-EQUAL 100 % / 100 %, 24/24 breaks caught): 796 bytes against 804.
#include "types.h"

struct Plane1FD15C {
    f32 x, y, z, d;
};
struct Vec1FD15C {
    f32 x, y, z;
};
struct Frustum1FD15C {
    u8 _00[4];
    Plane1FD15C mPlanes[4];  // 0x04
    u8 _44[0x68 - 0x44];
    Vec1FD15C mAxisA;        // 0x68
    u8 _74[0x80 - 0x74];
    Vec1FD15C mAxisB;        // 0x80
    u8 _8C[0xCC - 0x8C];
    bool mValid;             // 0xCC
    u8 _CD[3];
};
struct Box1FD15C {
    u8 mKind;      // 0x00
    u8 mFlags;     // 0x01
    u8 _02[2];
    Vec1FD15C mMin;  // 0x04
    Vec1FD15C mMax;  // 0x10
    u8 mShape[1];  // 0x1C
};

void Init1FD480(Frustum1FD15C* self) __asm__("_Z10Init1FD480P9Obj1FD480");  // 0x71001FD480
void BuildFrustum1FD15C(Frustum1FD15C* out, const Frustum1FD15C* planes, const Vec1FD15C* min, u64 a, u64 b,
                        u8 flags, const u8* shape, bool cached) __asm__("fn_71001FD820");

struct Obj1FD15C;
typedef Frustum1FD15C* (Obj1FD15C::*Getter1FD15C)(u8 kind, const Frustum1FD15C* planes, u64 a, u64 b);

struct Obj1FD15C {
    u8 _0000[0x12C];
    Frustum1FD15C mOwn;  // 0x12C
    u8 _01FC[0xA7B8 - 0x1FC];
    bool mCached;        // 0xA7B8
};

static inline f32 Dot(const Plane1FD15C& p, const Vec1FD15C& n) {
    return p.x * n.x + p.y * n.y + p.z * n.z;
}

void Init1FD15C(Obj1FD15C* self, Box1FD15C* box, u64 a, Frustum1FD15C* planes, u64 b, Getter1FD15C get,
                bool clip, bool cache, Frustum1FD15C* other) __asm__("_Z10Init1FD15CP9Obj1FD15CPhmS1_mmmmmS1_");

// 0x71001FD15C
void Init1FD15C(Obj1FD15C* self, Box1FD15C* box, u64 a, Frustum1FD15C* planes, u64 b, Getter1FD15C get,
                bool clip, bool cache, Frustum1FD15C* other) {
    f32 dx = box->mMax.x - box->mMin.x;
    f32 dy = box->mMax.y - box->mMin.y;
    f32 dz = box->mMax.z - box->mMin.z;
    f32 ext = dx - dy >= 0.0f ? dy : dx;
    ext = ext - dz >= 0.0f ? dz : ext;
    Frustum1FD15C* r;
    if (ext < 0.0f) {
        u8 f = box->mFlags;
        const Frustum1FD15C* src = planes;
        if (f != 0 && (f & 6) == 0 && (f & 0x10))
            src = &self->mOwn;
        r = (self->*get)(box->mKind, src, a, b);
    } else {
        Frustum1FD15C tmp;
        BuildFrustum1FD15C(&tmp, planes, &box->mMin, a, b, box->mFlags, box->mShape, self->mCached && cache);
        if (!tmp.mValid)
            return;
        r = (self->*get)(box->mKind, &tmp, a, b);
    }
    if (clip) {
        bool changed = false;
        if (Dot(planes->mPlanes[0], r->mAxisA) >= planes->mPlanes[0].d) {
            r->mPlanes[0] = planes->mPlanes[0];
            changed = true;
        }
        if (Dot(planes->mPlanes[2], r->mAxisA) >= planes->mPlanes[2].d) {
            r->mPlanes[2] = planes->mPlanes[2];
            changed = true;
        }
        if (Dot(planes->mPlanes[1], r->mAxisB) >= planes->mPlanes[1].d) {
            r->mPlanes[1] = planes->mPlanes[1];
            changed = true;
        }
        if (Dot(planes->mPlanes[3], r->mAxisB) >= planes->mPlanes[3].d) {
            r->mPlanes[3] = planes->mPlanes[3];
            changed = true;
        }
        if (changed)
            Init1FD480(r);
    }
    if (other->mValid) {
        bool changed = false;
        if (Dot(other->mPlanes[0], r->mAxisA) < other->mPlanes[0].d) {
            r->mPlanes[0] = other->mPlanes[0];
            changed = true;
        }
        if (Dot(other->mPlanes[2], r->mAxisA) < other->mPlanes[2].d) {
            r->mPlanes[2] = other->mPlanes[2];
            changed = true;
        }
        if (Dot(other->mPlanes[1], r->mAxisB) < other->mPlanes[1].d) {
            r->mPlanes[1] = other->mPlanes[1];
            changed = true;
        }
        if (Dot(other->mPlanes[3], r->mAxisB) < other->mPlanes[3].d) {
            r->mPlanes[3] = other->mPlanes[3];
            changed = true;
        }
        if (changed)
            Init1FD480(r);
    }
}
