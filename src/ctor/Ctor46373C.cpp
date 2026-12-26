// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
u64 Fn_71002E2680(u64, void*, u64, void*) __asm__("Fn_71002E2680");
Result EmptyHit() __asm__("Fn_71003B45D0");
u64 FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Result Init463920(u64, u64, void*, f32) __asm__("_Z10Init463920P9Obj463920Phmf");
void Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct Obj46373C {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
};

u64 Init46373C(Obj46373C* self, u8* a1, u8* a2);

// 0x710046373C
u64 Init46373C(Obj46373C* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x74];
    u32 v0 = self->mUnk90;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;
    } else {
        u64 m1 = (u64)ent0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100257270(m6);
    u64 r1 = FindEntityRecord2571E4(r0, a1);
    u64 m15;
    if (r1 == 0) {
        m15 = r1;
    } else {
        f32 v4 = At<f32>(a2, 0xC);
        f32 v5 = At<f32>(a2, 0x1C);
        f32 v6 = At<f32>(a2, 0x2C);
        f32 t4 = v4 + 0.0f;
        f32 t5 = v5 + 2.0f;
        At<f32>(locC, 0x10) = t4;
        At<f32>(locC, 0x14) = t5;
        At<f32>(locC, 0x18) = v6 + 0.0f;
        Segment1230FC_Set(locC + 0x40, locC + 0x10, G_71013BFA94, 12.0f);
        new (locC + 0x2C) Result(EmptyHit());
        At<u64>(locC, 0x10) = 0xFFFFFFFF00000000;
        u64 v7 = At<u64>(G_71013BFA88, 0);
        At<u64>(locC, 0x18) = 0xFFFFFFFF;
        u32 v8 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(locC, 0x20) = v7;
        At<u32>(locC, 0x28) = v8;
        u64 v9 = At<u64>(a1, 0x6F02B8);
        u64 m8;
        if (v9 == 0) {
            EnsureRecords(a1);  // cold
            m8 = At<u64>(a1, 0x6F02B8);  // cold
        } else {
            m8 = v9;
        }
        u64 r5 = Fn_71002E2680(m8, locC + 0x40, At<u64>(r1, 0x198), locC + 0x10);
        u32 m13;
        if ((u32)r5 != 2) {
            m13 = 0;
        } else {
            f32 v12 = At<f32>(locC, 0x1C);
            f32 v13 = At<f32>(locC, 0x64);
            f32 v14 = At<f32>(locC, 0x68);
            f32 t7 = v12 * v13;
            f32 v15 = At<f32>(locC, 0x6C);
            f32 t8 = v12 * v14;
            f32 v16 = At<f32>(locC, 0x44);
            f32 v17 = At<f32>(locC, 0x48);
            f32 t9 = v12 * v15;
            f32 t10 = t7 + At<f32>(locC, 0x40);
            f32 t11 = t8 + v16;
            f32 t12 = t9 + v17;
            At<f32>(a2, 0xC) = t10;
            At<f32>(a2, 0x1C) = t11;
            At<f32>(a2, 0x2C) = t12;
            u64 v19 = At<u64>(a1, 0x6F02B8);
            u64 m10;
            if (v19 == 0) {
                EnsureRecords(a1);  // cold
                m10 = At<u64>(a1, 0x6F02B8);  // cold
            } else {
                m10 = v19;
            }
            new (locC) Result(Init463920(m10, r1, a2, 2.0f));
            u32 v21 = At<u8>(locC, 0xC);
            u32 m12;
            if (v21 == 0) {
                m12 = 0;
            } else {
                f32 v22 = At<f32>(locC, 0);
                f32 v23 = At<f32>(locC, 0x4);
                f32 v24 = At<f32>(locC, 0x8);
                f32 t13 = t11 + v23;
                f32 t14 = t10 + v22;
                At<f32>(a2, 0x1C) = t13;
                At<f32>(a2, 0xC) = t14;
                At<f32>(a2, 0x2C) = t12 + v24;
                m12 = 1;
            }
            m13 = m12;
        }
        m15 = (u64)m13;
    }
    return m15;
}
