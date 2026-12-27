// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100C4AC24(u64, void*) __asm__("Fn_7100C4AC24");
Floats3f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj129974C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
};

Floats3f Fn_710129974C(Obj129974C* self, u8* a1) __asm__("Fn_710129974C");

// 0x710129974C
Floats3f Fn_710129974C(Obj129974C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD1DD0B18);
    u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
    f32 m6;
    f32 m7;
    f32 m8;
    if (r1 == 0) {
        u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk48);  // cold
        u64 r3 = CastEntity3000AC(r2);  // cold
        f32 m0;
        f32 m1;
        f32 m2;
        if (r3 == 0) {  // cold
            u64 v2 = At<u64>(self->mUnk20, 0x38);  // cold
            f32 v3 = At<f32>(v2, 0x3C);  // cold
            f32 v4 = At<f32>(v2, 0x40);  // cold
            f32 v5 = At<f32>(v2, 0x44);  // cold
            m0 = v3;  // cold
            m1 = v4;  // cold
            m2 = v5;  // cold
        } else {
            new (loc8) Result(Fn_7100C4AC24(r3, a1));
            Floats3f r5 = BoxCenter048F28(loc8);
            m0 = r5.f0;
            m1 = r5.f1;
            m2 = r5.f2;
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
    } else {
        u64 v7 = At<u64>(At<u64>(r1, 0x20), 0x38);
        f32 v8 = At<f32>(v7, 0x3C);
        f32 v9 = At<f32>(v7, 0x40);
        f32 v10 = At<f32>(v7, 0x44);
        m6 = v8;
        m7 = v9;
        m8 = v10;
    }
    return {m6, m7, m8};
}
