// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
u64 Fn_71002E2680(u64, void*, u64, void*) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Result Fn_Init463920(u64, u64, void*, f32) __asm__("_Z10Init463920P9Obj463920Phmf");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct Obj46373C {
    u8 mPad0[0x90];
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
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100257270(m6);
    u64 r1 = Fn_FindEntityRecord2571E4(r0, a1);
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
        f32 t6 = v6 + 0.0f;
        At<f32>(locC, 0x18) = t6;
        Fn_Segment1230FC_Set((locC + 0x40), (locC + 0x10), G_71013BFA94, 12.0f);
        new ((locC + 0x2C)) Result(Fn_71003B45D0());
        At<u64>(locC, 0x10) = 0xFFFFFFFF00000000;
        u64 v7 = At<u64>(G_71013BFA88, 0);
        At<u64>(locC, 0x18) = 0xFFFFFFFF;
        u32 v8 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(locC, 0x20) = v7;
        At<u32>(locC, 0x28) = v8;
        u64 v9 = At<u64>(a1, 0x6F02B8);
        u64 m8;
        if (v9 == 0) {
            Fn_710017316C(a1);  // cold
            u64 v10 = At<u64>(a1, 0x6F02B8);  // cold
            m8 = v10;  // cold
        } else {
            m8 = v9;
        }
        u64 v11 = At<u64>((void*)r1, 0x198);
        u64 r5 = Fn_71002E2680(m8, (locC + 0x40), v11, (locC + 0x10));
        u32 m13;
        if ((u32)r5 != 0x2u) {
            m13 = 0x0;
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
            f32 v18 = At<f32>(locC, 0x40);
            f32 t10 = t7 + v18;
            f32 t11 = t8 + v16;
            f32 t12 = t9 + v17;
            At<f32>(a2, 0xC) = t10;
            At<f32>(a2, 0x1C) = t11;
            At<f32>(a2, 0x2C) = t12;
            u64 v19 = At<u64>(a1, 0x6F02B8);
            u64 m10;
            if (v19 == 0) {
                Fn_710017316C(a1);  // cold
                u64 v20 = At<u64>(a1, 0x6F02B8);  // cold
                m10 = v20;  // cold
            } else {
                m10 = v19;
            }
            new ((locC + 0x0)) Result(Fn_Init463920(m10, r1, a2, 2.0f));
            u32 v21 = (u32)At<u8>(locC, 0xC);
            u32 m12;
            if (v21 == 0) {
                m12 = 0x0;
            } else {
                f32 v22 = At<f32>(locC, 0x0);
                f32 v23 = At<f32>(locC, 0x4);
                f32 v24 = At<f32>(locC, 0x8);
                f32 t13 = t11 + v23;
                f32 t14 = t10 + v22;
                At<f32>(a2, 0x1C) = t13;
                At<f32>(a2, 0xC) = t14;
                f32 t15 = t12 + v24;
                At<f32>(a2, 0x2C) = t15;
                m12 = 0x1;
            }
            m13 = m12;
        }
        m15 = (u64)m13;
    }
    return m15;
}
