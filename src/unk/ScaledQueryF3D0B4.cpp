// Maps a point through the scale and offset of the settings at +0x30 (+0xC, +0x10: the same factor
// and offset on every axis) and queries the member at +0x170 with it (0x7100F3D3D8); the query's
// 0x38-byte result is dropped. 7 callers. Names are guesses.
#include "types.h"

struct Point {
    f32 x, y, z;
};

struct Scale {
    u8 pad00[0xC];
    f32 mScale;  // 0x0C
    f32 mOffset;  // 0x10
};

struct QueryResult {
    u32 mWords[14];
};

struct Owner {
    u8 pad00[0x30];
    Scale* mScale;  // 0x30
};

void Query(void* target, u64 arg, const Point* point, QueryResult* out)
    __asm__("Fn_7100F3D3D8");

void ScaledQuery(Owner* self, u64 arg, const Point* point)
    __asm__("_Z17ScaledQueryF3D0B4P11OwnerF3D0B4mPK11PointF3D0B4");  // 0x7100F3D0B4

// 0x7100F3D0B4
void ScaledQuery(Owner* self, u64 arg, const Point* point) {
    const Scale* s = self->mScale;
    Point scaled = {s->mScale * point->x, s->mScale * point->y, s->mScale * point->z};
    Point p = {scaled.x + s->mOffset, scaled.y + s->mOffset, scaled.z + s->mOffset};
    QueryResult result;
    Query((u8*)self + 0x170, arg, &p, &result);
}
