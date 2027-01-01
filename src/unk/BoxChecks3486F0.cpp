// Small checks with a box around a point. Names are guesses.
#include "types.h"

struct V3 {
    f32 x, y, z;
};
bool HasF9970(void*, void*) __asm__("Fn_71010F9970");
bool HasF99B0(void*, void*) __asm__("Fn_71010F99B0");
bool CheckEB788(u8* self, void* a) __asm__("Fn_71010EB788");

// 0x71010EB788
bool CheckEB788(u8* self, void* a) {
    bool x = HasF9970(self + 0x18, a);
    bool y = HasF99B0(self + 0x18, a);
    bool z = HasF9970(self + 0x28, a);
    bool w = HasF99B0(self + 0x28, a);
    return x ? false : ((y | w) & !z);
}

struct Range3486F0 {
    u8 unk00[0x30];
    V3 mSize;  // 0x30
    V3 mAt;    // 0x3C
};
struct Body3486F0 {
    u8 unk00[0x38];
    Range3486F0* mRange;
};
struct Obj3486F0 {
    u8 unk00[0x20];
    Body3486F0* mBody;
};
bool Inside3486F0(const Obj3486F0* self, const V3* at, f32 radius) __asm__("Fn_71013486F0");

// 0x71013486F0
bool Inside3486F0(const Obj3486F0* self, const V3* at, f32 radius) {
    const Range3486F0* r = self->mBody->mRange;
    f32 atX = r->mAt.x;
    f32 w = __builtin_fabsf(r->mSize.x) * 2.0f;
    if (!(at->x <= r->mAt.x + w && at->x >= atX - w))
        return false;
    f32 atZ = r->mAt.z;
    f32 h = __builtin_fabsf(r->mSize.z) * 2.0f;
    u8 a = at->z <= r->mAt.z + h && at->z >= atZ - h;
    f32 atY = r->mAt.y;
    bool b = at->y <= r->mAt.y + radius && at->y >= atY - radius;
    return b & a;
}

struct ObjA68374 {
    u8 unk00[0x190];
    V3 mAt;  // 0x190
    u32 unk19C;
    f32 mRadius;  // 0x1A0
};
struct ListA68374 {
    V3* mItems;
    s64 mCount;
};
void DrawA68374(ObjA68374* self, void* to, const ListA68374* list) __asm__("Fn_7100A6850C");
void DrawCrossA68374(ObjA68374* self, void* to) __asm__("Fn_7100A68374");

// 0x7100A68374
void DrawCrossA68374(ObjA68374* self, void* to) {
    f32 r = self->mRadius;
    f32 o = r * 0.0f;
    const V3& c = self->mAt;
    f32 left = c.x - r;
    V3 points[5] = {c, {c.x + r, c.y + o, c.z + o}, {left, c.y - o, c.z - o}, {c.x + o, c.y + o, c.z + r}, {c.x - o, c.y - o, c.z - r}};
    ListA68374 list = {points, 5};
    DrawA68374(self, to, &list);
}
