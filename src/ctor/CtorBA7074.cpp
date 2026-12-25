// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_strlen(u64) __asm__("strlen");

struct ObjBA7074 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBA7074(ObjBA7074* self);

// 0x7100BA7074
u64 InitBA7074(ObjBA7074* self) {
    alignas(4) u8 loc4[0x14];
    alignas(8) u8 loc18[0xA8];
    u64 v0 = At<u64>(self, 0x30);
    At<u32>(loc18, 0x0) = 0x0;
    u32 v1 = (u32)self->mUnk29;
    u32 m6;
    if (v1 == 0) {
        Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);  // cold
        u32 v2 = At<u32>(loc18, 0x0);  // cold
        m6 = v2;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        At<void*>(self, 0x30) = (u8*)v0 + 0x4;
        m6 = v5;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    At<u8>(loc18, 0x2A) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    At<u64>(loc18, 0x38) = 0x1;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u64 t3 = (u64)(s32)t2;
    u32 t4 = (u32)(t2 + 0x4u);
    u64 t5 = (u64)(s32)t4;
    At<u64>(loc18, 0x10) = t5;
    At<u64>(loc18, 0x18) = t5;
    u64 v7 = self->mUnk20;
    u64 t6 = (u64)(v7 + v0);
    At<u64>(loc18, 0x20) = t6;
    At<u16>(loc18, 0x28) = 0x100;
    At<void*>(loc18, 0x0) = G_7101774F80;
    At<u64>(loc18, 0x8) = 0x0;
    u64 t7 = (u64)((u8*)v7) + v0;
    u32 v8 = At<u32>((void*)t7, 0x0);
    At<u64>(loc18, 0x8) = 0x4;
    At<u64>(loc18, 0x30) = 0x4;
    u64 m13;
    u64 m14;
    void* m15;
    if ((s32)v8 >= (s32)0x1u) {
        u64 t8 = (u64)((u64)v8 + 0x11ull);  // cold
        u64 t9 = (u64)((u64)v8 + 0x1ull);  // cold
        u64 r1 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);  // cold
        At<u64>((void*)r1, 0x0) = t9;  // cold
        At<u32>((void*)r1, 0x8) = 0x1;  // cold
        Fn_CInputStream_Read((loc18 + 0x0), (u8*)r1 + 0x10, (u64)v8, 0x0);  // cold
        u64 t10 = (u64)((u8*)r1 + 0x10) + (u64)v8;  // cold
        At<u8>((void*)t10, 0x0) = 0x0;  // cold
        m13 = r1;  // cold
        m14 = (u64)v8;  // cold
        m15 = (u8*)r1 + 0x10;  // cold
    } else {
        m13 = 0x0;
        m14 = 0x0;
        m15 = G_71013BF994;
    }
    u64 v9 = At<u64>(self, 0x8);
    if ((u32)t3 != 0) {
        u64 v10 = self->mUnk10;  // cold
        u64 l0 = t3;  // cold
        u64 l1 = v9;  // cold
        for (;;) {  // cold
            u64 t11 = (u64)(v10 - l1);  // cold
            u64 t12 = (u64)((l0 < t11) ? l0 : t11);  // cold
            if (t12 == 0) {  // cold
                u64 v11 = self->mUnk00;  // cold
                u64 v12 = At<u64>((void*)v11, 0x20);  // cold
                u64 r3 = ((u64 (*)(void*, u64))v12)(self, l0);  // cold
                if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                    u64 v13 = At<u64>(self, 0x30);  // cold
                    At<u64>(self, 0x8) = l1;  // cold
                    u64 t13 = (u64)(v13 + t3);  // cold
                    At<u64>(self, 0x30) = t13;  // cold
                    break;
                } else {
                    break;
                }
            } else {
                u64 t14 = (u64)(t12 + l1);  // cold
                u64 t15 = (u64)(l0 - t12);  // cold
                if ((u8*)l0 == (u8*)t12) {  // cold
                    u64 v14 = At<u64>(self, 0x30);  // cold
                    At<u64>(self, 0x8) = t14;  // cold
                    u64 t16 = (u64)(v14 + t3);  // cold
                    At<u64>(self, 0x30) = t16;  // cold
                    break;
                } else {
                    u64 nl0 = t15;  // cold
                    u64 nl1 = t14;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
            }
        }
    } else {
        u64 v15 = At<u64>(self, 0x30);
        At<u64>(self, 0x8) = v9;
        u64 t17 = (u64)(v15 + t3);
        At<u64>(self, 0x30) = t17;
    }
    u32 v16 = (u32)self->mUnk29;
    At<u16>(loc18, 0x44) = 0x0;
    u32 m36;
    if (v16 == 0) {
        Fn_CInputStream_Read(self, (loc18 + 0x44), 0x2, 0x0);  // cold
        u32 v17 = (u32)At<u16>(loc18, 0x44);  // cold
        m36 = v17;  // cold
    } else {
        u64 v18 = self->mUnk20;
        u64 v19 = At<u64>(self, 0x8);
        u64 t18 = (u64)((u8*)v18) + v19;
        u32 v20 = (u32)At<u16>((void*)t18, 0x0);
        At<void*>(self, 0x8) = (u8*)v19 + 0x2;
        u64 v21 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v21 + 0x2;
        m36 = v20;
    }
    u32 v22 = self->mUnk38;
    u32 m37;
    if (v22 == 0) {
        u32 t19 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // cold
        m37 = t19;  // cold
    } else {
        m37 = m36;
    }
    u32 v23 = (u32)self->mUnk29;
    At<u16>(loc18, 0x44) = 0x0;
    u32 m45;
    u32 m44;
    if (v23 == 0) {
        Fn_CInputStream_Read(self, (loc18 + 0x44), 0x2, 0x0);  // cold
        u32 v24 = (u32)At<u16>(loc18, 0x44);  // cold
        u32 v25 = self->mUnk38;  // cold
        m45 = v25;  // cold
        m44 = v24;  // cold
    } else {
        u64 v26 = self->mUnk20;
        u64 v27 = At<u64>(self, 0x8);
        u64 t20 = (u64)((u8*)v26) + v27;
        u32 v28 = (u32)At<u16>((void*)t20, 0x0);
        At<void*>(self, 0x8) = (u8*)v27 + 0x2;
        u64 v29 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v29 + 0x2;
        m45 = v22;
        m44 = v28;
    }
    u32 m46;
    if (m45 == 0) {
        u32 t21 = (u32)(u32)(((m44 >> 8) & 0x00FF00FF) | ((m44 & 0x00FF00FF) << 8));  // cold
        m46 = t21;  // cold
    } else {
        m46 = m44;
    }
    u64 m58;
    u32 m57;
    if (m37 == 0) {
        m58 = (u64)m45;
        m57 = 0x0;
    } else {
        u32 m52;
        u64 m54;
        u64 l3 = 0x0;
        u64 l4 = (u64)m37;
        u64 l5 = (u64)m45;
        for (;;) {
            u32 v30 = (u32)self->mUnk29;
            At<u32>(loc18, 0x44) = 0x0;
            u32 m49;
            u64 m48;
            if (v30 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                u32 v31 = At<u32>(loc18, 0x44);  // cold
                u32 v32 = self->mUnk38;  // cold
                m49 = v31;  // cold
                m48 = (u64)v32;  // cold
            } else {
                u64 v33 = self->mUnk20;
                u64 v34 = At<u64>(self, 0x8);
                u64 t22 = (u64)((u8*)v33) + v34;
                u32 v35 = At<u32>((void*)t22, 0x0);
                At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                u64 v36 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                m49 = v35;
                m48 = l5;
            }
            u32 t23 = (u32)__builtin_bswap32(m49);
            u32 t24 = (u32)(((u32)m48 != 0x0u) ? m49 : t23);
            u32 t25 = (u32)((u32)l4 - 0x1u);
            u32 t26 = (u32)(t24 + (u32)l3);
            if ((u32)l4 != 0x1u) {
                u64 nl3 = (u64)t26;
                u64 nl4 = (u64)t25;
                u64 nl5 = m48;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m52 = t26;
                m54 = m48;
                break;
            }
        }
        u32 t27 = (u32)(m52 + (m52 << 2));
        u32 t28 = (u32)(t27 << 3);
        m58 = m54;
        m57 = t28;
    }
    u32 m69;
    if (m46 == 0) {
        m69 = 0x0;  // cold
    } else {
        u32 m64;
        u64 l7 = 0x0;
        u64 l8 = (u64)m46;
        u64 l9 = m58;
        for (;;) {
            u32 v37 = (u32)self->mUnk29;
            At<u32>(loc18, 0x44) = 0x0;
            u32 m61;
            u64 m60;
            if (v37 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                u32 v38 = At<u32>(loc18, 0x44);  // cold
                u32 v39 = self->mUnk38;  // cold
                m61 = v38;  // cold
                m60 = (u64)v39;  // cold
            } else {
                u64 v40 = self->mUnk20;
                u64 v41 = At<u64>(self, 0x8);
                u64 t29 = (u64)((u8*)v40) + v41;
                u32 v42 = At<u32>((void*)t29, 0x0);
                At<void*>(self, 0x8) = (u8*)v41 + 0x4;
                u64 v43 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v43 + 0x4;
                m61 = v42;
                m60 = l9;
            }
            u32 t30 = (u32)__builtin_bswap32(m61);
    u32 t31 = (u32)(m61);
    if (!(((u32)m60 != 0x0u))) {
        t31 = (u32)(((u32)((u32)(m61) >> 24 | ((u32)(m61) >> 8 & 0xFF00) | ((u32)(m61) << 8 & 0xFF0000) | (u32)(m61) << 24)));  // cold
    }
            u32 t32 = (u32)((u32)l8 - 0x1u);
            u32 t33 = (u32)(t31 + (u32)l7);
            if ((u32)l8 != 0x1u) {
                u64 nl7 = (u64)t33;
                u64 nl8 = (u64)t32;
                u64 nl9 = m60;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m64 = t33;
                break;
            }
        }
        u32 t34 = (u32)(m64 << 3);
        m69 = t34;
    }
    if (m13 != 0) {
        __atomic_add_fetch((u32*)((u8*)m13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u32 t39 = (u32)(m46 + m37);
    u32 t40 = (u32)(m57 + t39 * 0xCu);
    u32 t41 = (u32)(t40 + m69);
    u32 t42 = (u32)(t41 + 0x28u);
    u64 t43 = (u64)(s32)t42;
    u64 r8 = Fn_AllocTagged(t43, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r8, 0x0) = 0x0;
    At<u16>((void*)r8, 0x4) = (u16)m37;
    At<u16>((void*)r8, 0x6) = (u16)m46;
    At<u32>((void*)r8, 0x8) = 0x0;
    At<u64>((void*)r8, 0x20) = m14;
    At<void*>((void*)r8, 0x10) = m15;
    At<u64>((void*)r8, 0x18) = m13;
    if (m13 != 0) {
        __atomic_add_fetch((u32*)((u8*)m13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u32 v44 = (u32)At<u16>((void*)r8, 0x4);  // cold
        u32 t48 = (u32)(v44 << 2);  // cold
        u32 t49 = (u32)(t48 + 0x28u);  // cold
        At<u32>((void*)r8, 0x8) = t49;  // cold
        u32 m76;  // cold
        u32 t50 = __atomic_fetch_sub((u32*)((u8*)m13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m76 = (u32)(t50 == 0x1u);  // cold
        if (m76 != 0) {  // cold
            HeapFreeSel((void*)m13);  // inline HeapFreeSel
        }
        u32 m83;  // cold
        u32 t59 = __atomic_fetch_sub((u32*)((u8*)m13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m83 = (u32)(t59 != 0x1u);  // cold
        if (!(m83 != 0)) {
            Fn_Free(m13);  // cold
        }
    } else {
        u32 t63 = (u32)(m37 << 2);
        u32 t64 = (u32)(t63 + 0x28u);
        At<u32>((void*)r8, 0x8) = t64;
    }
    u32 v51 = (u32)At<u16>((void*)r8, 0x4);
    u32 v52 = (u32)At<u16>((void*)r8, 0x6);
    u32 t65 = (u32)(v52 + v51);
    u32 t66 = (u32)(t65 << 2);
    u32 t67 = (u32)(t66 + 0x28u);
    u32 m158;
    u32 m157;
    if (v51 == 0) {
        m158 = v52;
        m157 = t67;
    } else {
        At<void*>(loc4, 0xC) = (u8*)r8 + 0x28;
        u32 m150;
        u64 l11 = 0x0;
        u64 l12 = (u64)t67;
        u64 l13 = 0x0;
        for (;;) {
            u32 v53 = (u32)self->mUnk29;
            At<u32>(loc18, 0x44) = 0x0;
            u32 m90;
            if (v53 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                u32 v54 = At<u32>(loc18, 0x44);  // cold
                m90 = v54;  // cold
            } else {
                u64 v55 = self->mUnk20;
                u64 v56 = At<u64>(self, 0x8);
                u64 t68 = (u64)((u8*)v55) + v56;
                u32 v57 = At<u32>((void*)t68, 0x0);
                At<void*>(self, 0x8) = (u8*)v56 + 0x4;
                u64 v58 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v58 + 0x4;
                m90 = v57;
            }
            u32 v59 = self->mUnk38;
            u32 m91;
            if (v59 == 0) {
                u32 t69 = (u32)((u32)(m90) >> 24 | ((u32)(m90) >> 8 & 0xFF00) | ((u32)(m90) << 8 & 0xFF0000) | (u32)(m90) << 24);  // cold
                m91 = t69;  // cold
            } else {
                m91 = m90;
            }
            u64 v60 = At<u64>(loc4, 0xC);
            u64 t70 = (u64)(r8 + (u64)(s32)(u32)l12);
            At<u32>(loc4, 0x0) = m91;
            At<u32>(loc4, 0x4) = (u32)l12;
            u64 t71 = (u64)((u8*)v60) + (l11 << 2);
            At<u32>((void*)t71, 0x0) = (u32)l12;
            u32 v61 = (u32)At<u16>((void*)r8, 0x4);
            u64 t72 = (u64)((l11 < (u64)v61) ? t70 : 0x0ull);
            u32 t73 = (u32)((u32)r8 - (u32)t72);
            At<u32>((void*)t72, 0x0) = m91;
            At<u32>((void*)t72, 0x4) = t73;
            u64 m146;
            if (m91 == 0) {
                m146 = l13;
            } else {
                u32 t74 = (u32)((u32)l11 << 28);
                At<u32>(loc4, 0x8) = t74;
                u32 m142;
                u64 l15 = 0x0;
                u64 l16 = l13;
                for (;;) {
                    u64 v62 = At<u64>((void*)r8, 0x10);
                    u64 t75 = (u64)(s32)(u32)l16;
                    u64 t76 = (u64)(v62 + (u64)(s32)(u32)l16);
                    u64 r12 = Fn_strlen(t76);
                    u64 v63 = At<u64>((void*)r8, 0x20);
                    u64 m93;
                    if ((u32)((u32)l16 + 0x1u) == 0) {
                        m93 = v63;  // cold
                    } else {
                        u64 m92;
                        if (v63 <= t75) {
                            m92 = v63;  // cold
                        } else {
                            m92 = t75;
                        }
                        m93 = m92;
                    }
                    u64 t77 = (u64)(r12 << 32);
                    u64 t78 = (u64)(s32)(u32)r12;
                    u64 v64 = At<u64>((void*)r8, 0x18);
                    u64 t79 = (u64)(t78 + t75);
                    u64 t80 = (u64)(m93 + t78);
                    u64 t81 = (u64)(((t77 != 0xFFFFFFFF00000000ull) ? t79 >= v63 : 1) ? v63 : t80);
                    if (v64 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u32 v65 = (u32)At<u16>((void*)r8, 0x4);
                    u64 m99;
                    if (l11 >= (u64)v65) {
                        m99 = 0x0;  // cold
                    } else {
                        u64 v66 = At<u64>(loc4, 0xC);
                        u64 t86 = (u64)((u8*)v66) + (l11 << 2);
                        u64 v67 = (u64)(s32)At<u32>((void*)t86, 0x0);
                        u64 t87 = (u64)(r8 + v67);
                        m99 = t87;
                    }
                    u32 v68 = At<u32>((void*)m99, 0x0);
                    u64 t88 = (u64)(t81 - m93);
                    u64 t89 = (u64)(m99 + l15 * 0x28ull);
                    u64 t90 = (u64)(t89 + 0x8ull);
                    u64 t91 = (u64)((l15 < (u64)v68) ? t90 : 0x0ull);
                    At<u64>((void*)t91, 0x0) = t76;
                    At<u64>((void*)t91, 0x8) = v64;
                    At<u64>((void*)t91, 0x10) = t88;
                    if (v64 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    At<u32>((void*)t91, 0x18) = 0x0;
                    u32 m109;
                    if ((s32)(u32)t88 < (s32)0x1u) {
                        m109 = 0x811C9DC5;
                    } else {
                        u32 m106;
                        u64 l17 = t88;
                        u64 l18 = 0x811C9DC5;
                        u64 l19 = t76;
                        for (;;) {
                            u32 v69 = (u32)At<u8>((void*)l19, 0x0);
                            u32 t96 = (u32)((u32)l17 - 0x1u);
                            u32 t97 = (u32)((u32)l18 ^ v69);
                            u32 t98 = (u32)(t97 * 0x1000193u);
                            if ((u32)l17 != 0x1u) {
                                u64 nl17 = (u64)t96;
                                u64 nl18 = (u64)t98;
                                u64 nl19 = (u64)((u64)l19 + 0x1);
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m106 = t98;
                                break;
                            }
                        }
                        m109 = m106;
                    }
                    u32 v70 = At<u32>(loc4, 0x8);
                    u32 t99 = (u32)((u32)m99 - (u32)t91);
                    At<u32>((void*)t91, 0x18) = m109;
                    u32 t100 = (u32)(v70 | (u32)l15);
                    At<u32>((void*)t91, 0x20) = t99;
                    At<u32>((void*)t91, 0x24) = t100;
                    if (v64 != 0) {
                        u32 m114;
                        u32 t101 = __atomic_fetch_sub((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m114 = (u32)(t101 != 0x1u);
                        if (!(m114 != 0)) {
                            HeapFree((void*)v64);
                        }
                    }
                    u32 t110 = (u32)((u32)t75 + (u32)r12);
                    u32 t111 = (u32)(t110 + 0x1u);
                    if ((u64)((u64)l15 + 0x1) != (u64)m91) {
                        u64 nl15 = (u64)((u64)l15 + 0x1);
                        u64 nl16 = (u64)t111;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m142 = t111;
                        break;
                    }
                }
                m146 = (u64)m142;
            }
            u32 v77 = At<u32>(loc4, 0x0);
            u32 v78 = At<u32>(loc4, 0x4);
            u32 t112 = (u32)(v78 + v77 * 0x28u);
            u32 t113 = (u32)(t112 + 0x8u);
            u32 v79 = (u32)At<u16>((void*)r8, 0x4);
            if ((u64)((u64)l11 + 0x1) < (u64)v79) {
                u64 nl11 = (u64)((u64)l11 + 0x1);
                u64 nl12 = (u64)t113;
                u64 nl13 = m146;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m150 = t113;
                break;
            }
        }
        u32 v80 = (u32)At<u16>((void*)r8, 0x6);
        m158 = v80;
        m157 = m150;
    }
    if (!(m158 == 0)) {
        u64 l21 = 0x0;
        u64 l22 = (u64)m157;
        for (;;) {
            u32 v81 = (u32)self->mUnk29;
            At<u32>(loc18, 0x44) = 0x0;
            u32 m161;
            if (v81 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                u32 v82 = At<u32>(loc18, 0x44);  // cold
                m161 = v82;  // cold
            } else {
                u64 v83 = self->mUnk20;
                u64 v84 = At<u64>(self, 0x8);
                u64 t114 = (u64)((u8*)v83) + v84;
                u32 v85 = At<u32>((void*)t114, 0x0);
                At<void*>(self, 0x8) = (u8*)v84 + 0x4;
                u64 v86 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v86 + 0x4;
                m161 = v85;
            }
            u32 v87 = self->mUnk38;
            u32 m162;
            if (v87 == 0) {
                u32 t115 = (u32)((u32)(m161) >> 24 | ((u32)(m161) >> 8 & 0xFF00) | ((u32)(m161) << 8 & 0xFF0000) | (u32)(m161) << 24);  // cold
                m162 = t115;  // cold
            } else {
                m162 = m161;
            }
            u64 v88 = (u64)(s32)At<u32>((void*)r8, 0x8);
            u64 t116 = (u64)(r8 + v88);
            u64 t117 = (u64)((u8*)t116) + (l21 << 2);
            At<u32>((void*)t117, 0x0) = (u32)l22;
            u32 v89 = (u32)At<u16>((void*)r8, 0x6);
            u64 m163;
            if (l21 >= (u64)v89) {
                m163 = 0x0;  // cold
            } else {
                u64 v90 = (u64)(s32)At<u32>((void*)r8, 0x8);
                u64 t118 = (u64)(r8 + v90);
                u64 t119 = (u64)((u8*)t118) + (l21 << 2);
                u64 v91 = (u64)(s32)At<u32>((void*)t119, 0x0);
                u64 t120 = (u64)(r8 + v91);
                m163 = t120;
            }
            u32 t121 = (u32)(m162 << 2);
            At<u16>((void*)m163, 0x0) = (u16)m162;
            u32 t122 = (u32)(t121 + 0x8u);
            At<u16>((void*)m163, 0x2) = (u16)t122;
            u32 t123 = (u32)((u32)r8 - (u32)m163);
            At<u32>((void*)m163, 0x4) = t123;
            u32 v92 = (u32)At<u16>((void*)r8, 0x6);
            u64 m164;
            if (l21 >= (u64)v92) {
                m164 = 0x0;  // cold
            } else {
                u64 v93 = (u64)(s32)At<u32>((void*)r8, 0x8);
                u64 t124 = (u64)(r8 + v93);
                u64 t125 = (u64)((u8*)t124) + (l21 << 2);
                u64 v94 = (u64)(s32)At<u32>((void*)t125, 0x0);
                u64 t126 = (u64)(r8 + v94);
                m164 = t126;
            }
            u32 m173;
            if (m162 == 0) {
                m173 = v92;
            } else {
                u64 l24 = (u64)((u64)m164 + 0x8);
                u64 l25 = (u64)m162;
                for (;;) {
                    u32 v95 = (u32)self->mUnk29;
                    At<u32>(loc18, 0x44) = 0x0;
                    u32 m166;
                    if (v95 == 0) {
                        Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                        u32 v96 = At<u32>(loc18, 0x44);  // cold
                        m166 = v96;  // cold
                    } else {
                        u64 v97 = self->mUnk20;
                        u64 v98 = At<u64>(self, 0x8);
                        u64 t127 = (u64)((u8*)v97) + v98;
                        u32 v99 = At<u32>((void*)t127, 0x0);
                        At<void*>(self, 0x8) = (u8*)v98 + 0x4;
                        u64 v100 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v100 + 0x4;
                        m166 = v99;
                    }
                    u32 v101 = self->mUnk38;
                    u32 m167;
                    if (v101 == 0) {
                        u32 t128 = (u32)((u32)(m166) >> 24 | ((u32)(m166) >> 8 & 0xFF00) | ((u32)(m166) << 8 & 0xFF0000) | (u32)(m166) << 24);  // cold
                        m167 = t128;  // cold
                    } else {
                        m167 = m166;
                    }
                    u64 t129 = (u64)(l25 - 0x1ull);
                    At<u32>((void*)l24, 0x0) = m167;
                    if (l25 != 0x1ull) {
                        u64 nl24 = (u64)((u64)l24 + 0x4);
                        u64 nl25 = t129;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v102 = (u32)At<u16>((void*)r8, 0x6);
                m173 = v102;
            }
            u64 m175;
            if (l21 >= (u64)m173) {
                m175 = 0x0;  // cold
            } else {
                u64 v103 = (u64)(s32)At<u32>((void*)r8, 0x8);
                u64 t130 = (u64)(r8 + v103);
                u64 t131 = (u64)((u8*)t130) + (l21 << 2);
                u64 v104 = (u64)(s32)At<u32>((void*)t131, 0x0);
                u64 t132 = (u64)(r8 + v104);
                m175 = t132;
            }
            u32 m184;
            if (m162 == 0) {
                m184 = m173;
            } else {
                u32 v105 = (u32)At<u16>((void*)m175, 0x2);
                u64 t133 = (u64)(m175 + (u64)v105);
                u64 l27 = t133;
                u64 l28 = (u64)m162;
                for (;;) {
                    u32 v106 = (u32)self->mUnk29;
                    At<u32>(loc18, 0x44) = 0x0;
                    u32 m177;
                    if (v106 == 0) {
                        Fn_CInputStream_Read(self, (loc18 + 0x44), 0x4, 0x0);  // cold
                        u32 v107 = At<u32>(loc18, 0x44);  // cold
                        m177 = v107;  // cold
                    } else {
                        u64 v108 = self->mUnk20;
                        u64 v109 = At<u64>(self, 0x8);
                        u64 t134 = (u64)((u8*)v108) + v109;
                        u32 v110 = At<u32>((void*)t134, 0x0);
                        At<void*>(self, 0x8) = (u8*)v109 + 0x4;
                        u64 v111 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v111 + 0x4;
                        m177 = v110;
                    }
                    u32 v112 = self->mUnk38;
                    u32 m178;
                    if (v112 == 0) {
                        u32 t135 = (u32)((u32)(m177) >> 24 | ((u32)(m177) >> 8 & 0xFF00) | ((u32)(m177) << 8 & 0xFF0000) | (u32)(m177) << 24);  // cold
                        m178 = t135;  // cold
                    } else {
                        m178 = m177;
                    }
                    u64 t136 = (u64)(l28 - 0x1ull);
                    At<u32>((void*)l27, 0x0) = m178;
                    if (l28 != 0x1ull) {
                        u64 nl27 = (u64)((u64)l27 + 0x4);
                        u64 nl28 = t136;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v113 = (u32)At<u16>((void*)r8, 0x6);
                m184 = v113;
            }
            u32 t137 = (u32)((m162 & 0xFFFF) << 3);
            u32 t138 = (u32)((u32)l22 + t137);
            u32 t139 = (u32)(t138 + 0x8u);
            if ((u64)((u64)l21 + 0x1) < (u64)m184) {
                u64 nl21 = (u64)((u64)l21 + 0x1);
                u64 nl22 = (u64)t139;
                l21 = nl21;
                l22 = nl22;
                continue;
            } else {
                break;
            }
        }
    }
    At<void*>(loc18, 0x0) = G_71017737E0;
    u32 v114 = (u32)At<u8>(loc18, 0x28);
    if (v114 != 0) {
        u32 v115 = (u32)At<u8>(loc18, 0x2A);  // cold
        u64 v116 = At<u64>(loc18, 0x20);  // cold
        if (v115 != 0) {  // cold
            Fn_71000FBF14(v116);  // cold
        } else {
            if (!(v116 == 0)) {  // warm 1
                HeapFree((void*)v116);  // warm 1
            }
        }
    }
    return r8;
}
