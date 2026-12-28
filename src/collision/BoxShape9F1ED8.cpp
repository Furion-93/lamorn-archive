// Constructor of a box shape from an axis-aligned box: the base (vtable 0x71017E3790) holds an
// empty reference at +0x10, the middle class (0x71017F77B8) builds and drops a temporary empty
// reference, the box (0x71017F72A8) stores the centre (+0x18) and the size (+0x24).
// Names are guesses.
#include "util/RefCounted.h"

extern u8 kShapeVtable[] __asm__("g_71017E3790");  // base vtable
extern u8 kMiddleVtable[] __asm__("g_71017F77B8");  // middle vtable
extern u8 kBoxVtable[] __asm__("g_71017F72A8");  // box vtable

struct Vec3 {
    f32 x, y, z;
};
static inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
static inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline Vec3 operator*(const Vec3& a, f32 k) {
    return {a.x * k, a.y * k, a.z * k};
}

struct Aabb {
    Vec3 min;  // 0x00
    Vec3 max;  // 0x0C
};

struct BoxShape {
    void* mVtbl;            // 0x00
    void* mUnk08;           // 0x08
    TRef<RefCounted> mRef;  // 0x10
    Vec3 mCenter;      // 0x18
    Vec3 mSize;        // 0x24
};

void ConstructBoxShape(BoxShape* o, const Aabb* box)
    __asm__("_Z23ConstructBoxShape9F1ED8P14BoxShape9F1ED8PK10Aabb9F1ED8");  // 0x71009F1ED8

// 0x71009F1ED8
void ConstructBoxShape(BoxShape* o, const Aabb* box) {  // hot
    RefCounted* null = &gNullResource;
    null->AddRef();
    o->mVtbl = kShapeVtable;
    o->mUnk08 = nullptr;
    *(RefCounted**)&o->mRef = null;
    null->AddRef();  // the middle constructor's temporary empty reference
    o->mVtbl = kMiddleVtable;
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // cold
    o->mVtbl = kBoxVtable;
    o->mCenter = (box->min + box->max) * 0.5f;
    o->mSize = box->max - box->min;
}
