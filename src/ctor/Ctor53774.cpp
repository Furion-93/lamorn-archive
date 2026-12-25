// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
u64 Fn_7100052C54(void*, u64, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_710006C07C(u64, void*, void*, u32, u32, u32, u32, u32, u32) __asm__("Fn_710006C07C");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj53774 {
    u8 mPad0[0x178];
    u64 mUnk178;  // 0x178
};

void Init53774(Obj53774* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u32 a8, u8* a9, u32 a10);

// 0x7100053774
void Init53774(Obj53774* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u32 a8, u8* a9, u32 a10) {
    alignas(16) u8 loc20[0x660];
    alignas(16) u8 loc10[0x10];
    u64 m108;
    if ((u32)(u32)(u64)a10 != 0) {
        At<u8>(loc20, 0x508) = 0x0;
        At<u16>(loc20, 0x4D8) = 0x2;
        At<u16>(loc20, 0x509) = 0xFFFF;
        f32 v0 = At<f32>(a3, 0x110);
        At<u64>(loc20, 0x4E8) = 0x0;
        At<u64>(loc20, 0x4F0) = 0x0;
        At<u64>(loc20, 0x4F8) = 0x0;
        At<u64>(loc20, 0x500) = 0x0;
        At<u8>(loc20, 0x50B) = 0x0;
        At<u64>(loc20, 0x50C) = 0x1FFFFFFFF;
        At<u64>(loc20, 0x514) = 0x0;
        u64 v1 = G_71018238A0;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v1, 0x8);
        At<u64>(loc20, 0x51C) = 0x1;
        At<u64>(loc20, 0x524) = 0x100000000;
        At<u32>(loc20, 0x5BC) = 0x1;
        At<u64>(loc20, 0x538) = v3;
        At<u64>(loc20, 0x530) = v2;
        At<u16>(loc20, 0x574) = 0xFF0F;
        u64 v4 = At<u64>(G_71013C2D30, 0);
        u64 v5 = At<u64>(G_71013C2D30, 0x8);
        At<u32>(loc20, 0x52C) = 0x0;
        At<u32>(loc20, 0x540) = 0xFFFFFFFF;
        At<u32>(loc20, 0x578) = 0x0;
        At<u64>(loc20, 0x4DC) = 0x100000000;
        At<u32>(loc20, 0x4E4) = 0x0;
        At<u64>(loc20, 0x5C8) = v5;
        u32 v6 = At<u32>(G_7101825398, 0);
        At<u64>(loc20, 0x5C0) = v4;
        At<u64>(loc20, 0x5D0) = 0x3F800000;
        At<u32>(loc20, 0x5D8) = v6;
        u32 v7 = At<u32>(G_710182EFB0, 0);
        At<u32>(loc20, 0x5DC) = v7;
        At<u64>(loc20, 0x5E0) = 0x3F80000000000000;
        At<u32>(loc20, 0x4D4) = 0x8;
        Fn_RenderDrawContext_ApplyStates(a1, (loc20 + 0x4D4));
        At<u32>(loc20, 0x2D0) = 0xFFFFFFFE;
        Fn_memset((loc20 + 0x2D8), 0x0, 0x1F8);
        u64 v8 = At<u64>(a2, 0x18);
        u32 m49;
        u64 m40;
        u64 m50;
        u32 m51;
        u32 m41;
        if (v8 == 0) {
            goto tail0;
        }
        {
            u32 v9 = (u32)At<u16>((void*)v8, 0x1C);
            u32 m33;
            u64 m24;
            u64 m34;
            u32 m35;
            u32 m25;
            if (v9 == 0) {
                u32 v10 = (u32)At<u16>((void*)v8, 0x1E);
                if (v10 != 0) {
                    goto tail1;
                } else {
                    goto tail0;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u32 v11 = At<u32>((void*)v8, 0x0);
                At<u32>(loc20, 0x2D0) = v11;
                u32 v12 = At<u32>((void*)v8, 0x18);
                u64 v13 = At<u64>((void*)v8, 0x8);
                u64 v14 = At<u64>((void*)v8, 0x10);
                At<u64>(loc20, 0x2D8) = v13;
                At<u64>(loc20, 0x2E0) = v14;
                At<u32>(loc20, 0x2E8) = v12;
                u32 m3;
                if (v9 == 0) {
                    m3 = v9;
                } else {
                    u32 m1;
                    u64 l0 = 0x20;
                    u64 l1 = 0x2C;
                    for (;;) {
                        u64 t0 = (u64)(v8 + l0);
                        u64 t1 = (u64)((u64)(u64)((loc20 + 0x2D0)) + l0);
                        u64 v15 = At<u64>((void*)t0, 0x0);
                        u64 v16 = At<u64>((void*)t0, 0x8);
                        At<u64>((void*)t1, 0x0) = v15;
                        At<u64>((void*)t1, 0x8) = v16;
                        u64 t2 = (u64)&((u64*)((u8*)v8))[l1];
                        u64 v17 = At<u64>((void*)t2, 0x0);
                        u64 t3 = (u64)&((u64*)((loc20 + 0x2D0)))[l1];
                        At<u64>((void*)t3, 0x0) = v17;
                        u32 v18 = (u32)At<u16>((void*)v8, 0x1C);
                        if ((u64)((u64)l1 - 0x2B) < (u64)v18) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = v18;
                            break;
                        }
                    }
                    At<u16>(loc20, 0x2EC) = (u16)m1;
                    m3 = m1;
                }
                u32 v19 = (u32)At<u16>((void*)v8, 0x1E);
                if (v19 != 0) {
                    u32 t4 = (u32)(0x14u - v19);
                    u64 l2 = (u64)t4;
                    for (;;) {
                        u64 t5 = (u64)((u64)((u64)v8 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                        u64 v20 = At<u64>((void*)t5, 0x0);
                        u64 v21 = At<u64>((void*)t5, 0x8);
                        u64 t6 = (u64)((u64)(u64)((loc20 + 0x2F0)) + ((u64)(u32)(u32)l2 << 4));
                        At<u64>((void*)t6, 0x0) = v20;
                        At<u64>((void*)t6, 0x8) = v21;
                        u64 t7 = (u64)&((u64*)((u8*)v8 + 0x160))[(u64)(u32)(u32)l2];
                        u64 v22 = At<u64>((void*)t7, 0x0);
                        u64 t8 = (u64)&((u64*)((loc20 + 0x430)))[(u64)(u32)(u32)l2];
                        At<u64>((void*)t8, 0x0) = v22;
                        u32 t9 = (u32)((u32)l2 + 0x1u);
                        if (t9 != 0x14u) {
                            l2 = (u64)t9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v23 = (u32)At<u16>((void*)v8, 0x1E);
                    At<u16>(loc20, 0x2EE) = (u16)v23;
                }
                m33 = v11;
                m24 = v13;
                m34 = v14;
                m35 = v12;
                m25 = m3;
            }
            m49 = m33;
            m40 = m24;
            m50 = m34;
            m51 = m35;
            m41 = m25;
            goto tail3;
        }
        tail0:;
        {
            m49 = 0xFFFFFFFE;
            m40 = 0x0;
            m50 = 0x0;
            m51 = 0x0;
            m41 = 0x0;
        }
        tail3:;
        u64 v24 = self->mUnk178;
        if (!(v24 == 0)) {
            if (!((u32)(m49 + 0x2u) != 0)) {
                u32 v25 = At<u32>((void*)v24, 0x1C);
                At<u32>(loc20, 0x2D0) = v25;
            }
            u64 v26 = At<u64>((void*)v24, 0x8);
            u64 v27 = At<u64>((void*)v24, 0x10);
            u64 t10 = (u64)(m40 | v26);
            u32 v28 = At<u32>((void*)v24, 0x18);
            u64 t11 = (u64)(m50 | v27);
            At<u64>(loc20, 0x2D8) = t10;
            At<u64>(loc20, 0x2E0) = t11;
            u32 t12 = (u32)(m51 | v28);
            u64 t13 = (u64)((u64)(u64)((loc20 + 0x2D0)) + ((u64)(u32)m41 << 4));
            At<u32>(loc20, 0x2E8) = t12;
            u64 v29 = At<u64>((void*)v24, 0x8);
            u64 v30 = At<u64>((void*)v24, 0x10);
            At<u64>((void*)t13, 0x20) = v29;
            At<u64>((void*)t13, 0x28) = v30;
            u64 t14 = (u64)((u64)(u64)((loc20 + 0x2D0)) + ((u64)(u32)m41 << 3));
            At<u64>((void*)t14, 0x160) = v24;
            u32 t15 = (u32)(m41 + 0x1u);
            At<u16>(loc20, 0x2EC) = (u16)t15;
        }
        u64 v31 = At<u64>(a4, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x30);
        u64 r2 = ((u64 (*)(u64, u32))v33)(v31, 0x2F);
        if (!(r2 == 0)) {
            At<u64>((void*)r2, 0x0) = 0x3F8000003F800000;
            At<u64>((void*)r2, 0x8) = 0x3F8000003F800000;
        }
        u64 v34 = At<u64>(a4, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x30);
        u64 r3 = ((u64 (*)(u64, u32))v36)(v34, 0x2E);
        if (!(r3 == 0)) {
            At<f32>((void*)r3, 0x0) = v0;
            At<f32>((void*)r3, 0x4) = v0;
            At<f32>((void*)r3, 0x8) = v0;
            At<u32>((void*)r3, 0xC) = 0x3F800000;
        }
        u32 v37 = At<u32>(a2, 0x3B4);
        At<u64>(loc20, 0x4) = 0xFFFFFFFF;
        At<u32>(loc20, 0x30) = 0xFFFFFFFF;
        At<u64>(loc20, 0x38) = 0x1;
        At<u64>(loc20, 0x40) = 0x0;
        At<u8>(loc20, 0x15C) = 0x0;
        At<u32>(loc20, 0x0) = v37;
        u64 r4 = Fn_7100052C54((loc20 + 0x160), a1, (loc20 + 0x2D0), (loc20 + 0x0), 0xFFFFFFFF);
        u64 v38 = At<u64>(loc20, 0x168);
        u64 m94;
        if (v38 == 0) {
            m94 = r4;
        } else {
            u32 v39 = At<u32>(a5, 0x58);
            At<u32>(loc20, 0x0) = 0x0;
            At<u32>(loc20, 0x28) = v39;
            u32 v40 = At<u32>(a5, 0x0);
            if (!(v40 == 0)) {
                u64 l3 = (u64)((u64)a5 + 0x28);
                u64 l4 = 0x0;
                u64 l5 = (u64)v40;
                for (;;) {
                    u64 v41 = At<u64>((void*)l3, -0x18);
                    u64 t16 = (u64)((u64)(u64)((loc20 + 0x8)) + ((u64)(s32)(u32)l4 << 4));
                    u64 t17 = (u64)(l5 - 0x1ull);
                    u32 v42 = At<u32>((void*)l3, -0x8);
                    At<u64>((void*)t16, 0x0) = v41;
                    u32 v43 = At<u32>((void*)l3, 0x0);
                    At<u32>((void*)t16, 0x8) = v42;
                    At<u32>((void*)t16, 0xC) = v43;
                    u32 v44 = At<u32>(loc20, 0x0);
                    u32 t18 = (u32)(v44 + 0x1u);
                    At<u32>(loc20, 0x0) = t18;
                    if (l5 != 0x1ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x28);
                        u64 nl4 = (u64)t18;
                        u64 nl5 = t17;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v45 = At<u32>(a9, 0x58);
            At<u32>(loc20, 0x30) = 0x0;
            At<u32>(loc20, 0x58) = v45;
            u32 v46 = At<u32>(a9, 0x0);
            if (!(v46 == 0)) {
                u64 l6 = 0x0;
                u64 l7 = (u64)((u64)a9 + 0x28);
                u64 l8 = (u64)v46;
                for (;;) {
                    u64 v47 = At<u64>((void*)l7, -0x18);
                    u64 t19 = (u64)((u64)(u64)((loc20 + 0x38)) + ((u64)(s32)(u32)l6 << 4));
                    u64 t20 = (u64)(l8 - 0x1ull);
                    u32 v48 = At<u32>((void*)l7, -0x8);
                    At<u64>((void*)t19, 0x0) = v47;
                    u32 v49 = At<u32>((void*)l7, 0x0);
                    At<u32>((void*)t19, 0x8) = v48;
                    At<u32>((void*)t19, 0xC) = v49;
                    u32 v50 = At<u32>(loc20, 0x30);
                    u32 t21 = (u32)(v50 + 0x1u);
                    At<u32>(loc20, 0x30) = t21;
                    if (l8 != 0x1ull) {
                        u64 nl6 = (u64)t21;
                        u64 nl7 = (u64)((u64)l7 + 0x28);
                        u64 nl8 = t20;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v51 = At<u64>(a6, 0x8);
            u32 v52 = At<u32>(a6, 0x18);
            At<u64>(loc10, 0x0) = v51;
            u32 v53 = At<u32>(a6, 0x20);
            At<u32>(loc10, 0x8) = v52;
            At<u32>(loc10, 0xC) = v53;
            Fn_710006C07C(a1, (loc20 + 0x0), (loc10 + 0x0), 0x1, (u64)(u32)a7, (u64)(u32)(u32)(u64)a8, 0x0, 0x0, (u64)(u32)(u32)(u64)a10);
            u64 v54 = At<u64>(loc20, 0x168);
            u64 m88;
            if (v54 == 0) {
                m88 = v54;
            } else {
                u64 v55 = At<u64>(loc20, 0x160);
                u64 v56 = At<u64>((void*)v54, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x58);
                u64 r6 = ((u64 (*)(u64, u64, void*))v57)(v54, v55, (loc20 + 0x170));
                m88 = r6;
            }
            m94 = m88;
        }
        m108 = m94;
    } else {
        m108 = (u64)(u64)self;
    }
}
