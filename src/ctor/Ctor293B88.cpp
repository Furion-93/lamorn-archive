// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u64 G_7101822E08 __asm__("g_7101822E08");

struct Obj293B88 {
    u8 mPad00[0xE8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100293B88(Obj293B88* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100293B88");

// 0x7100293B88
u64 Fn_7100293B88(Obj293B88* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m22;
    u64 m19;
    u64 m21;
    u64 m20;
    u64 m18;
    if ((u32)v1 == 0) {
        m22 = v0;
        m19 = 0;
        m21 = v0;
        m20 = a2;
        m18 = a1;
    } else {
        u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
        u64 m12;
        u64 m8;
        u64 m11;
        u64 m9;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = t0;
        u64 l11 = a2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = v0;
        for (;;) {
            u8* v2 = At<u8*>((void*)l17, 0);
            u64 v3 = At<u64>((void*)l17, 0x8);
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 1, __ATOMIC_ACQ_REL);
            u32 v4 = At<u32>(v2, 0x8);
            u32 m2;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 - 1);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 == 0) {
                    m2 = t6;
                    break;
                }
            }
            if ((s32)m2 <= 0) {
                u8* v5 = At<u8*>((void*)v3, 0);
                At<u64>(frame, 0x38) = l8;
                At<u32>(frame, 0x1C) = (u32)l11;
                u64 v6 = At<u64>(v5, 0x8);
                At<u64>(frame, 0x8) = l9;
                At<u64>(frame, 0x10) = l17;
                At<u64>(frame, 0) = l10;
                Floats4f r0 = ((Floats4f (*)(u64))v6)(v3);
                u64 v7 = At<u64>(frame, 0);
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x10);
                u64 v10 = At<u64>(frame, 0x38);
                u32 v11 = At<u32>(frame, 0x1C);
                if (v4 == (u32)v8) {
                    m12 = v9;
                    m8 = v10;
                    m11 = (u64)v11;
                    m9 = v8;
                    break;
                }
                if ((u8*)((u8*)v9 + 0x10) != (u8*)v7) {
                    l0 = r0.f0;
                    l1 = r0.f1;
                    l2 = r0.f2;
                    l3 = r0.f3;
                    l8 = v10;
                    l9 = v8;
                    l10 = v7;
                    l11 = (u64)v11;
                    l17 = (u64)(u8*)v9 + 0x10;
                    continue;
                }
                m12 = v7;
                m8 = v10;
                m11 = (u64)v11;
                m9 = v8;
                break;
            }
            if (v4 != (u32)l9) {
                if ((u8*)((u8*)l17 + 0x10) != (u8*)l10) {
                    l17 = (u64)(u8*)l17 + 0x10;
                    continue;
                }
                m12 = l10;
                m8 = l8;
                m11 = l11;
                m9 = l9;
                break;
            }
            m12 = l17;
            m8 = l8;
            m11 = l11;
            m9 = l9;
            break;
        }
        u64 v12 = At<u64>((void*)m8, 0xF0);
        u64 v13 = (u64)(s32)At<u32>((void*)m8, 0xE8);
        m22 = v12;
        m19 = v13;
        m21 = m12;
        m20 = m11;
        m18 = m9;
    }
    u8* t9 = (u8*)((u64)&((Stride<16>*)(m22))[m19]);
    u64 m39;
    u64 m42;
    if ((u8*)m21 == t9) {
        u64 v14 = G_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 1, __ATOMIC_ACQ_REL);
        m39 = v14;
        m42 = (u64)kNoRef;
    } else {
        u8* v15 = At<u8*>((void*)m21, 0);
        u64 v16 = At<u64>((void*)m21, 0x8);
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 1, __ATOMIC_ACQ_REL);
        u64 m37;
        if (v15 == 0) {
            m37 = (u64)kNoRef;
        } else {
            u64 m33;
            if ((((u32)m20 >> 31) & 1) != 0) {
                m33 = (u64)kNoRef;
            } else {
                u32 v17 = At<u32>(v15, 0x278);
                u64 m29;
                if ((s32)v17 <= (s32)(u32)m20) {
                    m29 = (u64)kNoRef;
                } else {
                    u64 v18 = At<u64>(v15, 0x280);
                    u8* v19 = At<u8*>(v15, 0);
                    u8* t18 = (u8*)((u64)(v18 + (u64)(u32)m20 * (u64)(u32)0x14u));
                    u8* v20 = At<u8*>(v19, 0x30);
                    u32 v21 = At<u32>(t18, 0x4);
                    u32 v22 = At<u32>(t18, 0x8);
                    u8* t19 = (u8*)((u64)(At<u64>(v20, 0x270) + (u64)(u32)v21 * (u64)(u32)0x38u));
                    u64 t20 = (u64)(At<u64>(t19, 0x30) + (u64)(u32)v22 * (u64)(u32)0x28u);
                    m29 = t20;
                }
                m33 = m29;
            }
            m37 = m33;
        }
        m39 = v16;
        m42 = m37;
    }
    u32 m44;
    for (;;) {
        u32 t21 = __atomic_load_n((u32*)((u8*)m39 + 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = (u32)(t21 - 1);
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m39 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 == 0) {
            m44 = t22;
            break;
        }
    }
    u64 m52;
    if ((s32)m44 <= 0) {
        u8* v25 = At<u8*>((void*)m39, 0);
        At<u64>(frame, 0x38) = m42;
        ((void (*)(u64, u64, u64))At<u64>(v25, 0x8))(m39, m18, m20);
        m52 = At<u64>(frame, 0x38);
    } else {
        m52 = m42;
    }
    return m52;
}
