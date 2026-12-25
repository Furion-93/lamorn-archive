// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_71003E21F4(u64) __asm__("Fn_71003E21F4");
u64 Fn_71003E236C(void*, u64) __asm__("Fn_71003E236C");
u64 Fn_CInputStream_Read(void*, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_FreeRefTree(u64, u64) __asm__("_Z11FreeRefTreePvP11RefTreeNode");
u64 Fn_Init3E2108(u64, u64) __asm__("_Z10Init3E2108P9Obj3E2108Ph");
u64 Fn_ReadStringSet(u64, void*) __asm__("_Z13ReadStringSetP9StringSetR12CInputStream");
void Fn_StreamId128_C1ER12CI(u64, void*) __asm__("_ZN11StreamId128C1ER12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3E1C10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71003E1C10(Obj3E1C10* self, u8* a1) __asm__("Fn_71003E1C10");

// 0x71003E1C10
u64 Fn_71003E1C10(Obj3E1C10* self, u8* a1) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x18) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x18), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x18);  // cold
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
    u64 m36;
    if (v8 >= (u32)t4) {
        m36 = m4;
    } else {
        u64 t5 = (u64)(t4 + (t4 << 2));
        u64 t6 = (u64)(t5 << 4);
        u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m31;
        u64 m29;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v10 + (v10 << 2));  // cold
            u64 t8 = (u64)(t7 << 4);  // cold
            u64 m11;  // cold
            u64 l0 = v9;  // cold
            u64 l1 = r1;  // cold
            u64 l2 = t8;  // cold
            for (;;) {  // cold
                u64 r2 = Fn_Init3E2108(l1, l0);  // cold
                u64 t9 = (u64)(l2 - 0x50ull);  // cold
                if (l2 != 0x50ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x50);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x50);  // cold
                    u64 nl2 = t9;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m11 = r2;  // cold
                    break;
                }
            }
            u64 v11 = self->mUnk08;  // cold
            u64 v12 = (u64)(s32)self->mUnk00;  // cold
            u64 m27;  // cold
            u64 m25;  // cold
            if ((u32)v12 == 0) {  // cold
                m27 = v11;  // cold
                m25 = m11;  // cold
            } else {
                u64 t10 = (u64)(v12 + (v12 << 2));  // cold
                u64 t11 = (u64)(t10 << 4);  // cold
                u64 m18;  // cold
                u64 l3 = m11;  // cold
                u8* l4 = (u8*)(v11);  // cold
                u8* e5 = (u8*)((u64)(l4 + (t11)));
                for (;;) {  // cold
                    u64 r3 = Fn_71003E21F4((u64)l4);  // cold
                    u8* nl4 = l4 + 0x50;
                    if (nl4 != e5) {  // cold
                        u64 nl3 = r3;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;
                    } else {
                        m18 = r3;  // cold
                        break;
                    }
                }
                u64 v13 = self->mUnk08;  // cold
                m27 = v13;  // cold
                m25 = m18;  // cold
            }
            m31 = m27;  // cold
            m29 = m25;  // cold
        } else {
            m31 = v9;
            m29 = r1;
        }
        u64 m34;
        if (m31 != 0) {
            u64 v14 = G_710182C358;  // cold
            u64 v15 = G_710182C348;  // cold
            u64 t13 = (u64)(m31 - v15);  // cold
            u64 t14 = (u64)(t13 >> 17);  // cold
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t16 = (u64)((u8*)v14) + t15;  // cold
            u64 v16 = At<u64>((void*)t16, 0x0);  // cold
            u64 v17 = At<u64>(G_710182C368, 0);  // cold
            u64 t17 = (u64)((v16 == 0x0ull) ? v17 : v16);  // cold
            u64 m32;  // cold
            if (t17 == 0) {  // cold
                m32 = t17;  // cold
            } else {
                u64 v18 = At<u64>((void*)t17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x30);  // cold
                u64 r4 = ((u64 (*)(u64, u64))v19)(t17, m31);  // cold
                m32 = r4;  // cold
            }
            m34 = m32;  // cold
        } else {
            m34 = m29;
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m36 = m34;
    }
    u64 m103;
    if ((s32)t2 < (s32)0x1u) {
        m103 = m36;
    } else {
        At<void*>(frame, 0x10) = (frame + 0x48);
        u64 m97;
        u64 l6 = m36;
        u64 l7 = (u64)(u64)(frame + 0x40);
        u64 l8 = (u64)(u64)(frame + 0x30);
        u64 l9 = (u64)(u64)G_71013BF994;
        u64 l10 = (u64)t2;
        u64 l11 = 0x0;
        u64 l12 = (u64)(u64)(frame + 0x20);
        for (;;) {
            u32 v20 = (u32)At<u8>(a1, 0x29);
            At<u64>(frame, 0x18) = l9;
            At<u32>(frame, 0x6C) = 0x0;
            At<u64>((void*)l12, 0x0) = 0x0;
            At<u64>((void*)l12, 0x8) = 0x0;
            u32 m39;
            if (v20 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x6C), 0x4, 0x0);  // cold
                u32 v21 = At<u32>(frame, 0x6C);  // cold
                m39 = v21;  // cold
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t18 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t18, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m39 = v24;
            }
            u32 v26 = At<u32>(a1, 0x38);
            u32 m40;
            if (v26 == 0) {
                u32 t19 = (u32)((u32)(m39) >> 24 | ((u32)(m39) >> 8 & 0xFF00) | ((u32)(m39) << 8 & 0xFF0000) | (u32)(m39) << 24);  // cold
                m40 = t19;  // cold
            } else {
                m40 = m39;
            }
            u64 m43;
            u64 m42;
            if ((s32)m40 >= (s32)0x1u) {
                At<u64>(frame, 0x8) = l12;
                u32 t20 = (u32)(m40 + 0x1u);
                u64 t21 = (u64)((u64)t20 + 0x10ull);
                u64 r6 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
                At<void*>(frame, 0x18) = (u8*)r6 + 0x10;
                At<u64>(frame, 0x20) = r6;
                At<u64>((void*)r6, 0x0) = (u64)t20;
                u64 v27 = At<u64>(frame, 0x18);
                u64 v28 = At<u64>(frame, 0x20);
                u64 v29 = At<u64>(frame, 0x8);
                At<u32>((void*)v28, 0x8) = 0x1;
                At<u64>(frame, 0x28) = (u64)m40;
                Fn_CInputStream_Read(a1, v27, (u64)m40, 0x0);
                u64 v30 = At<u64>(frame, 0x18);
                u64 t22 = (u64)((u8*)v30) + (u64)(u32)m40;
                At<u8>((void*)t22, 0x0) = 0x0;
                m43 = v29;
                m42 = (u64)(u32)l10;
            } else {
                m43 = l12;
                m42 = l10;
            }
            Fn_StreamId128_C1ER12CI(l8, a1);
            At<u32>(frame, 0x5C) = 0x0;
            At<u64>(frame, 0x4C) = 0x0;
            At<u64>(frame, 0x54) = 0x0;
            At<u64>(frame, 0x44) = 0x0;
            u64 r9 = Fn_ReadStringSet(l7, a1);
            u32 v31 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x6C) = 0x0;
            u32 m51;
            u64 m49;
            if (v31 == 0) {
                u64 r10 = Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x6C), 0x4, 0x0);  // cold
                u32 v32 = At<u32>(frame, 0x6C);  // cold
                m51 = v32;  // cold
                m49 = r10;  // cold
            } else {
                u64 v33 = At<u64>(a1, 0x20);
                u64 v34 = At<u64>(a1, 0x8);
                u64 t23 = (u64)((u8*)v33) + v34;
                u32 v35 = At<u32>((void*)t23, 0x0);
                At<void*>(a1, 0x8) = (u8*)v34 + 0x4;
                u64 v36 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v36 + 0x4;
                m51 = v35;
                m49 = r9;
            }
            u32 v37 = At<u32>(a1, 0x38);
            u32 m52;
            if (v37 == 0) {
                u32 t24 = (u32)((u32)(m51) >> 24 | ((u32)(m51) >> 8 & 0xFF00) | ((u32)(m51) << 8 & 0xFF0000) | (u32)(m51) << 24);  // cold
                m52 = t24;  // cold
            } else {
                m52 = m51;
            }
            At<u32>(frame, 0x60) = m52;
            u32 v38 = self->mUnk00;
            u32 v39 = self->mUnk04;
            u32 m59;
            u64 m57;
            if ((s32)v38 >= (s32)v39) {
                u32 t25 = (u32)(v39 << 1);  // cold
                u32 t26 = (u32)((v39 == 0x0u) ? 0x4u : t25);  // cold
                u64 t27 = (u64)(s32)t26;  // cold
                u64 r11 = Fn_71003E236C(self, t27);  // cold
                u32 v40 = self->mUnk00;  // cold
                m59 = v40;  // cold
                m57 = r11;  // cold
            } else {
                m59 = v38;
                m57 = m49;
            }
            u64 v41 = self->mUnk08;
            u32 t28 = (u32)(m59 + 0x1u);
            self->mUnk00 = t28;
            u64 t29 = (u64)(v41 + (u64)(s64)(s32)m59 * (u64)(s64)(s32)0x50u);
            u64 v42 = At<u64>(frame, 0x18);
            At<u64>((void*)t29, 0x0) = v42;
            u64 v43 = At<u64>(frame, 0x20);
            At<u64>((void*)t29, 0x8) = v43;
            u64 v44 = At<u64>(frame, 0x28);
            At<u64>((void*)t29, 0x10) = v44;
            At<u64>(frame, 0x18) = l9;
            At<u64>((void*)m43, 0x0) = 0x0;
            At<u64>((void*)m43, 0x8) = 0x0;
            u64 v45 = At<u64>((void*)l8, 0x0);
            u64 v46 = At<u64>((void*)l8, 0x8);
            At<u64>((void*)t29, 0x18) = v45;
            At<u64>((void*)t29, 0x20) = v46;
            u64 v47 = At<u64>(frame, 0x40);
            At<u64>((void*)t29, 0x28) = v47;
            u64 v48 = At<u64>(frame, 0x48);
            At<u64>((void*)t29, 0x30) = v48;
            u64 v49 = At<u64>(frame, 0x50);
            At<u64>((void*)t29, 0x38) = v49;
            u64 v50 = At<u64>(frame, 0x58);
            At<u64>((void*)t29, 0x40) = v50;
            u64 v51 = At<u64>(frame, 0x10);
            At<u64>((void*)v51, 0x0) = 0x0;
            At<u64>((void*)v51, 0x8) = 0x0;
            At<u64>((void*)v51, 0x10) = 0x0;
            u32 v52 = At<u32>(frame, 0x60);
            At<u32>((void*)t29, 0x48) = v52;
            u64 v53 = At<u64>(frame, 0x58);
            u64 m64;
            if (v53 != 0) {
                u64 r12 = Fn_FreeRefTree(l7, v53);  // cold
                m64 = r12;  // cold
            } else {
                m64 = m57;
            }
            u64 v54 = At<u64>(frame, 0x20);
            At<u32>(frame, 0x5C) = 0x0;
            At<u64>(frame, 0x44) = 0x0;
            At<u64>(frame, 0x4C) = 0x0;
            At<u64>(frame, 0x54) = 0x0;
            u64 m91;
            if (v54 != 0) {
                u32 m68;
                u32 t30 = __atomic_fetch_sub((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m68 = (u32)(t30 != 0x1u);
                u64 m85;
                if (m68 != 0) {
                    m85 = m64;
                } else {
                    u64 v55 = At<u64>(frame, 0x20);
                    u64 m79;
                    if (v55 == 0) {
                        m79 = m64;
                    } else {
                        u64 v56 = G_710182C358;
                        u64 v57 = G_710182C348;
                        u64 t34 = (u64)(v55 - v57);
                        u64 t35 = (u64)(t34 >> 17);
                        u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                        u64 t37 = (u64)((u8*)v56) + t36;
                        u64 v58 = At<u64>((void*)t37, 0x0);
                        u64 v59 = At<u64>(G_710182C368, 0);
                        u64 t38 = (u64)((v58 == 0x0ull) ? v59 : v58);
                        u64 m73;
                        if (t38 == 0) {
                            m73 = t38;
                        } else {
                            u64 v60 = At<u64>((void*)t38, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x30);
                            u64 r13 = ((u64 (*)(u64, u64))v61)(t38, v55);
                            m73 = r13;
                        }
                        m79 = m73;
                    }
                    m85 = m79;
                }
                m91 = m85;
            } else {
                m91 = m64;
            }
            u32 t39 = (u32)((u32)l11 + 0x1u);
            if (t39 != (u32)m42) {
                u64 nl6 = m91;
                u64 nl10 = m42;
                u64 nl11 = (u64)t39;
                u64 nl12 = m43;
                l6 = nl6;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m97 = m91;
                break;
            }
        }
        m103 = m97;
    }
    return m103;
}
