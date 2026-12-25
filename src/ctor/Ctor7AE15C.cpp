// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71007AE4C4(void*, void*) __asm__("Fn_71007AE4C4");
void Fn_7100B6FEC0(void*, u64) __asm__("Fn_7100B6FEC0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj7AE15C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71007AE15C(Obj7AE15C* self, u8* a1) __asm__("Fn_71007AE15C");

// 0x71007AE15C
u64 Fn_71007AE15C(Obj7AE15C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x8);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u64 m21;
    if (v8 >= (u32)t4) {
        m21 = m4;
    } else {
        u64 t5 = (u64)(t4 << 6);
        u64 t6 = (u64)(t5 - (t4 << 3));
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m16;
        u64 m14;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v10 << 6);  // cold
            u64 t8 = (u64)(t7 - (v10 << 3));  // cold
            u64 m11;  // cold
            u8* l0 = (u8*)(v9);  // cold
            u64 l1 = r1;  // cold
            u8* e2 = (u8*)((u64)(l0 + (t8)));
            for (;;) {  // cold
                u64 r2 = Fn_memcpy(l1, (u64)l0, 0x38);  // cold
                if (l0 + 0x38 != e2) {  // cold
                    u8* nl0 = l0 + 0x38;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x38);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    m11 = r2;  // cold
                    break;
                }
            }
            u64 v11 = self->mUnk08;  // cold
            m16 = v11;  // cold
            m14 = m11;  // cold
        } else {
            m16 = v9;
            m14 = r1;
        }
        u64 m19;
        if (m16 != 0) {
            u64 v12 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v13 = At<u64>(G_710182C348, 0);  // cold
            u64 t10 = (u64)(m16 - v13);  // cold
            u64 t11 = (u64)(t10 >> 17);  // cold
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t13 = (u64)((u8*)v12) + t12;  // cold
            u64 v14 = At<u64>((void*)t13, 0x0);  // cold
            u64 v15 = At<u64>(G_710182C368, 0);  // cold
            u64 t14 = (u64)((v14 == 0x0ull) ? v15 : v14);  // cold
            u64 m17;  // cold
            if (t14 == 0) {  // cold
                m17 = t14;  // cold
            } else {
                u64 v16 = At<u64>((void*)t14, 0x0);  // cold
                u64 v17 = At<u64>((void*)v16, 0x30);  // cold
                u64 r3 = ((u64 (*)(u64, u64))v17)(t14, m16);  // cold
                m17 = r3;  // cold
            }
            m19 = m17;  // cold
        } else {
            m19 = m14;
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m21 = m19;
    }
    u64 m72;
    if ((s32)t2 < (s32)0x1u) {
        m72 = m21;
    } else {
        u64 m69;
        u64 l3 = m21;
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_ReadVector3((frame + 0x8), a1);
            Fn_ReadVector3((frame + 0x14), a1);
            u32 v18 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m29;
            if (v18 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // cold
                u32 v19 = At<u32>(frame, 0x40);  // cold
                m29 = v19;  // cold
            } else {
                u64 v20 = At<u64>(a1, 0x20);
                u64 v21 = At<u64>(a1, 0x8);
                u64 t15 = (u64)((u8*)v20) + v21;
                u32 v22 = At<u32>((void*)t15, 0x0);
                At<void*>(a1, 0x8) = (u8*)v21 + 0x4;
                u64 v23 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v23 + 0x4;
                m29 = v22;
            }
            u32 v24 = At<u32>(a1, 0x38);
            u32 m30;
            if (v24 == 0) {
                u32 t16 = (u32)((u32)(m29) >> 24 | ((u32)(m29) >> 8 & 0xFF00) | ((u32)(m29) << 8 & 0xFF0000) | (u32)(m29) << 24);  // cold
                m30 = t16;  // cold
            } else {
                m30 = m29;
            }
            At<u32>(frame, 0x20) = m30;
            u32 v25 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m37;
            u32 m38;
            if (v25 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // cold
                u32 v26 = At<u32>(frame, 0x40);  // cold
                u32 v27 = At<u32>(a1, 0x38);  // cold
                m37 = v27;  // cold
                m38 = v26;  // cold
            } else {
                u64 v28 = At<u64>(a1, 0x20);
                u64 v29 = At<u64>(a1, 0x8);
                u64 t17 = (u64)((u8*)v28) + v29;
                u32 v30 = At<u32>((void*)t17, 0x0);
                At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
                u64 v31 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
                m37 = v24;
                m38 = v30;
            }
            u32 m39;
            if (m37 == 0) {
                u32 t18 = (u32)((u32)(m38) >> 24 | ((u32)(m38) >> 8 & 0xFF00) | ((u32)(m38) << 8 & 0xFF0000) | (u32)(m38) << 24);  // cold
                m39 = t18;  // cold
            } else {
                m39 = m38;
            }
            At<u32>(frame, 0x24) = m39;
            u32 v32 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m46;
            u32 m47;
            if (v32 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // cold
                u32 v33 = At<u32>(frame, 0x40);  // cold
                u32 v34 = At<u32>(a1, 0x38);  // cold
                m46 = v34;  // cold
                m47 = v33;  // cold
            } else {
                u64 v35 = At<u64>(a1, 0x20);
                u64 v36 = At<u64>(a1, 0x8);
                u64 t19 = (u64)((u8*)v35) + v36;
                u32 v37 = At<u32>((void*)t19, 0x0);
                At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
                u64 v38 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
                m46 = m37;
                m47 = v37;
            }
            u32 m48;
            if (m46 == 0) {
                u32 t20 = (u32)((u32)(m47) >> 24 | ((u32)(m47) >> 8 & 0xFF00) | ((u32)(m47) << 8 & 0xFF0000) | (u32)(m47) << 24);  // cold
                m48 = t20;  // cold
            } else {
                m48 = m47;
            }
            At<u32>(frame, 0x28) = m48;
            u32 v39 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m55;
            u32 m56;
            if (v39 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // cold
                u32 v40 = At<u32>(frame, 0x40);  // cold
                u32 v41 = At<u32>(a1, 0x38);  // cold
                m55 = v41;  // cold
                m56 = v40;  // cold
            } else {
                u64 v42 = At<u64>(a1, 0x20);
                u64 v43 = At<u64>(a1, 0x8);
                u64 t21 = (u64)((u8*)v42) + v43;
                u32 v44 = At<u32>((void*)t21, 0x0);
                At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                u64 v45 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                m55 = m46;
                m56 = v44;
            }
            u32 m57;
            if (m55 == 0) {
                u32 t22 = (u32)((u32)(m56) >> 24 | ((u32)(m56) >> 8 & 0xFF00) | ((u32)(m56) << 8 & 0xFF0000) | (u32)(m56) << 24);  // cold
                m57 = t22;  // cold
            } else {
                m57 = m56;
            }
            At<u32>(frame, 0x2C) = m57;
            Fn_71007AE4C4((frame + 0x40), a1);
            u64 v46 = At<u64>(frame, 0x40);
            At<u64>(frame, 0x30) = v46;
            f32 v47 = At<f32>(frame, 0x48);
            f32 v48 = At<f32>(frame, 0x4C);
            At<f32>(frame, 0x38) = v47;
            At<f32>(frame, 0x3C) = v48;
            u32 v49 = self->mUnk00;
            u32 v50 = self->mUnk04;
            u32 m64;
            if ((s32)v49 >= (s32)v50) {
                u32 t23 = (u32)(v50 << 1);  // warm 1
                u32 t24 = (u32)((v50 == 0x0u) ? 0x4u : t23);  // warm 1
                u64 t25 = (u64)(s32)t24;  // warm 1
                Fn_7100B6FEC0(self, t25);  // warm 1
                u32 v51 = self->mUnk00;  // warm 1
                m64 = v51;  // warm 1
            } else {
                m64 = v49;
            }
            u64 v52 = self->mUnk08;
            u32 t26 = (u32)(m64 + 0x1u);
            self->mUnk00 = t26;
            u64 t27 = (u64)(v52 + (u64)(s64)(s32)m64 * (u64)(s64)(s32)0x38u);
            u64 r12 = Fn_memcpy(t27, (u64)(u64)(frame + 0x8), 0x38);
            u32 t28 = (u32)((u32)l4 - 0x1u);
            if ((u32)l4 != 0x1u) {
                u64 nl3 = r12;
                u64 nl4 = (u64)t28;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m69 = r12;
                break;
            }
        }
        m72 = m69;
    }
    return m72;
}
