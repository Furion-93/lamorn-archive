// Sweeps an object's bounding box along dir * *dist: when the swept box is smaller than 10 in x and
// z, one query (InitE3740 with a context of all arguments) covers it; else the sweep is split into
// steps of 10 along the way and the queries stop at the first that finds something. Returns what
// the query counted. Names are guesses.
#include "types.h"

struct V3_0E3450 {
    f32 x, y, z;
};

struct Box0E3450 {
    V3_0E3450 mMin;
    V3_0E3450 mMax;
};

struct Shape0E3450 {
    virtual void V00();
    virtual void V08();
    virtual Box0E3450 GetBounds();  // +0x10
};

struct Query0E3450 {
    void* mA2;               // 0x00
    void* mA3;               // 0x08
    Box0E3450* mBounds;      // 0x10
    void* mA4;               // 0x18
    const V3_0E3450* mDir;   // 0x20
    Shape0E3450* mSelf;      // 0x28
    void* mA1;               // 0x30
    Shape0E3450* mSelf2;     // 0x38
    void* mA2b;              // 0x40
    void* mA6;               // 0x48
    f32* mDist;              // 0x50
    u32* mResult;            // 0x58
};

void RunQuery0E3450(Query0E3450* q) __asm__("_Z9InitE3740P8ObjE3740");  // 0x71000E3740

static inline f32 Min0E3450(f32 a, f32 b) { return a < b ? a : b; }
static inline f32 Max0E3450(f32 a, f32 b) { return a > b ? a : b; }

static inline void Expand0E3450(Box0E3450& b, const V3_0E3450& p) {
    b.mMin.x = Min0E3450(b.mMin.x, p.x);
    b.mMin.y = Min0E3450(b.mMin.y, p.y);
    b.mMin.z = Min0E3450(b.mMin.z, p.z);
    b.mMax.x = Max0E3450(b.mMax.x, p.x);
    b.mMax.y = Max0E3450(b.mMax.y, p.y);
    b.mMax.z = Max0E3450(b.mMax.z, p.z);
}


u32 SweepQuery0E3450(Shape0E3450* self, void* a1, void* a2, void* a3, void* a4, const V3_0E3450* dir, void* a6,
                     f32* dist) __asm__("fn_71000E3450");

// 0x71000E3450
u32 SweepQuery0E3450(Shape0E3450* self, void* a1, void* a2, void* a3, void* a4, const V3_0E3450* dir, void* a6,
                     f32* dist) {
    u32 result = 0;
    Box0E3450 box = self->GetBounds();
    Box0E3450 bounds;
    Query0E3450 q = {a2, a3, &bounds, a4, dir, self, a1, self, a2, a6, dist, &result};
    f32 d = *dist;
    V3_0E3450 off = {d * dir->x, d * dir->y, d * dir->z};
    bounds = box;
    Expand0E3450(bounds, {off.x + box.mMin.x, off.y + box.mMin.y, off.z + box.mMin.z});
    Expand0E3450(bounds, {off.x + box.mMax.x, off.y + box.mMax.y, off.z + box.mMax.z});
    if (bounds.mMax.x - bounds.mMin.x < 10.0f && bounds.mMax.z - bounds.mMin.z < 10.0f) {
        RunQuery0E3450(&q);
        return result;
    }
    for (f32 t = 0.0f; !(t > *dist);) {
        f32 total = *dist;
        f32 next = t + 10.0f;
        f32 e = total - next >= 0.0f ? next : total;
        V3_0E3450 a = {t * dir->x, t * dir->y, t * dir->z};
        V3_0E3450 b = {e * dir->x, e * dir->y, e * dir->z};
        bounds.mMin = {a.x + box.mMin.x, a.y + box.mMin.y, a.z + box.mMin.z};
        bounds.mMax = {a.x + box.mMax.x, a.y + box.mMax.y, a.z + box.mMax.z};
        Expand0E3450(bounds, {b.x + box.mMin.x, b.y + box.mMin.y, b.z + box.mMin.z});
        Expand0E3450(bounds, {b.x + box.mMax.x, b.y + box.mMax.y, b.z + box.mMax.z});
        RunQuery0E3450(&q);
        if (result != 0)
            return result;
        t = next;
    }
    return 0;
}
