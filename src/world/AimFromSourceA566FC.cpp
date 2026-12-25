// Takes position and forward axis from the matrix of the object a world source resolves to (work3).
// Names are guesses.
#include "world/ObjectTable.h"

struct HashedObject;
struct HandleSource120764 {
    HashedObject* Resolve(ObjectTable* world) const;  // 0x7100120764
};
u64 GetWord8A566FC(const u8* p) __asm__("Fn_71005DD790");  // --- 0x71005DD790

struct MtxA566FC {
    f32 m[3][4];
};

struct AimA566FC {
    u8 _00[0x1C];
    volatile f32 mPos[3];  // 0x1C
    volatile f32 mDir[3];  // 0x28
    u8 _34[0x10];
    u32 mMode;     // 0x44
    u8 _48[0xC4];
    f32 m10C;      // 0x10C
    f32 m110;      // 0x110
    u8 _114[4];
    u8 m118;       // 0x118
    u8 m119;       // 0x119
};

void AimFromSourceA566FC(AimA566FC* a, ObjectTable* world);  // 0x7100A566FC

// 0x7100A566FC
void AimFromSourceA566FC(AimA566FC* a, ObjectTable* world) {
    const HandleSource120764* src = (const HandleSource120764*)GetWord8A566FC(*(const u8**)((u8*)world + 0x6F0298));
    HashedObject* obj = src->Resolve(world);
    const MtxA566FC* m = *(const MtxA566FC**)((u8*)obj + 0x38);
    f32 d0 = m->m[0][2], p0 = m->m[0][3];
    f32 d1 = m->m[1][2], p1 = m->m[1][3];
    f32 d2 = m->m[2][2], p2 = m->m[2][3];
    a->mMode = 1;
    a->m10C = 0.0f;
    a->m110 = -1.0f;
    a->m118 = 0;
    a->m119 = 1;
    a->mPos[0] = p0;
    a->mPos[1] = p1;
    a->mPos[2] = p2;
    a->mDir[0] = d0;
    a->mDir[1] = d1;
    a->mDir[2] = d2;
}
