// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
u64 Fn_7100052C54(void*, u64, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_710006C07C(u64, void*, void*, u32, u32, u32, u64, u32, u32) __asm__("Fn_710006C07C");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj53B90 {
    u8 mPad0[0x178];
    u64 mUnk178;  // 0x178
};

u64 Init53B90(Obj53B90* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8, u32 a9, u8* a10, u32 a11);

// 0x7100053B90
u64 Init53B90(Obj53B90* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8, u32 a9, u8* a10, u32 a11) {
    // frame: entry sp - 0x680
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc20[0x5E8];
    u32 t0 = (u32)((u32)(u32)(u64)a11 | (u32)(u32)(u64)a9);
    u64 m122;
    if (t0 != 0) {
        f32 v0 = At<f32>(a3, 0x110);
        At<u32>(loc20, 0x3E8) = 0xFFFFFFFE;
        Fn_memset((loc20 + 0x3F0), 0x0, 0x1F8);
        u64 v1 = At<u64>(a2, 0x18);
        u32 m43;
        u64 m40;
        u64 m44;
        u32 m45;
        u32 m41;
        if (v1 == 0) {
            m43 = 0xFFFFFFFE;
            m40 = 0x0;
            m44 = 0x0;
            m45 = 0x0;
            m41 = 0x0;
        } else {
            u32 v2 = (u32)At<u16>((void*)v1, 0x1C);
            u32 m35;
            u64 m32;
            u64 m36;
            u32 m37;
            u32 m33;
            if (v2 == 0) {
                u32 v3 = (u32)At<u16>((void*)v1, 0x1E);
                u32 m16;
                u64 m13;
                u64 m17;
                u32 m18;
                u32 m14;
                if (v3 != 0) {
                    u32 v4 = At<u32>((void*)v1, 0x0);
                    At<u32>(loc20, 0x3E8) = v4;
                    u32 v5 = At<u32>((void*)v1, 0x18);
                    u64 v6 = At<u64>((void*)v1, 0x8);
                    u64 v7 = At<u64>((void*)v1, 0x10);
                    At<u64>(loc20, 0x3F0) = v6;
                    At<u64>(loc20, 0x3F8) = v7;
                    At<u32>(loc20, 0x400) = v5;
                    u32 m2;
                    if (v2 == 0) {
                        m2 = v2;
                    } else {
                        u32 m0;
                        u64 l0 = 0x20;
                        u64 l1 = 0x2C;
                        for (;;) {
                            u64 t1 = (u64)(v1 + l0);
                            u64 t2 = (u64)((u64)(u64)((loc20 + 0x3E8)) + l0);
                            u64 v8 = At<u64>((void*)t1, 0x0);
                            u64 v9 = At<u64>((void*)t1, 0x8);
                            At<u64>((void*)t2, 0x0) = v8;
                            At<u64>((void*)t2, 0x8) = v9;
                            u64 t3 = (u64)&((u64*)(v1))[l1];
                            u64 v10 = At<u64>((void*)t3, 0x0);
                            u64 t4 = (u64)&((u64*)((loc20 + 0x3E8)))[l1];
                            At<u64>((void*)t4, 0x0) = v10;
                            u32 v11 = (u32)At<u16>((void*)v1, 0x1C);
                            if ((u64)((u64)l1 - 0x2B) < (u64)v11) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = v11;
                                break;
                            }
                        }
                        At<u16>(loc20, 0x404) = (u16)m0;
                        m2 = m0;
                    }
                    u32 v12 = (u32)At<u16>((void*)v1, 0x1E);
                    if (v12 != 0) {
                        u32 t5 = (u32)(0x14u - v12);
                        u64 l2 = (u64)t5;
                        for (;;) {
                            u64 t6 = (u64)((u64)((u64)v1 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                            u64 v13 = At<u64>((void*)t6, 0x0);
                            u64 v14 = At<u64>((void*)t6, 0x8);
                            u64 t7 = (u64)((u64)(u64)((loc20 + 0x408)) + ((u64)(u32)(u32)l2 << 4));
                            At<u64>((void*)t7, 0x0) = v13;
                            At<u64>((void*)t7, 0x8) = v14;
                            u64 t8 = (u64)&((u64*)(v1 + 0x160))[(u64)(u32)(u32)l2];
                            u64 v15 = At<u64>((void*)t8, 0x0);
                            u64 t9 = (u64)&((u64*)((loc20 + 0x548)))[(u64)(u32)(u32)l2];
                            At<u64>((void*)t9, 0x0) = v15;
                            u32 t10 = (u32)((u32)l2 + 0x1u);
                            if (t10 != 0x14u) {
                                l2 = (u64)t10;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v16 = (u32)At<u16>((void*)v1, 0x1E);
                        At<u16>(loc20, 0x406) = (u16)v16;
                    }
                    m16 = v4;
                    m13 = v6;
                    m17 = v7;
                    m18 = v5;
                    m14 = m2;
                } else {
                    m16 = 0xFFFFFFFE;
                    m13 = 0x0;
                    m17 = 0x0;
                    m18 = 0x0;
                    m14 = 0x0;
                }
                m35 = m16;
                m32 = m13;
                m36 = m17;
                m37 = m18;
                m33 = m14;
            } else {
                u32 v17 = At<u32>((void*)v1, 0x0);
                At<u32>(loc20, 0x3E8) = v17;
                u32 v18 = At<u32>((void*)v1, 0x18);
                u64 v19 = At<u64>((void*)v1, 0x8);
                u64 v20 = At<u64>((void*)v1, 0x10);
                At<u64>(loc20, 0x3F0) = v19;
                At<u64>(loc20, 0x3F8) = v20;
                At<u32>(loc20, 0x400) = v18;
                u32 m21;
                if (v2 == 0) {
                    m21 = v2;
                } else {
                    u32 m19;
                    u64 l3 = 0x20;
                    u64 l4 = 0x2C;
                    for (;;) {
                        u64 t11 = (u64)(v1 + l3);
                        u64 t12 = (u64)((u64)(u64)((loc20 + 0x3E8)) + l3);
                        u64 v21 = At<u64>((void*)t11, 0x0);
                        u64 v22 = At<u64>((void*)t11, 0x8);
                        At<u64>((void*)t12, 0x0) = v21;
                        At<u64>((void*)t12, 0x8) = v22;
                        u64 t13 = (u64)&((u64*)(v1))[l4];
                        u64 v23 = At<u64>((void*)t13, 0x0);
                        u64 t14 = (u64)&((u64*)((loc20 + 0x3E8)))[l4];
                        At<u64>((void*)t14, 0x0) = v23;
                        u32 v24 = (u32)At<u16>((void*)v1, 0x1C);
                        if ((u64)((u64)l4 - 0x2B) < (u64)v24) {
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m19 = v24;
                            break;
                        }
                    }
                    At<u16>(loc20, 0x404) = (u16)m19;
                    m21 = m19;
                }
                u32 v25 = (u32)At<u16>((void*)v1, 0x1E);
                if (v25 != 0) {
                    u32 t15 = (u32)(0x14u - v25);
                    u64 l5 = (u64)t15;
                    for (;;) {
                        u64 t16 = (u64)((u64)((u64)v1 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                        u64 v26 = At<u64>((void*)t16, 0x0);
                        u64 v27 = At<u64>((void*)t16, 0x8);
                        u64 t17 = (u64)((u64)(u64)((loc20 + 0x408)) + ((u64)(u32)(u32)l5 << 4));
                        At<u64>((void*)t17, 0x0) = v26;
                        At<u64>((void*)t17, 0x8) = v27;
                        u64 t18 = (u64)&((u64*)(v1 + 0x160))[(u64)(u32)(u32)l5];
                        u64 v28 = At<u64>((void*)t18, 0x0);
                        u64 t19 = (u64)&((u64*)((loc20 + 0x548)))[(u64)(u32)(u32)l5];
                        At<u64>((void*)t19, 0x0) = v28;
                        u32 t20 = (u32)((u32)l5 + 0x1u);
                        if (t20 != 0x14u) {
                            l5 = (u64)t20;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v29 = (u32)At<u16>((void*)v1, 0x1E);
                    At<u16>(loc20, 0x406) = (u16)v29;
                }
                m35 = v17;
                m32 = v19;
                m36 = v20;
                m37 = v18;
                m33 = m21;
            }
            m43 = m35;
            m40 = m32;
            m44 = m36;
            m45 = m37;
            m41 = m33;
        }
        u64 v30 = self->mUnk178;
        if (!(v30 == 0)) {
            if (!((u32)(m43 + 0x2u) != 0)) {
                u32 v31 = At<u32>((void*)v30, 0x1C);
                At<u32>(loc20, 0x3E8) = v31;
            }
            u64 v32 = At<u64>((void*)v30, 0x8);
            u64 v33 = At<u64>((void*)v30, 0x10);
            u64 t21 = (u64)(m40 | v32);
            u32 v34 = At<u32>((void*)v30, 0x18);
            u64 t22 = (u64)(m44 | v33);
            At<u64>(loc20, 0x3F0) = t21;
            At<u64>(loc20, 0x3F8) = t22;
            u32 t23 = (u32)(m45 | v34);
            u64 t24 = (u64)((u64)(u64)((loc20 + 0x3E8)) + ((u64)(u32)m41 << 4));
            At<u32>(loc20, 0x400) = t23;
            u64 v35 = At<u64>((void*)v30, 0x8);
            u64 v36 = At<u64>((void*)v30, 0x10);
            At<u64>((void*)t24, 0x20) = v35;
            At<u64>((void*)t24, 0x28) = v36;
            u64 t25 = (u64)((u64)(u64)((loc20 + 0x3E8)) + ((u64)(u32)m41 << 3));
            At<u64>((void*)t25, 0x160) = v30;
            u32 t26 = (u32)(m41 + 0x1u);
            At<u16>(loc20, 0x404) = (u16)t26;
        }
        u64 v37 = At<u64>(a4, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x30);
        u64 r1 = ((u64 (*)(u64, u32))v39)(v37, 0x2F);
        if (!(r1 == 0)) {
            At<u64>((void*)r1, 0x0) = 0x3F8000003F800000;
            At<u64>((void*)r1, 0x8) = 0x3F8000003F800000;
        }
        u64 v40 = At<u64>(a4, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x30);
        u64 r2 = ((u64 (*)(u64, u32))v42)(v40, 0x2E);
        if (!(r2 == 0)) {
            At<f32>((void*)r2, 0x0) = v0;
            At<f32>((void*)r2, 0x4) = v0;
            At<f32>((void*)r2, 0x8) = v0;
            At<u32>((void*)r2, 0xC) = 0x3F800000;
        }
        u64 v43 = At<u64>(G_71018238A0, 0);
        u64 m82;
        void* m85;
        void* m84;
        u64 m80;
        if ((u32)(u32)(u64)a11 == 0) {
            m82 = v43;
            m85 = a5;
            m84 = a6;
            m80 = r2;
        } else {
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v43, 0x8);
            At<u16>(loc20, 0x2D8) = 0x2;
            At<u16>(loc20, 0x309) = 0xFFFF;
            At<u64>(loc20, 0x30C) = 0x1FFFFFFFF;
            At<u64>(loc20, 0x314) = 0x0;
            At<u64>(loc20, 0x330) = v44;
            At<u64>(loc20, 0x338) = v45;
            u64 v46 = At<u64>(G_71013C2D30, 0);
            u64 v47 = At<u64>(G_71013C2D30, 0x8);
            At<u64>(loc20, 0x2E8) = 0x0;
            At<u64>(loc20, 0x2F0) = 0x0;
            At<u64>(loc20, 0x2F8) = 0x0;
            At<u64>(loc20, 0x300) = 0x0;
            At<u8>(loc20, 0x308) = 0x0;
            At<u8>(loc20, 0x30B) = 0x0;
            At<u64>(loc20, 0x3C0) = v46;
            u32 v48 = At<u32>(G_7101825398, 0);
            At<u64>(loc20, 0x3C8) = v47;
            At<u64>(loc20, 0x3D0) = 0x3F800000;
            At<u32>(loc20, 0x32C) = 0x0;
            At<u32>(loc20, 0x340) = 0xFFFFFFFF;
            At<u16>(loc20, 0x374) = 0xFF0F;
            At<u32>(loc20, 0x378) = 0x0;
            At<u32>(loc20, 0x3BC) = 0x1;
            At<u32>(loc20, 0x3D8) = v48;
            u32 v49 = At<u32>(G_710182EFB0, 0);
            At<u64>(loc20, 0x2DC) = 0x100000000;
            At<u32>(loc20, 0x2E4) = 0x1;
            At<u32>(loc20, 0x3DC) = v49;
            At<u64>(loc20, 0x3E0) = 0x3F80000000000000;
            At<u32>(loc20, 0x2D4) = 0x8;
            At<u64>(loc20, 0x31C) = 0x1;
            At<u64>(loc20, 0x324) = 0x100000000;
            Fn_RenderDrawContext_ApplyStates(a1, (loc20 + 0x2D4));
            u32 v50 = At<u32>(a2, 0x3B4);
            At<u64>(loc20, 0x4) = 0xFFFFFFFF;
            At<u32>(loc20, 0x30) = 0xFFFFFFFF;
            At<u8>(loc20, 0x15C) = 0x0;
            At<u64>(loc20, 0x38) = 0x1;
            At<u64>(loc20, 0x40) = 0x0;
            At<u32>(loc20, 0x0) = v50;
            u64 r4 = Fn_7100052C54((loc20 + 0x160), a1, (loc20 + 0x3E8), (loc20 + 0x0), 0xFFFFFFFF);
            u64 v51 = At<u64>(loc20, 0x168);
            void* m75;
            void* m74;
            u64 m72;
            if (v51 == 0) {
                m75 = a5;
                m74 = a6;
                m72 = r4;
            } else {
                u32 v52 = At<u32>(a5, 0x58);
                At<u32>(loc20, 0x0) = 0x0;
                At<u32>(loc20, 0x28) = v52;
                u32 v53 = At<u32>(a5, 0x0);
                if (!(v53 == 0)) {
                    u64 l6 = (u64)((u64)a5 + 0x28);
                    u64 l7 = 0x0;
                    u64 l8 = (u64)v53;
                    for (;;) {
                        u64 v54 = At<u64>((void*)l6, -0x18);
                        u64 t27 = (u64)((u64)(u64)((loc20 + 0x8)) + ((u64)(s32)(u32)l7 << 4));
                        u64 t28 = (u64)(l8 - 0x1ull);
                        u32 v55 = At<u32>((void*)l6, -0x8);
                        At<u64>((void*)t27, 0x0) = v54;
                        u32 v56 = At<u32>((void*)l6, 0x0);
                        At<u32>((void*)t27, 0x8) = v55;
                        At<u32>((void*)t27, 0xC) = v56;
                        u32 v57 = At<u32>(loc20, 0x0);
                        u32 t29 = (u32)(v57 + 0x1u);
                        At<u32>(loc20, 0x0) = t29;
                        if (l8 != 0x1ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x28);
                            u64 nl7 = (u64)t29;
                            u64 nl8 = t28;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v58 = At<u32>(a10, 0x58);
                At<u32>(loc20, 0x30) = 0x0;
                At<u32>(loc20, 0x58) = v58;
                u32 v59 = At<u32>(a10, 0x0);
                if (!(v59 == 0)) {
                    u64 l9 = 0x0;
                    u64 l10 = (u64)((u64)a10 + 0x28);
                    u64 l11 = (u64)v59;
                    for (;;) {
                        u64 v60 = At<u64>((void*)l10, -0x18);
                        u64 t30 = (u64)((u64)(u64)((loc20 + 0x38)) + ((u64)(s32)(u32)l9 << 4));
                        u64 t31 = (u64)(l11 - 0x1ull);
                        u32 v61 = At<u32>((void*)l10, -0x8);
                        At<u64>((void*)t30, 0x0) = v60;
                        u32 v62 = At<u32>((void*)l10, 0x0);
                        At<u32>((void*)t30, 0x8) = v61;
                        At<u32>((void*)t30, 0xC) = v62;
                        u32 v63 = At<u32>(loc20, 0x30);
                        u32 t32 = (u32)(v63 + 0x1u);
                        At<u32>(loc20, 0x30) = t32;
                        if (l11 != 0x1ull) {
                            u64 nl9 = (u64)t32;
                            u64 nl10 = (u64)((u64)l10 + 0x28);
                            u64 nl11 = t31;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v64 = At<u64>(a6, 0x8);
                u32 v65 = At<u32>(a6, 0x18);
                At<u64>(loc10, 0x0) = v64;
                u32 v66 = At<u32>(a6, 0x20);
                At<u32>(loc10, 0x8) = v65;
                At<u32>(loc10, 0xC) = v66;
                Fn_710006C07C(a1, (loc20 + 0x0), (loc10 + 0x0), 0x3, 0x0, (u64)(u32)a7, 0x0, 0x0, (u64)(u32)(u32)(u64)a11);
                u64 v67 = At<u64>(loc20, 0x168);
                u64 m66;
                if (v67 == 0) {
                    m66 = v67;
                } else {
                    u64 v68 = At<u64>(loc20, 0x160);
                    u64 v69 = At<u64>((void*)v67, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x58);
                    u64 r6 = ((u64 (*)(u64, u64, void*))v70)(v67, v68, (loc20 + 0x170));
                    m66 = r6;
                }
                m75 = a5;
                m74 = a6;
                m72 = m66;
            }
            u64 v71 = At<u64>(G_71018238A0, 0);
            m82 = v71;
            m85 = m75;
            m84 = m74;
            m80 = m72;
        }
        u64 m115;
        if ((u32)(u32)(u64)a9 == 0) {
            m115 = m80;
        } else {
            At<u64>(loc20, 0x2E8) = 0x0;
            At<u16>(loc20, 0x2D8) = 0x2;
            At<u16>(loc20, 0x309) = 0xFFFF;
            At<u64>(loc20, 0x30C) = 0x1FFFFFFFF;
            At<u64>(loc20, 0x314) = 0x0;
            At<u64>(loc20, 0x2F0) = 0x0;
            At<u64>(loc20, 0x2F8) = 0x0;
            At<u64>(loc20, 0x300) = 0x0;
            At<u8>(loc20, 0x308) = 0x0;
            At<u8>(loc20, 0x30B) = 0x0;
            At<u32>(loc20, 0x32C) = 0x0;
            At<u32>(loc20, 0x340) = 0xFFFFFFFF;
            At<u16>(loc20, 0x374) = 0xFF0F;
            At<u32>(loc20, 0x378) = 0x0;
            At<u32>(loc20, 0x3BC) = 0x1;
            At<u32>(loc20, 0x2E4) = 0x1;
            At<u64>(loc20, 0x31C) = 0x1;
            At<u64>(loc20, 0x324) = 0x100000000;
            u64 v72 = At<u64>((void*)m82, 0x0);
            u64 v73 = At<u64>((void*)m82, 0x8);
            At<u64>(loc20, 0x330) = v72;
            At<u64>(loc20, 0x338) = v73;
            u64 v74 = At<u64>(G_71013C2D30, 0);
            u64 v75 = At<u64>(G_71013C2D30, 0x8);
            At<u64>(loc20, 0x3C0) = v74;
            u32 v76 = At<u32>(G_7101825398, 0);
            At<u64>(loc20, 0x3C8) = v75;
            At<u64>(loc20, 0x3D0) = 0x3F800000;
            At<u32>(loc20, 0x3D8) = v76;
            u32 v77 = At<u32>(G_710182EFB0, 0);
            At<u32>(loc20, 0x3DC) = v77;
            At<u64>(loc20, 0x3E0) = 0x3F80000000000000;
            At<u32>(loc20, 0x2D4) = 0x8;
            At<u64>(loc20, 0x2DC) = 0x400000001;
            Fn_RenderDrawContext_ApplyStates(a1, (loc20 + 0x2D4));
            u32 v78 = At<u32>(a2, 0x3B4);
            At<u64>(loc20, 0x4) = 0xFFFFFFFF;
            At<u32>(loc20, 0x30) = 0xFFFFFFFF;
            At<u8>(loc20, 0x15C) = 0x0;
            At<u64>(loc20, 0x38) = 0x1;
            At<u64>(loc20, 0x40) = 0x0;
            At<u32>(loc20, 0x0) = v78;
            u64 r8 = Fn_7100052C54((loc20 + 0x160), a1, (loc20 + 0x3E8), (loc20 + 0x0), 0xFFFFFFFF);
            u64 v79 = At<u64>(loc20, 0x168);
            u64 m109;
            if (v79 == 0) {
                m109 = r8;
            } else {
                u32 v80 = At<u32>((void*)m85, 0x58);
                At<u32>(loc20, 0x0) = 0x0;
                At<u32>(loc20, 0x28) = v80;
                u32 v81 = At<u32>((void*)m85, 0x0);
                if (!(v81 == 0)) {
                    u64 l12 = (u64)((u64)m85 + 0x28);
                    u64 l13 = 0x0;
                    u64 l14 = (u64)v81;
                    for (;;) {
                        u64 v82 = At<u64>((void*)l12, -0x18);
                        u64 t33 = (u64)((u64)(u64)((loc20 + 0x8)) + ((u64)(s32)(u32)l13 << 4));
                        u64 t34 = (u64)(l14 - 0x1ull);
                        u32 v83 = At<u32>((void*)l12, -0x8);
                        At<u64>((void*)t33, 0x0) = v82;
                        u32 v84 = At<u32>((void*)l12, 0x0);
                        At<u32>((void*)t33, 0x8) = v83;
                        At<u32>((void*)t33, 0xC) = v84;
                        u32 v85 = At<u32>(loc20, 0x0);
                        u32 t35 = (u32)(v85 + 0x1u);
                        At<u32>(loc20, 0x0) = t35;
                        if (l14 != 0x1ull) {
                            u64 nl12 = (u64)((u64)l12 + 0x28);
                            u64 nl13 = (u64)t35;
                            u64 nl14 = t34;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v86 = At<u32>(a8, 0x58);
                At<u32>(loc20, 0x30) = 0x0;
                At<u32>(loc20, 0x58) = v86;
                u32 v87 = At<u32>(a8, 0x0);
                if (!(v87 == 0)) {
                    u64 l15 = 0x0;
                    u64 l16 = (u64)((u64)a8 + 0x28);
                    u64 l17 = (u64)v87;
                    for (;;) {
                        u64 v88 = At<u64>((void*)l16, -0x18);
                        u64 t36 = (u64)((u64)(u64)((loc20 + 0x38)) + ((u64)(s32)(u32)l15 << 4));
                        u64 t37 = (u64)(l17 - 0x1ull);
                        u32 v89 = At<u32>((void*)l16, -0x8);
                        At<u64>((void*)t36, 0x0) = v88;
                        u32 v90 = At<u32>((void*)l16, 0x0);
                        At<u32>((void*)t36, 0x8) = v89;
                        At<u32>((void*)t36, 0xC) = v90;
                        u32 v91 = At<u32>(loc20, 0x30);
                        u32 t38 = (u32)(v91 + 0x1u);
                        At<u32>(loc20, 0x30) = t38;
                        if (l17 != 0x1ull) {
                            u64 nl15 = (u64)t38;
                            u64 nl16 = (u64)((u64)l16 + 0x28);
                            u64 nl17 = t37;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v92 = At<u64>((void*)m84, 0x8);
                u32 v93 = At<u32>((void*)m84, 0x18);
                At<u64>(loc10, 0x0) = v92;
                u32 v94 = At<u32>((void*)m84, 0x20);
                At<u32>(loc10, 0x8) = v93;
                At<u32>(loc10, 0xC) = v94;
                Fn_710006C07C(a1, (loc20 + 0x0), (loc10 + 0x0), 0x3, 0x0, (u64)(u32)a7, 0x0, 0x0, (u64)(u32)(u32)(u64)a9);
                u64 v95 = At<u64>(loc20, 0x168);
                u64 m103;
                if (v95 == 0) {
                    m103 = v95;
                } else {
                    u64 v96 = At<u64>(loc20, 0x160);
                    u64 v97 = At<u64>((void*)v95, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x58);
                    u64 r10 = ((u64 (*)(u64, u64, void*))v98)(v95, v96, (loc20 + 0x170));
                    m103 = r10;
                }
                m109 = m103;
            }
            m115 = m109;
        }
        m122 = m115;
    } else {
        m122 = (u64)(u64)self;
    }
    return m122;
}
