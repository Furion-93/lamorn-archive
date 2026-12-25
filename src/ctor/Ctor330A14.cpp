// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013A7D1D[] __asm__("g_71013A7D1D");  // "int32"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B86F0[] __asm__("g_71013B86F0");  // "CEventId"
extern u8 G_71013B96DD[] __asm__("g_71013B96DD");  // "CActionInfo"
extern u8 G_71013BA710[] __asm__("g_71013BA710");  // "CActionStream *"
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_Init331138(void*) __asm__("_Z10Init331138P9Obj331138");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memset(u64, int, u64) __asm__("memset");
u64 Fn_strlen(u64) __asm__("strlen");

struct Obj330A14 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init330A14(Obj330A14* self);

// 0x7100330A14
u64 Init330A14(Obj330A14* self) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u32>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(locC, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);  // warm 1
        m7 = t1;  // warm 1
    } else {
        m7 = m6;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m15;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // warm 1
        u32 v8 = (u32)At<u16>(locC, 0x0);  // warm 1
        u32 v9 = self->mUnk38;  // warm 1
        m15 = v9;  // warm 1
        m14 = v8;  // warm 1
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x2;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x2;
        m15 = v6;
        m14 = v12;
    }
    u32 m16;
    if (m15 == 0) {
        u32 t3 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // warm 1
        m16 = t3;  // warm 1
    } else {
        m16 = m14;
    }
    u32 v14 = (u32)self->mUnk29;
    At<u32>(locC, 0x0) = 0x0;
    u32 m24;
    u32 m23;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // warm 1
        u32 v15 = At<u32>(locC, 0x0);  // warm 1
        u32 v16 = self->mUnk38;  // warm 1
        m24 = v16;  // warm 1
        m23 = v15;  // warm 1
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>(self, 0x8);
        u64 t4 = (u64)((u8*)v17) + v18;
        u32 v19 = At<u32>((void*)t4, 0x0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x4;
        u64 v20 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v20 + 0x4;
        m24 = m15;
        m23 = v19;
    }
    u32 m25;
    if (m24 == 0) {
        u32 t5 = (u32)__builtin_bswap32(m23);  // warm 1
        m25 = t5;  // warm 1
    } else {
        m25 = m23;
    }
    u32 v21 = (u32)self->mUnk29;
    At<u32>(locC, 0x0) = 0x0;
    u32 m33;
    u32 m32;
    if (v21 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // warm 1
        u32 v22 = At<u32>(locC, 0x0);  // warm 1
        u32 v23 = self->mUnk38;  // warm 1
        m33 = v23;  // warm 1
        m32 = v22;  // warm 1
    } else {
        u64 v24 = self->mUnk20;
        u64 v25 = At<u64>(self, 0x8);
        u64 t6 = (u64)((u8*)v24) + v25;
        u32 v26 = At<u32>((void*)t6, 0x0);
        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
        u64 v27 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
        m33 = m24;
        m32 = v26;
    }
    u32 m34;
    if (m33 == 0) {
        u32 t7 = (u32)__builtin_bswap32(m32);  // warm 1
        m34 = t7;  // warm 1
    } else {
        m34 = m32;
    }
    u32 v28 = (u32)self->mUnk29;
    At<u32>(locC, 0x0) = 0x0;
    u32 m42;
    u32 m41;
    if (v28 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // warm 1
        u32 v29 = At<u32>(locC, 0x0);  // warm 1
        u32 v30 = self->mUnk38;  // warm 1
        m42 = v30;  // warm 1
        m41 = v29;  // warm 1
    } else {
        u64 v31 = self->mUnk20;
        u64 v32 = At<u64>(self, 0x8);
        u64 t8 = (u64)((u8*)v31) + v32;
        u32 v33 = At<u32>((void*)t8, 0x0);
        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
        u64 v34 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
        m42 = m33;
        m41 = v33;
    }
    u32 m43;
    if (m42 == 0) {
        u32 t9 = (u32)__builtin_bswap32(m41);  // warm 1
        m43 = t9;  // warm 1
    } else {
        m43 = m41;
    }
    u64 r5 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    At<u64>((void*)r5, 0x0) = 0x0;
    At<u16>((void*)r5, 0x8) = (u16)m7;
    At<u16>((void*)r5, 0xA) = (u16)m16;
    At<u64>((void*)r5, 0x10) = 0x0;
    At<u64>((void*)r5, 0x30) = 0x0;
    At<u16>((void*)r5, 0xC) = 0x0;
    At<u16>((void*)r5, 0xE) = (u16)m25;
    At<u16>((void*)r5, 0x28) = (u16)m34;
    At<u64>(loc0, 0x0) = (u64)m43;
    At<u16>((void*)r5, 0x2A) = (u16)m43;
    At<u64>((void*)r5, 0x18) = 0x0;
    At<u64>((void*)r5, 0x20) = 0x0;
    At<u64>((void*)r5, 0x38) = 0x0;
    At<u64>((void*)r5, 0x40) = 0x0;
    u64 m44;
    if (m7 == 0) {
        m44 = r5;
    } else {
        u64 t10 = (u64)((u64)((s64)(u64)((u64)m7 << 32) >> 32) << 3);
        u64 r6 = Fn_AllocTagged(t10, 0x0, 0x1, 0x8, G_71013B3A56, G_71013BA710);
        At<u64>((void*)r5, 0x0) = r6;
        Fn_memset(r6, 0x0, t10);
        u64 t11 = (u64)((u64)((s64)(u64)((u64)m7 << 32) >> 32) << 2);
        u64 r8 = Fn_AllocTagged(t11, 0x0, 0x1, 0x8, G_71013B3A56, G_71013B96DD);
        At<u64>((void*)r5, 0x10) = r8;
        u64 r9 = Fn_memset(r8, 0x0, t11);
        m44 = r9;
    }
    u64 m47;
    if (m25 == 0) {
        m47 = m44;
    } else {
        u64 t12 = (u64)((u64)((s64)(u64)((u64)m25 << 32) >> 32) << 2);
        u64 r10 = Fn_AllocTagged(t12, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A7D1D);
        At<u64>((void*)r5, 0x18) = r10;
        m47 = r10;
    }
    u32 v35 = (u32)At<u16>((void*)r5, 0xA);
    u32 t13 = (u32)(s16)m16;
    u64 m49;
    if (v35 == 0) {
        m49 = m47;
    } else {
        u32 t14 = (u32)(t13 << 1);
        u64 t15 = (u64)((u64)((s64)(u64)((u64)t14 << 32) >> 32) << 2);
        u64 r11 = Fn_AllocTagged(t15, 0x0, 0x1, 0x8, G_71013B3A56, G_71013B86F0);
        At<u64>((void*)r5, 0x20) = r11;
        m49 = r11;
    }
    u64 m51;
    if (m34 != 0) {
        u64 v36 = (u64)(s16)At<u16>((void*)r5, 0x28);  // warm 1
        u64 v37 = (u64)(s16)At<u16>((void*)r5, 0x2A);  // warm 1
        u64 t16 = (u64)(v37 + (v36 << 4));  // warm 1
        u64 r12 = Fn_AllocTagged(t16, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
        u64 v38 = (u64)(s16)At<u16>((void*)r5, 0x28);  // warm 1
        u64 t17 = (u64)(r12 + (v38 << 2));  // warm 1
        u64 t18 = (u64)(t17 + (v38 << 2));  // warm 1
        At<u64>((void*)r5, 0x30) = r12;  // warm 1
        At<u64>((void*)r5, 0x38) = t17;  // warm 1
        At<u64>((void*)r5, 0x40) = t18;  // warm 1
        m51 = r12;  // warm 1
    } else {
        m51 = m49;
    }
    u32 v39 = (u32)self->mUnk29;
    At<u8>(locC, 0x0) = 0x0;
    u32 m55;
    u64 m53;
    if (v39 == 0) {
        u64 r13 = Fn_CInputStream_Read(self, (locC + 0x0), 0x1, 0x0);  // warm 1
        u32 v40 = (u32)At<u8>(locC, 0x0);  // warm 1
        m55 = v40;  // warm 1
        m53 = r13;  // warm 1
    } else {
        u64 v41 = self->mUnk20;
        u64 v42 = At<u64>(self, 0x8);
        u64 t19 = (u64)((u8*)v41) + v42;
        u32 v43 = (u32)At<u8>((void*)t19, 0x0);
        At<void*>(self, 0x8) = (u8*)v42 + 0x1;
        u64 v44 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v44 + 0x1;
        m55 = v43;
        m53 = m51;
    }
    u32 v45 = (u32)At<u16>((void*)r5, 0xC);
    At<u8>(locC, 0x0) = 0x0;
    u32 t20 = (u32)((m55 != 0x0u) ? 1 : 0);
    u32 t21 = (u32)(v45 & 0xFFFEu);
    u32 t22 = (u32)(t21 | t20);
    At<u16>((void*)r5, 0xC) = (u16)t22;
    u32 v46 = (u32)self->mUnk29;
    u32 m58;
    u64 m56;
    if (v46 == 0) {
        u64 r14 = Fn_CInputStream_Read(self, (locC + 0x0), 0x1, 0x0);  // warm 1
        u32 v47 = (u32)At<u8>(locC, 0x0);  // warm 1
        m58 = v47;  // warm 1
        m56 = r14;  // warm 1
    } else {
        u64 v48 = self->mUnk20;
        u64 v49 = At<u64>(self, 0x8);
        u64 t23 = (u64)((u8*)v48) + v49;
        u32 v50 = (u32)At<u8>((void*)t23, 0x0);
        At<void*>(self, 0x8) = (u8*)v49 + 0x1;
        u64 v51 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v51 + 0x1;
        m58 = v50;
        m56 = m53;
    }
    u32 v52 = (u32)At<u16>((void*)r5, 0xC);
    At<u8>(locC, 0x0) = 0x0;
    u32 t24 = (u32)((m58 != 0x0u) ? 1 : 0);
    u32 t25 = (u32)(v52 & 0xFFFFFFFDu);
    u32 t26 = (u32)(t25 | (t24 << 1));
    At<u16>((void*)r5, 0xC) = (u16)t26;
    u32 v53 = (u32)self->mUnk29;
    u32 m61;
    u64 m59;
    if (v53 == 0) {
        u64 r15 = Fn_CInputStream_Read(self, (locC + 0x0), 0x1, 0x0);  // warm 1
        u32 v54 = (u32)At<u8>(locC, 0x0);  // warm 1
        m61 = v54;  // warm 1
        m59 = r15;  // warm 1
    } else {
        u64 v55 = self->mUnk20;
        u64 v56 = At<u64>(self, 0x8);
        u64 t27 = (u64)((u8*)v55) + v56;
        u32 v57 = (u32)At<u8>((void*)t27, 0x0);
        At<void*>(self, 0x8) = (u8*)v56 + 0x1;
        u64 v58 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v58 + 0x1;
        m61 = v57;
        m59 = m56;
    }
    u32 v59 = (u32)At<u16>((void*)r5, 0xC);
    At<u8>(locC, 0x0) = 0x0;
    u32 t28 = (u32)((m61 != 0x0u) ? 1 : 0);
    u32 t29 = (u32)(v59 & 0xFFFFFFFBu);
    u32 t30 = (u32)(t29 | (t28 << 2));
    At<u16>((void*)r5, 0xC) = (u16)t30;
    u32 v60 = (u32)self->mUnk29;
    u32 m64;
    u64 m62;
    if (v60 == 0) {
        u64 r16 = Fn_CInputStream_Read(self, (locC + 0x0), 0x1, 0x0);  // warm 1
        u32 v61 = (u32)At<u8>(locC, 0x0);  // warm 1
        m64 = v61;  // warm 1
        m62 = r16;  // warm 1
    } else {
        u64 v62 = self->mUnk20;
        u64 v63 = At<u64>(self, 0x8);
        u64 t31 = (u64)((u8*)v62) + v63;
        u32 v64 = (u32)At<u8>((void*)t31, 0x0);
        At<void*>(self, 0x8) = (u8*)v63 + 0x1;
        u64 v65 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v65 + 0x1;
        m64 = v64;
        m62 = m59;
    }
    u32 v66 = (u32)At<u16>((void*)r5, 0xC);
    u32 t32 = (u32)((m64 != 0x0u) ? 1 : 0);
    u32 t33 = (u32)(v66 & 0xFFFFFFF7u);
    u32 t34 = (u32)(t33 | (t32 << 3));
    At<u16>((void*)r5, 0xC) = (u16)t34;
    u64 m78;
    if ((s32)m7 < (s32)0x1u) {
        m78 = m62;
    } else {
        u64 t35 = (u64)(((u64)m7 & 0xFFFFFFFF) << 3);
        u64 m65;
        u64 l0 = m62;
        u64 l1 = 0x0;
        for (;;) {
            u64 r17 = Fn_Init331138(self);
            u64 v67 = At<u64>((void*)r5, 0x0);
            u64 t36 = (u64)((u8*)v67) + l1;
            At<u64>((void*)t36, 0x0) = r17;
            if (t35 != (u64)((u64)l1 + 0x8)) {
                u64 nl0 = r17;
                u64 nl1 = (u64)((u64)l1 + 0x8);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m65 = r17;
                break;
            }
        }
        u64 t37 = (u64)((u64)m7 << 2);
        u64 m74;
        u64 l2 = m65;
        u64 l3 = 0x0;
        for (;;) {
            u64 v68 = At<u64>((void*)r5, 0x10);
            At<u16>(locC, 0x0) = 0x0;
            u32 v69 = (u32)self->mUnk29;
            u32 m69;
            u64 m68;
            if (v69 == 0) {
                u64 r18 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // warm 1
                u32 v70 = (u32)At<u16>(locC, 0x0);  // warm 1
                m69 = v70;  // warm 1
                m68 = r18;  // warm 1
            } else {
                u64 v71 = self->mUnk20;
                u64 v72 = At<u64>(self, 0x8);
                u64 t38 = (u64)((u8*)v71) + v72;
                u32 v73 = (u32)At<u16>((void*)t38, 0x0);
                At<void*>(self, 0x8) = (u8*)v72 + 0x2;
                u64 v74 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v74 + 0x2;
                m69 = v73;
                m68 = l2;
            }
            u32 v75 = self->mUnk38;
            u32 m70;
            if (v75 == 0) {
                u32 t39 = (u32)(u32)(((m69 >> 8) & 0x00FF00FF) | ((m69 & 0x00FF00FF) << 8));  // warm 1
                m70 = t39;  // warm 1
            } else {
                m70 = m69;
            }
            u64 t40 = (u64)((u8*)v68) + l3;
            At<u16>((void*)t40, 0x0) = (u16)m70;
            u32 v76 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m72;
            u64 m71;
            if (v76 == 0) {
                u64 r19 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // warm 1
                u32 v77 = (u32)At<u16>(locC, 0x0);  // warm 1
                m72 = v77;  // warm 1
                m71 = r19;  // warm 1
            } else {
                u64 v78 = self->mUnk20;
                u64 v79 = At<u64>(self, 0x8);
                u64 t41 = (u64)((u8*)v78) + v79;
                u32 v80 = (u32)At<u16>((void*)t41, 0x0);
                At<void*>(self, 0x8) = (u8*)v79 + 0x2;
                u64 v81 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v81 + 0x2;
                m72 = v80;
                m71 = m68;
            }
            u32 v82 = self->mUnk38;
            u32 m73;
            if (v82 == 0) {
                u32 t42 = (u32)(u32)(((m72 >> 8) & 0x00FF00FF) | ((m72 & 0x00FF00FF) << 8));  // warm 1
                m73 = t42;  // warm 1
            } else {
                m73 = m72;
            }
            u64 t43 = (u64)(v68 + l3);
            At<u16>((void*)t43, 0x2) = (u16)m73;
            if (t37 != (u64)((u64)l3 + 0x4)) {
                u64 nl2 = m71;
                u64 nl3 = (u64)((u64)l3 + 0x4);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m74 = m71;
                break;
            }
        }
        m78 = m74;
    }
    if (!((s32)m25 < (s32)0x1u)) {
        u64 t44 = (u64)(((u64)m25 & 0xFFFFFFFF) << 2);
        u64 l4 = m78;
        u64 l5 = 0x0;
        for (;;) {
            u32 v83 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m84;
            u64 m83;
            if (v83 == 0) {
                u64 r20 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // warm 1
                u32 v84 = At<u32>(locC, 0x0);  // warm 1
                m84 = v84;  // warm 1
                m83 = r20;  // warm 1
            } else {
                u64 v85 = self->mUnk20;
                u64 v86 = At<u64>(self, 0x8);
                u64 t45 = (u64)((u8*)v85) + v86;
                u32 v87 = At<u32>((void*)t45, 0x0);
                At<void*>(self, 0x8) = (u8*)v86 + 0x4;
                u64 v88 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v88 + 0x4;
                m84 = v87;
                m83 = l4;
            }
            u32 v89 = self->mUnk38;
            u32 m85;
            if (v89 == 0) {
                u32 t46 = (u32)__builtin_bswap32(m84);  // warm 1
                m85 = t46;  // warm 1
            } else {
                m85 = m84;
            }
            u64 v90 = At<u64>((void*)r5, 0x18);
            u64 t47 = (u64)((u8*)v90) + l5;
            At<u32>((void*)t47, 0x0) = m85;
            if (t44 != (u64)((u64)l5 + 0x4)) {
                u64 nl4 = m83;
                u64 nl5 = (u64)((u64)l5 + 0x4);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    if (!((s32)t13 <= (s32)0x0u)) {
        u64 v91 = At<u64>((void*)r5, 0x20);
        u32 t48 = (u32)(t13 << 3);
        Fn_CInputStream_ReadBuffered(self, v91, (u64)t48);
    }
    if (m34 != 0) {
        u64 v92 = At<u64>((void*)r5, 0x38);  // warm 1
        u64 t49 = (u64)((u64)((s64)(u64)((u64)m34 << 32) >> 32) << 2);  // warm 1
        Fn_CInputStream_ReadBuffered(self, v92, t49);  // warm 1
        u64 v93 = At<u64>((void*)r5, 0x40);  // warm 1
        u64 t50 = (u64)(v93 + ((u64)(s32)m34 << 3));  // warm 1
        u64 v94 = At<u64>(loc0, 0x0);  // warm 1
        u64 t51 = (u64)(s32)(u32)v94;  // warm 1
        Fn_CInputStream_ReadBuffered(self, t50, t51);  // warm 1
        if (!((s32)m34 < (s32)0x1u)) {  // warm 1
            u64 l6 = 0x0;  // warm 1
            u64 l7 = t50;  // warm 1
            for (;;) {  // warm 1
                u64 r24 = Fn_strlen(l7);  // warm 1
                u64 v95 = At<u64>((void*)r5, 0x40);  // warm 1
                u64 t52 = (u64)((u8*)v95) + (l6 << 3);  // warm 1
                At<u64>((void*)t52, 0x0) = l7;  // warm 1
                u64 l8 = 0x811C9DC5;  // warm 1
                u64 l9 = l7;  // warm 1
                for (;;) {  // warm 1
                    u32 v96 = (u32)At<u8>((void*)l9, 0x0);  // warm 1
                    u32 t53 = (u32)((u32)l8 ^ v96);  // warm 1
                    u32 t54 = (u32)(t53 * 0x1000193u);  // warm 1
                    if (v96 != 0) {  // warm 1
                        u64 nl8 = (u64)t54;  // warm 1
                        u64 nl9 = (u64)((u64)l9 + 0x1);  // warm 1
                        l8 = nl8;  // warm 1
                        l9 = nl9;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v97 = At<u64>((void*)r5, 0x30);  // warm 1
                u64 t55 = (u64)(r24 + l7);  // warm 1
                u64 t56 = (u64)(t55 + 0x1ull);  // warm 1
                u64 t57 = (u64)((u8*)v97) + (l6 << 2);  // warm 1
                At<u32>((void*)t57, 0x0) = (u32)l8;  // warm 1
                if ((u64)((u64)l6 + 0x1) != (u64)m34) {  // warm 1
                    u64 nl6 = (u64)((u64)l6 + 0x1);  // warm 1
                    u64 nl7 = t56;  // warm 1
                    l6 = nl6;  // warm 1
                    l7 = nl7;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return r5;
}
