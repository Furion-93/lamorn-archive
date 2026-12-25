// Constructor of a box shape from an axis-aligned box: the base (vtable 0x71017E3790) holds an
// empty reference at +0x10, the middle class (0x71017F77B8) builds and drops a temporary empty
// reference, the box (0x71017F72A8) stores the centre (+0x18) and the size (+0x24).
// Names are guesses.
#include "util/RefCounted.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");  // base vtable
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");  // middle vtable
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");  // box vtable

struct Vec9F1ED8 {
    f32 x, y, z;
};
static inline Vec9F1ED8 operator+(const Vec9F1ED8& a, const Vec9F1ED8& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
static inline Vec9F1ED8 operator-(const Vec9F1ED8& a, const Vec9F1ED8& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline Vec9F1ED8 operator*(const Vec9F1ED8& a, f32 k) {
    return {a.x * k, a.y * k, a.z * k};
}

struct Aabb9F1ED8 {
    Vec9F1ED8 min;  // 0x00
    Vec9F1ED8 max;  // 0x0C
};

struct BoxShape9F1ED8 {
    void* mVtbl;            // 0x00
    void* mUnk08;           // 0x08
    TRef<RefCounted> mRef;  // 0x10
    Vec9F1ED8 mCenter;      // 0x18
    Vec9F1ED8 mSize;        // 0x24
};

void ConstructBoxShape9F1ED8(BoxShape9F1ED8* o, const Aabb9F1ED8* box);  // 0x71009F1ED8

// 0x71009F1ED8
void ConstructBoxShape9F1ED8(BoxShape9F1ED8* o, const Aabb9F1ED8* box) {  // hot
    RefCounted* null = &gNullResource;
    null->AddRef();
    o->mVtbl = G_71017E3790;
    o->mUnk08 = nullptr;
    *(RefCounted**)&o->mRef = null;
    null->AddRef();  // the middle constructor's temporary empty reference
    o->mVtbl = G_71017F77B8;
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // cold
    o->mVtbl = G_71017F72A8;
    o->mCenter = (box->min + box->max) * 0.5f;
    o->mSize = box->max - box->min;
}
