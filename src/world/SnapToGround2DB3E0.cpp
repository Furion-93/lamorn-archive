// Puts a point onto the ground below or above it: gathers the triangles of the source within one unit
// of the point, takes the first whose (x, z) projection holds it and moves the point's y onto that
// triangle's plane (onto its first corner when the plane is nearly vertical). False when the source
// is missing or not ready, or no triangle holds the point. Names are guesses.
// Status M: equiv --no-step-in (Dec 2026): 100 % covered in 50 inputs, 0 different; its only notes are the
// box and vertex array addresses passed to the gather call, which shift with the frame (the original keeps
// no x22). Executing the gather call itself only reaches 77 % of it, so it stays stubbed.
#include "audio/AudioVec.h"
#include "util/Heap.h"

extern const f32 kFlatNormal2DB3E0;  // 0x71013BEEAC, 1e-5

struct Box2DB3E0 {
    AudioVec3 min, max;
};

template <typename T>
struct HeapArray2DB3E0 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
    HeapArray2DB3E0() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~HeapArray2DB3E0() { HeapFree(mData); }
};

struct Tri2DB3E0 {
    s32 a, b, c;
    u32 unk;
};

struct GroundSource2DB3E0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsLoaded();  // 0x10
    virtual bool IsReady();   // 0x18
};

struct Ground2DB3E0 {
    u8 _00[0x10];
    GroundSource2DB3E0* mSource;  // 0x10
};

s32 GatherTriangles2DB71C(Ground2DB3E0* self, const Box2DB3E0* box, HeapArray2DB3E0<AudioVec3>* verts,
                          HeapArray2DB3E0<Tri2DB3E0>* tris) __asm__("Fn_71002DB71C");

bool SnapToGround2DB3E0(Ground2DB3E0* self, AudioVec3* p);  // 0x71002DB3E0

// 0x71002DB3E0
bool SnapToGround2DB3E0(Ground2DB3E0* self, AudioVec3* p) {
    if (!self->mSource || !self->mSource->IsLoaded() || !self->mSource->IsReady())
        return false;
    Box2DB3E0 box = {{p->x - 1.0f, p->y - 1.0f, p->z - 1.0f}, {p->x + 1.0f, p->y + 1.0f, p->z + 1.0f}};
    HeapArray2DB3E0<AudioVec3> verts;
    HeapArray2DB3E0<Tri2DB3E0> tris;
    s32 n = GatherTriangles2DB71C(self, &box, &verts, &tris);
    for (s32 i = 0; i < n; i++) {
        const Tri2DB3E0& t = tris.mData[i];
        const AudioVec3& a = verts.mData[t.a];
        const AudioVec3& b = verts.mData[t.b];
        const AudioVec3& c = verts.mData[t.c];
        f32 px = p->x, pz = p->z;
        f32 inv = 1.0f / ((b.x - a.x) * (c.z - a.z) - (c.x - a.x) * (b.z - a.z));
        if (inv * ((b.x - px) * (c.z - pz) - (c.x - px) * (b.z - pz)) < 0.0f)
            continue;
        if (inv * ((c.x - px) * (a.z - pz) - (a.x - px) * (c.z - pz)) < 0.0f)
            continue;
        if (!(inv * ((a.x - px) * (b.z - pz) - (b.x - px) * (a.z - pz)) >= 0.0f))
            continue;
        AudioVec3 e1 = {b.x - a.x, b.y - a.y, b.z - a.z};
        AudioVec3 e2 = {c.x - a.x, c.y - a.y, c.z - a.z};
        AudioVec3 cross = {e1.y * e2.z - e2.y * e1.z, e1.z * e2.x - e2.z * e1.x, e1.x * e2.y - e2.x * e1.y};
        AudioVec3 normal;
        if (IsFiniteF(cross.x) && IsFiniteF(cross.y) && IsFiniteF(cross.z) &&
            cross.x * cross.x + cross.y * cross.y + cross.z * cross.z >= kSegmentEpsilon) {
            float32x4_t q = LoadVec4(&cross);
            normal = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
        } else {
            normal = {0.0f, 0.0f, 0.0f};
        }
        if (__builtin_fabsf(normal.y) < kFlatNormal2DB3E0) {
            p->y = a.y;
        } else {
            f32 d = (px - a.x) * normal.x + (p->y - a.y) * normal.y + (pz - a.z) * normal.z;
            p->y = p->y - d / normal.y;
        }
        return true;
    }
    return false;
}
