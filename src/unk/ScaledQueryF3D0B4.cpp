// Maps a point through the scale and offset of the settings at +0x30 (+0xC, +0x10: the same factor
// and offset on every axis) and queries the member at +0x170 with it (0x7100F3D3D8); the query's
// 0x38-byte result is dropped. 7 callers. Names are guesses.
#include "types.h"

struct PointF3D0B4 {
    f32 x, y, z;
};

struct ScaleF3D0B4 {
    u8 pad00[0xC];
    f32 mScale;  // 0x0C
    f32 mOffset;  // 0x10
};

struct QueryResultF3D0B4 {
    u32 mWords[14];
};

struct OwnerF3D0B4 {
    u8 pad00[0x30];
    ScaleF3D0B4* mScale;  // 0x30
};

void QueryF3D3D8(void* target, u64 arg, const PointF3D0B4* point, QueryResultF3D0B4* out)
    __asm__("Fn_7100F3D3D8");

void ScaledQueryF3D0B4(OwnerF3D0B4* self, u64 arg, const PointF3D0B4* point);  // 0x7100F3D0B4

// 0x7100F3D0B4
void ScaledQueryF3D0B4(OwnerF3D0B4* self, u64 arg, const PointF3D0B4* point) {
    const ScaleF3D0B4* s = self->mScale;
    PointF3D0B4 scaled = {s->mScale * point->x, s->mScale * point->y, s->mScale * point->z};
    PointF3D0B4 p = {scaled.x + s->mOffset, scaled.y + s->mOffset, scaled.z + s->mOffset};
    QueryResultF3D0B4 result;
    QueryF3D3D8((u8*)self + 0x170, arg, &p, &result);
}
