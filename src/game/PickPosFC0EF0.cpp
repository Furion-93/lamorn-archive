// Picks an object's position from its matrix or its linked target, optionally with the height of
// another source (work3). Names are guesses.
#include "math/Types.h"
#include "util/VirtualSlots.h"

struct HeightSrc {
    u8 unk00[0x6C];
    f32 mHeight;  // 0x6C
};

struct Target {
    u8 unk00[0x3C];
    Vec3 mPos;  // 0x3C
};

struct Link {
    u8 unk00[0x38];
    Target* mTarget;  // 0x38
};

struct PositionSource : VirtualSlots<21> {
    virtual const Matrix34* GetMtx();  // +0xA8
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual HeightSrc* GetHeightSrc();  // +0xC8

    u8 unk08[0x18];
    Link* mLink;  // 0x20
};

enum PickFlags : u64 {
    kHeightOfSource = 1 << 0,
    kFromLink = 1 << 1,  // else from its matrix
};

Vec3 PickPos(PositionSource* o, void* unused, u64 flags) __asm__("_Z13PickPosFC0EF0P9ObjFC0EF0Pvm");  // 0x7100FC0EF0

// 0x7100FC0EF0
[[gnu::cold]] Vec3 PickPos(PositionSource* o, void* unused, u64 flags) {  // hot
    const Matrix34* m = o->GetMtx();
    const f32* px;
    const f32* py;
    const f32* pz;
    if (flags & kFromLink) {
        Vec3* pos = &o->mLink->mTarget->mPos;  // cold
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
    if (flags & kHeightOfSource)
        py = &o->GetHeightSrc()->mHeight;  // warm 100
    return {x, *py, z};
}
