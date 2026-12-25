// Picks an object's position from its matrix or its linked target, optionally with the height of
// another source (work3). Names are guesses.
#include "types.h"

struct Vec3FC0EF0 {
    f32 x, y, z;
};

struct MtxFC0EF0 {
    f32 m[3][4];
};

struct HeightSrcFC0EF0 {
    u8 unk00[0x6C];
    f32 mHeight;  // 0x6C
};

struct TargetFC0EF0 {
    u8 unk00[0x3C];
    Vec3FC0EF0 mPos;  // 0x3C
};

struct LinkFC0EF0 {
    u8 unk00[0x38];
    TargetFC0EF0* mTarget;  // 0x38
};

struct ObjFC0EF0 {
    virtual void V00();
    u8 unk08[0x18];
    LinkFC0EF0* mLink;  // 0x20

    const MtxFC0EF0* GetMtx() { return ((const MtxFC0EF0* (*)(ObjFC0EF0*))(*(void***)this)[0xA8 / 8])(this); }
    HeightSrcFC0EF0* GetHeightSrc() { return ((HeightSrcFC0EF0* (*)(ObjFC0EF0*))(*(void***)this)[0xC8 / 8])(this); }
};

Vec3FC0EF0 PickPosFC0EF0(ObjFC0EF0* o, void* unused, u64 flags);  // 0x7100FC0EF0

// 0x7100FC0EF0
[[gnu::cold]] Vec3FC0EF0 PickPosFC0EF0(ObjFC0EF0* o, void* unused, u64 flags) {  // hot
    const MtxFC0EF0* m = o->GetMtx();
    const f32* px;
    const f32* py;
    const f32* pz;
    if (flags & 2) {
        Vec3FC0EF0* pos = &o->mLink->mTarget->mPos;  // cold
        px = &pos->x;  // cold
        py = &pos->y;  // cold
        pz = &pos->z;  // cold
    } else {
        px = &m->m[0][3];
        py = &m->m[1][3];
        pz = &m->m[2][3];
    }
    f32 z = *pz;
    f32 x = *px;
    if (flags & 1)
        py = &o->GetHeightSrc()->mHeight;  // warm 100
    return {x, *py, z};
}
