// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71008FEEF0(void*) __asm__("Fn_71008FEEF0");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
void Fn_Init608430(u64) __asm__("_Z10Init608430P9Obj608430");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8FEEF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init8FEEF0(Obj8FEEF0* self);

// 0x71008FEEF0
u64 Init8FEEF0(Obj8FEEF0* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc4, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc4 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc4, 0x0);
        m2 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m3;
    if (v6 == 0) {
        u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
        m3 = t1;
    } else {
        m3 = m2;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u16>(loc8, 0x0) = 0x0;
    u32 m7;
    u32 m6;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
        u32 v8 = (u32)At<u16>(loc8, 0x0);
        u32 v9 = self->mUnk38;
        m7 = v9;
        m6 = v8;
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x2;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x2;
        m7 = v6;
        m6 = v12;
    }
    u32 m8;
    if (m7 == 0) {
        u32 t3 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
        m8 = t3;
    } else {
        m8 = m6;
    }
    u32 v14 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m12;
    u32 m11;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
        u32 v15 = (u32)At<u16>(locC, 0x0);
        u32 v16 = self->mUnk38;
        m12 = v16;
        m11 = v15;
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>(self, 0x8);
        u64 t4 = (u64)((u8*)v17) + v18;
        u32 v19 = (u32)At<u16>((void*)t4, 0x0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x2;
        u64 v20 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v20 + 0x2;
        m12 = m7;
        m11 = v19;
    }
    u32 m13;
    if (m12 == 0) {
        u32 t5 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
        m13 = t5;
    } else {
        m13 = m11;
    }
    u32 v21 = (u32)self->mUnk29;
    At<u8>(loc10, 0x0) = 0x0;
    u32 m20;
    u32 m19;
    if (v21 == 0) {
        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x1, 0x0);
        u32 v22 = (u32)At<u8>(loc10, 0x0);
        At<u32>(loc14, 0x0) = 0x0;
        u32 v23 = (u32)self->mUnk29;
        u32 m16;
        if (v23 == 0) {
            Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);
            u32 v24 = At<u32>(loc14, 0x0);
            m16 = v24;
        } else {
            u64 v25 = self->mUnk20;
            u64 v26 = At<u64>(self, 0x8);
            u64 v27 = At<u64>(self, 0x30);
            u64 t6 = (u64)((u8*)v25) + v26;
            u32 v28 = At<u32>((void*)t6, 0x0);
            At<void*>(self, 0x8) = (u8*)v26 + 0x4;
            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
            m16 = v28;
        }
        m20 = m16;
        m19 = v22;
    } else {
        u64 v29 = self->mUnk20;
        u64 v30 = At<u64>(self, 0x8);
        u64 v31 = At<u64>(self, 0x30);
        u64 t7 = (u64)((u8*)v29) + v30;
        u32 v32 = (u32)At<u8>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v30 + 0x1;
        At<void*>(self, 0x30) = (u8*)v31 + 0x1;
        u64 t8 = (u64)((u8*)v29) + (u64)(u64)((u8*)v30 + 0x1);
        u32 v33 = At<u32>((void*)t8, 0x0);
        At<void*>(self, 0x8) = (u8*)v30 + 0x5;
        At<void*>(self, 0x30) = (u8*)v31 + 0x5;
        m20 = v33;
        m19 = v32;
    }
    u32 v34 = self->mUnk38;
    u32 m21;
    if (v34 == 0) {
        u32 t9 = (u32)__builtin_bswap32(m20);
        m21 = t9;
    } else {
        m21 = m20;
    }
    u32 t10 = (u32)(m8 + m3);
    u32 t11 = (u32)(m3 + (m3 << 1));
    u64 t12 = (u64)(((u64)m19 & 0xFFFFFFFF) << 2);
    u32 t13 = (u32)(t10 + m13);
    u32 t14 = (u32)(m21 + (t13 << 1));
    u32 t15 = (u32)(t14 + (t11 << 4));
    u32 t16 = (u32)(t11 << 4);
    u32 t17 = (u32)(t15 + (u32)t12);
    u32 t18 = (u32)(t17 + 0x78u);
    u64 t19 = (u64)(s32)t18;
    u64 r5 = Fn_AllocTagged(t19, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>((void*)r5, 0x0) = 0x0;
    At<u64>((void*)r5, 0x8) = 0x0;
    At<u16>((void*)r5, 0x10) = 0x0;
    At<u64>((void*)r5, 0x18) = 0x0;
    At<u64>((void*)r5, 0x20) = 0x0;
    At<u64>((void*)r5, 0x28) = 0x0;
    At<u64>((void*)r5, 0x30) = 0x0;
    u64 r6 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<u32>((void*)r6, 0x20) = 0x1;
    At<u64>((void*)r6, 0x10) = 0x40;
    At<u64>((void*)r6, 0x18) = 0x20;
    u64 t20 = (u64)(r5 + ((u64)(u32)m3 << 1));
    u64 t21 = (u64)(t20 + 0x48ull);
    At<u64>((void*)r6, 0x0) = 0x0;
    At<u64>((void*)r6, 0x8) = 0x0;
    At<u16>((void*)r5, 0x8) = 0x48;
    u32 t22 = (u32)((u32)t21 - (u32)r5);
    u64 t23 = (u64)(t21 + ((u64)(u32)m8 << 1));
    At<u16>((void*)r5, 0x0) = (u16)m3;
    At<u16>((void*)r5, 0xA) = (u16)t22;
    u32 t24 = (u32)((u32)t23 - (u32)r5);
    u64 t25 = (u64)(t23 + ((u64)(u32)m13 << 1));
    At<u16>((void*)r5, 0x2) = (u16)m8;
    At<u16>((void*)r5, 0x4) = (u16)m13;
    At<u8>((void*)r5, 0x7) = (u8)m19;
    At<u16>((void*)r5, 0xC) = (u16)t24;
    u32 t26 = (u32)((u32)t25 - (u32)r5);
    At<u32>((void*)r5, 0x20) = m21;
    At<u8>(loc18, 0x0) = 0x0;
    At<u16>((void*)r5, 0xE) = (u16)t26;
    u32 t27 = (u32)(t16 + 0x30u);
    u64 t28 = (u64)(t25 + (u64)t27);
    u32 t29 = (u32)((u32)t28 - (u32)r5);
    u64 t30 = (u64)(t28 + ((u64)(u32)m19 << 2));
    At<u16>((void*)r5, 0x10) = (u16)t29;
    At<u64>((void*)r5, 0x18) = t30;
    u32 t31 = (u32)(t14 + t27);
    u32 t32 = (u32)(t31 + (m19 << 2));
    At<u64>((void*)r5, 0x38) = r6;
    At<u64>((void*)r5, 0x40) = 0x0;
    u32 v35 = (u32)self->mUnk29;
    u32 m24;
    if (v35 == 0) {
        Fn_CInputStream_Read(self, (loc18 + 0x0), 0x1, 0x0);
        u32 v36 = (u32)At<u8>(loc18, 0x0);
        m24 = v36;
    } else {
        u64 v37 = self->mUnk20;
        u64 v38 = At<u64>(self, 0x8);
        u64 t33 = (u64)((u8*)v37) + v38;
        u32 v39 = (u32)At<u8>((void*)t33, 0x0);
        At<void*>(self, 0x8) = (u8*)v38 + 0x1;
        u64 v40 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v40 + 0x1;
        m24 = v39;
    }
    u64 v41 = (u64)(s16)At<u16>((void*)r5, 0x8);
    u64 t34 = (u64)(s32)t32;
    At<u8>((void*)r5, 0x6) = (u8)m24;
    u64 t35 = (u64)(r5 + v41);
    u64 t36 = (u64)(((u32)v41 == 0x0u) ? 0x0ull : t35);
    Fn_CInputStream_ReadBuffered(self, t36, t34);
    u32 v42 = (u32)self->mUnk29;
    At<u8>(loc1C, 0x0) = 0x0;
    u32 m27;
    if (v42 == 0) {
        Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
        u32 v43 = (u32)At<u8>(loc1C, 0x0);
        m27 = v43;
    } else {
        u64 v44 = self->mUnk20;
        u64 v45 = At<u64>(self, 0x8);
        u64 t37 = (u64)((u8*)v44) + v45;
        u32 v46 = (u32)At<u8>((void*)t37, 0x0);
        At<void*>(self, 0x8) = (u8*)v45 + 0x1;
        u64 v47 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v47 + 0x1;
        m27 = v46;
    }
    if (m27 != 0) {
        u64 r10 = Fn_71008FEEF0(self);
        u64 v48 = At<u64>((void*)r5, 0x40);
        if (!(v48 == r10)) {
            if (!(v48 == 0)) {
                Fn_Init608430(v48);
            }
            At<u64>((void*)r5, 0x40) = r10;
            if (!(r10 == 0)) {
                for (;;) {
                    u32 t38 = __atomic_load_n((u32*)((u8*)r10 + 0x24), __ATOMIC_ACQUIRE);
                    u32 t39 = (u32)(t38 + 0x1u);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r10 + 0x24), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return r5;
}
