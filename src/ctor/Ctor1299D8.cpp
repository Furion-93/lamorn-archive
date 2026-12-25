// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Generated (JUNK UNDEF UNDEFJ); the first stack argument is a byte (u8 a8). Status M: equiv REAL-EQUAL with
// tools/synth/Draw1299D8.py (--max-insns 60000), 100 % / 97 %. The pass record built at frame + 0x358.. is only
// read by stubbed callees through a pointer to a pointer, so equiv does not compare it.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_710000F510(void*, u32, u32, u32, u32, u32, u32) __asm__("Fn_710000F510");
void Fn_71000239C4(u64, u64) __asm__("Fn_71000239C4");
void Fn_7100052C54(void*, void*, void*, void*, u32) __asm__("Fn_7100052C54");
void Fn_7100B84778(u64, void*, u64) __asm__("Fn_7100B84778");
void Fn_7100DA947C(u64, void*, u32) __asm__("Fn_7100DA947C");
void Fn_7100DA951C(u64, void*, u32) __asm__("Fn_7100DA951C");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(void*, u64, u64, u64, u64, u64, u64) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u32) __asm__("memset");

struct Obj1299D8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

u64 Fn_71001299D8(Obj1299D8* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8 a8, u64 a9) __asm__("Fn_71001299D8");

// 0x71001299D8
u64 Fn_71001299D8(Obj1299D8* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8 a8, u64 a9) {
    alignas(8) u8 loc8[0x78];
    alignas(16) u8 loc80[0x770];
    u32 v0 = At<u32>(a6, 0x0);
    u64 m211;
    if (v0 == 0) {
        m211 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s8)At<u8>(a3, 0xC);
        u64 t0 = (u64)((u64)(u64)a3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        Fn_71000239C4(t1, a7);
        At<u64>(loc80, 0x608) = 0x0;
        u64 v2 = At<u64>(G_71013C2D30, 0);
        u64 v3 = At<u64>(G_71013C2D38, 0);
        u64 t2 = (u64)((u64)a9 & 0x38ull);
        At<u16>(loc80, 0x629) = 0xFFFF;
        At<u16>(loc80, 0x694) = 0xFF0F;
        At<u64>(loc80, 0x610) = 0x0;
        At<u64>(loc80, 0x618) = 0x0;
        At<u64>(loc80, 0x6E0) = v2;
        u32 v4 = At<u32>(G_7101825398, 0);
        At<u64>(loc80, 0x6E8) = v3;
        At<u64>(loc80, 0x6F0) = 0x3F800000;
        At<u64>(loc80, 0x620) = 0x0;
        At<u8>(loc80, 0x628) = 0x0;
        At<u8>(loc80, 0x62B) = 0x0;
        At<u32>(loc80, 0x698) = 0x0;
        At<u32>(loc80, 0x6DC) = 0x1;
        At<u32>(loc80, 0x6F8) = v4;
        u32 v5 = At<u32>(G_710182EFB0, 0);
        At<u32>(loc80, 0x604) = 0x1;
        At<u32>(loc80, 0x6FC) = v5;
        At<u64>(loc80, 0x700) = 0x3F80000000000000;
        u32 v6 = At<u32>(a4, 0x3B8);
        At<u64>(loc80, 0x5FC) = 0x400000001;
        At<u16>(loc80, 0x5F8) = 0x2;
        u32 t3 = (u32)(((v6 != 0x0u) ? t2 != 0x0ull : 0) ? 0x2u : 0x0u);
        u64 t4 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t3 << 4));
        u64 t5 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t3 << 4));
        u64 v7 = At<u64>((void*)t4, 0x4);
        u32 v8 = At<u32>((void*)t4, 0xC);
        u64 v9 = At<u64>((void*)t5, 0x4);
        u32 v10 = At<u32>((void*)t5, 0xC);
        u64 v11 = At<u64>(G_71018238A0, 0);
        At<u32>(loc80, 0x634) = t3;
        At<u32>(loc80, 0x630) = 0x1;
        At<void*>(loc80, 0x4D0) = a3;
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v11, 0x8);
        At<u64>(loc80, 0x638) = v7;
        At<u64>(loc80, 0x644) = v9;
        At<u32>(loc80, 0x640) = v8;
        At<u32>(loc80, 0x64C) = v10;
        At<u64>(loc80, 0x650) = v12;
        At<u64>(loc80, 0x658) = v13;
        At<u32>(loc80, 0x5F4) = 0xB;
        At<u32>(loc80, 0x660) = 0xFFFFFFFF;
        At<u32>(loc80, 0x62C) = 0xFFFFFFFF;
        At<void*>(loc8, 0x18) = (loc80 + 0x4D8);
        Fn_memcpy((loc80 + 0x4D8), (u8*)a3 + 0x9B0, 0x38);
        u32 v14 = At<u32>(a3, 0x9E8);
        At<u32>(loc80, 0x510) = v14;
        u64 v15 = (u64)(s32)At<u32>(a3, 0x9EC);
        At<u32>(loc80, 0x514) = (u32)v15;
        if (!((u32)v15 == 0)) {
            u64 t6 = (u64)(v15 + (v15 << 1));
            u64 t7 = (u64)(t6 << 4);
            Fn_memcpy((loc80 + 0x518), (u8*)a3 + 0x9F0, t7);
        }
        At<u32>(loc8, 0x2C) = (u32)(u8)(u64)a8;
        u64 t8 = (u64)((u64)a2 + 0x14FCull);
        At<u64>(loc8, 0x20) = t8;
        u32 v16 = (u32)At<u16>(a3, 0xA50);
        At<u16>(loc80, 0x578) = (u16)v16;
        u64 v17 = (u64)(s32)At<u32>(a3, 0xA54);
        At<u32>(loc80, 0x57C) = (u32)v17;
        if ((u32)v17 != 0) {
            u64 t9 = (u64)(v17 << 4);  // cold
            Fn_memcpy((loc80 + 0x580), (u8*)a3 + 0xA58, t9);  // cold
        }
        Fn_memcpy((loc80 + 0x5C0), (u8*)a3 + 0xA98, 0x2C);
        Fn_RenderDrawContext_ApplyStates(a3, (loc80 + 0x5F4));
        At<u64>(loc8, 0x58) = a9;
        At<void*>(loc8, 0x38) = (u8*)a6 + 0x4E0;
        At<void*>(loc8, 0x8) = (u8*)a5 + 0x20;
        At<u64>(loc8, 0x10) = (u64)(u64)a2;
        At<void*>(loc8, 0x60) = (u8*)a6 + 0x4;
        At<void*>(loc8, 0x68) = (loc80 + 0x430);
        u64 t10 = (u64)(s32)(u32)a1;
        At<void*>(loc8, 0x48) = (u8*)a2 + 0xC0;
        At<void*>(loc8, 0x50) = (loc80 + 0x2D8);
        At<void*>(loc8, 0x70) = (loc80 + 0x2F0);
        At<void*>(loc8, 0x0) = (u8*)a5 + 0x160;
        At<void*>(loc8, 0x30) = (loc80 + 0x170);
        At<u64>(loc8, 0x40) = t10;
        u64 l0 = (u64)(u64)a4;
        u64 l1 = 0x0;
        u64 l2 = (u64)((u64)a2 + 0x220);
        u64 l3 = (u64)((u64)a2 + 0xE0);
        u64 l4 = a9;
        for (;;) {
            u32 t11 = (u32)((u32)l4 >> ((u32)l1 & 31));
            u64 m204;
            if (((t11 >> 0) & 1) == 0) {
                m204 = l4;
            } else {
                u64 v18 = At<u64>(loc8, 0x60);
                u64 t12 = (u64)(v18 + l1 * 0x7Cull);
                u32 v19 = At<u32>((void*)t12, 0x78);
                u64 m202;
                if ((s32)v19 < (s32)0x1u) {
                    m202 = l4;
                } else {
                    u64 v20 = At<u64>(loc8, 0x50);
                    At<u32>(loc80, 0x2D0) = 0xFFFFFFFE;
                    u64 r6 = Fn_memset(v20, 0x0, 0x1F8);
                    u32 m43;
                    u64 m41;
                    u64 m45;
                    u32 m40;
                    u32 m44;
                    u32 m42;
                    if ((u64)(u64)a5 == 0) {
                        m43 = 0xFFFFFFFE;
                        m41 = 0x0;
                        m45 = 0x0;
                        m40 = 0x0;
                        m44 = 0x0;
                        m42 = 0x0;
                    } else {
                        u32 v21 = (u32)At<u16>(a5, 0x1C);
                        u32 m37;
                        u64 m35;
                        u64 m39;
                        u32 m34;
                        u32 m38;
                        u32 m36;
                        if ((u64)v21 == 0) {
                            u32 v22 = (u32)At<u16>(a5, 0x1E);
                            u32 m23;
                            u64 m21;
                            u64 m25;
                            u32 m20;
                            u32 m24;
                            u32 m22;
                            if (v22 != 0) {
                                u32 v23 = At<u32>(a5, 0x0);
                                At<u32>(loc80, 0x2D0) = v23;
                                u32 v24 = At<u32>(a5, 0x18);
                                u64 v25 = At<u64>(a5, 0x8);
                                u64 v26 = At<u64>(a5, 0x10);
                                At<u64>(loc80, 0x2D8) = v25;
                                At<u64>(loc80, 0x2E0) = v26;
                                At<u32>(loc80, 0x2E8) = v24;
                                if (!(v21 == 0)) {
                                    u64 t13 = (u64)(-(u64)v21);
                                    u64 l5 = 0x2C;
                                    u64 l6 = 0x20;
                                    for (;;) {
                                        u64 t14 = (u64)((u64)(u64)a5 + l6);
                                        u64 t15 = (u64)((u64)(u64)((loc80 + 0x2D0)) + l6);
                                        u64 v27 = At<u64>((void*)t14, 0x0);
                                        u64 v28 = At<u64>((void*)t14, 0x8);
                                        At<u64>((void*)t15, 0x0) = v27;
                                        At<u64>((void*)t15, 0x8) = v28;
                                        u64 t16 = (u64)(a5) + (l5 << 3);
                                        u64 v29 = At<u64>((void*)t16, 0x0);
                                        u64 t17 = (u64)((loc80 + 0x2D0)) + (l5 << 3);
                                        At<u64>((void*)t17, 0x0) = v29;
                                        u64 t18 = (u64)(t13 + (u64)((u64)l5 + 0x1));
                                        if (t18 != 0x2Cull) {
                                            u64 nl5 = (u64)((u64)l5 + 0x1);
                                            u64 nl6 = (u64)((u64)l6 + 0x10);
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<u16>(loc80, 0x2EC) = (u16)v21;
                                }
                                u32 v30 = (u32)At<u16>(a5, 0x1E);
                                if (v30 != 0) {
                                    u32 t19 = (u32)(0x14u - v30);
                                    u64 l7 = (u64)t19;
                                    for (;;) {
                                        u64 v31 = At<u64>(loc8, 0x0);
                                        u64 v32 = At<u64>(loc8, 0x8);
                                        u64 t20 = (u64)(v32 + ((u64)(u32)(u32)l7 << 4));
                                        u64 v33 = At<u64>(loc8, 0x70);
                                        u64 t21 = (u64)(v33 + ((u64)(u32)(u32)l7 << 4));
                                        u64 t22 = (u64)((u8*)v31) + ((u64)(u32)(u32)l7 << 3);
                                        u64 v34 = At<u64>((void*)t22, 0x0);
                                        u64 v35 = At<u64>((void*)t20, 0x0);
                                        u64 v36 = At<u64>((void*)t20, 0x8);
                                        At<u64>((void*)t21, 0x0) = v35;
                                        At<u64>((void*)t21, 0x8) = v36;
                                        u64 v37 = At<u64>(loc8, 0x68);
                                        u64 t23 = (u64)((u8*)v37) + ((u64)(u32)(u32)l7 << 3);
                                        At<u64>((void*)t23, 0x0) = v34;
                                        u32 t24 = (u32)((u32)l7 + 0x1u);
                                        if (t24 != 0x14u) {
                                            l7 = (u64)t24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<u16>(loc80, 0x2EE) = (u16)v30;
                                }
                                m23 = v23;
                                m21 = v25;
                                m25 = v26;
                                m20 = v24;
                                m24 = v21;
                                m22 = v30;
                            } else {
                                m23 = 0xFFFFFFFE;
                                m21 = 0x0;
                                m25 = 0x0;
                                m20 = 0x0;
                                m24 = 0x0;
                                m22 = 0x0;
                            }
                            m37 = m23;
                            m35 = m21;
                            m39 = m25;
                            m34 = m20;
                            m38 = m24;
                            m36 = m22;
                        } else {
                            u32 v38 = At<u32>(a5, 0x0);
                            At<u32>(loc80, 0x2D0) = v38;
                            u32 v39 = At<u32>(a5, 0x18);
                            u64 v40 = At<u64>(a5, 0x8);
                            u64 v41 = At<u64>(a5, 0x10);
                            At<u64>(loc80, 0x2D8) = v40;
                            At<u64>(loc80, 0x2E0) = v41;
                            At<u32>(loc80, 0x2E8) = v39;
                            if (!(v21 == 0)) {
                                u64 t25 = (u64)(-(u64)v21);
                                u64 l8 = 0x2C;
                                u64 l9 = 0x20;
                                for (;;) {
                                    u64 t26 = (u64)((u64)(u64)a5 + l9);
                                    u64 t27 = (u64)((u64)(u64)((loc80 + 0x2D0)) + l9);
                                    u64 v42 = At<u64>((void*)t26, 0x0);
                                    u64 v43 = At<u64>((void*)t26, 0x8);
                                    At<u64>((void*)t27, 0x0) = v42;
                                    At<u64>((void*)t27, 0x8) = v43;
                                    u64 t28 = (u64)(a5) + (l8 << 3);
                                    u64 v44 = At<u64>((void*)t28, 0x0);
                                    u64 t29 = (u64)((loc80 + 0x2D0)) + (l8 << 3);
                                    At<u64>((void*)t29, 0x0) = v44;
                                    u64 t30 = (u64)(t25 + (u64)((u64)l8 + 0x1));
                                    if (t30 != 0x2Cull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                        u64 nl9 = (u64)((u64)l9 + 0x10);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u16>(loc80, 0x2EC) = (u16)v21;
                            }
                            u32 v45 = (u32)At<u16>(a5, 0x1E);
                            if (v45 != 0) {
                                u32 t31 = (u32)(0x14u - v45);
                                u64 l10 = (u64)t31;
                                for (;;) {
                                    u64 v46 = At<u64>(loc8, 0x0);
                                    u64 v47 = At<u64>(loc8, 0x8);
                                    u64 t32 = (u64)(v47 + ((u64)(u32)(u32)l10 << 4));
                                    u64 v48 = At<u64>(loc8, 0x70);
                                    u64 t33 = (u64)(v48 + ((u64)(u32)(u32)l10 << 4));
                                    u64 t34 = (u64)((u8*)v46) + ((u64)(u32)(u32)l10 << 3);
                                    u64 v49 = At<u64>((void*)t34, 0x0);
                                    u64 v50 = At<u64>((void*)t32, 0x0);
                                    u64 v51 = At<u64>((void*)t32, 0x8);
                                    At<u64>((void*)t33, 0x0) = v50;
                                    At<u64>((void*)t33, 0x8) = v51;
                                    u64 v52 = At<u64>(loc8, 0x68);
                                    u64 t35 = (u64)((u8*)v52) + ((u64)(u32)(u32)l10 << 3);
                                    At<u64>((void*)t35, 0x0) = v49;
                                    u32 t36 = (u32)((u32)l10 + 0x1u);
                                    if (t36 != 0x14u) {
                                        l10 = (u64)t36;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u16>(loc80, 0x2EE) = (u16)v45;
                            }
                            m37 = v38;
                            m35 = v40;
                            m39 = v41;
                            m34 = v39;
                            m38 = v21;
                            m36 = v45;
                        }
                        m43 = m37;
                        m41 = m35;
                        m45 = m39;
                        m40 = m34;
                        m44 = m38;
                        m42 = m36;
                    }
                    u64 v53 = At<u64>(loc8, 0x48);
                    u64 t37 = (u64)(l1 << 32);
                    u64 t38 = (u64)(s32)(u32)l1;
                    u64 t39 = (u64)(v53 + (u64)((s64)t37 >> 23));
                    u64 t40 = (u64)(v53 + (t38 << 9));
                    u32 v54 = (u32)At<u16>((void*)t39, 0x1C);
                    u32 m117;
                    u64 m110;
                    u64 m119;
                    u32 m109;
                    u32 m118;
                    if ((u64)v54 == 0) {
                        u32 v55 = (u32)At<u16>((void*)t40, 0x1E);
                        u32 m80;
                        u64 m73;
                        u64 m82;
                        u32 m72;
                        u32 m81;
                        if (v55 != 0) {
                            u32 m46;
                            if ((u32)(m43 + 0x2u) != 0) {
                                m46 = m43;
                            } else {
                                u32 v56 = At<u32>((void*)t39, 0x0);
                                At<u32>(loc80, 0x2D0) = v56;
                                m46 = v56;
                            }
                            u64 v57 = At<u64>((void*)t40, 0x8);
                            u64 v58 = At<u64>((void*)t40, 0x10);
                            u64 t41 = (u64)(m41 | v57);
                            u32 v59 = At<u32>((void*)t40, 0x18);
                            u64 t42 = (u64)(m45 | v58);
                            At<u64>(loc80, 0x2D8) = t41;
                            At<u64>(loc80, 0x2E0) = t42;
                            u32 t43 = (u32)(m40 | v59);
                            At<u32>(loc80, 0x2E8) = t43;
                            u64 m51;
                            u32 m56;
                            if (v54 == 0) {
                                m51 = r6;
                                m56 = m44;
                            } else {
                                u64 v60 = At<u64>(loc8, 0x68);
                                u64 v61 = At<u64>(loc8, 0x70);
                                u64 t44 = (u64)(v60 + ((u64)(u32)m44 << 3));
                                u64 t45 = (u64)(v61 + ((u64)(u32)m44 << 4));
                                u64 l11 = t45;
                                u64 l12 = t44;
                                u64 l13 = l3;
                                u64 l14 = l2;
                                u64 l15 = (u64)v54;
                                for (;;) {
                                    u64 v62 = At<u64>((void*)l14, 0x0);
                                    u64 t46 = (u64)(l15 - 0x1ull);
                                    u64 v63 = At<u64>((void*)l13, 0x0);
                                    u64 v64 = At<u64>((void*)l13, 0x8);
                                    At<u64>((void*)l11, 0x0) = v63;
                                    At<u64>((void*)l11, 0x8) = v64;
                                    At<u64>((void*)l12, 0x0) = v62;
                                    if (l15 != 0x1ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        u64 nl12 = (u64)((u64)l12 + 0x8);
                                        u64 nl13 = (u64)((u64)l13 + 0x10);
                                        u64 nl14 = (u64)((u64)l14 + 0x8);
                                        u64 nl15 = t46;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 t47 = (u32)(m44 + v54);
                                At<u16>(loc80, 0x2EC) = (u16)t47;
                                m51 = (u64)((u64)l11 + 0x10);
                                m56 = t47;
                            }
                            u32 v65 = (u32)At<u16>((void*)t40, 0x1E);
                            if (v65 != 0) {
                                u64 t48 = (u64)(t40 + 0x20ull);
                                u64 t49 = (u64)(t40 + 0x160ull);
                                u32 t50 = (u32)(0x14u - v65);
                                u32 t51 = (u32)(-m42);
                                u64 l16 = m51;
                                u64 l17 = (u64)t50;
                                for (;;) {
                                    u64 t52 = (u64)(t48 + ((u64)(u32)(u32)l17 << 4));
                                    u64 v66 = At<u64>(loc8, 0x70);
                                    u32 t53 = (u32)(t51 + (u32)l17);
                                    u64 t54 = (u64)((u8*)t49) + ((u64)(u32)(u32)l17 << 3);
                                    u64 v67 = At<u64>((void*)t54, 0x0);
                                    u32 t55 = (u32)((u32)l17 + 0x1u);
                                    u64 v68 = At<u64>((void*)t52, 0x0);
                                    u64 v69 = At<u64>((void*)t52, 0x8);
                                    u64 t56 = (u64)(v66 + ((u64)(u32)t53 << 4));
                                    At<u64>((void*)t56, 0x0) = v68;
                                    At<u64>((void*)t56, 0x8) = v69;
                                    u64 v70 = At<u64>(loc8, 0x68);
                                    u64 t57 = (u64)((u8*)v70) + ((u64)(u32)t53 << 3);
                                    At<u64>((void*)t57, 0x0) = v67;
                                    if (t55 != 0x14u) {
                                        u64 nl16 = v70;
                                        u64 nl17 = (u64)t55;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 t58 = (u32)(m42 + v65);
                                At<u16>(loc80, 0x2EE) = (u16)t58;
                            }
                            m80 = m46;
                            m73 = t41;
                            m82 = t42;
                            m72 = t43;
                            m81 = m56;
                        } else {
                            m80 = m43;
                            m73 = m41;
                            m82 = m45;
                            m72 = m40;
                            m81 = m44;
                        }
                        m117 = m80;
                        m110 = m73;
                        m119 = m82;
                        m109 = m72;
                        m118 = m81;
                    } else {
                        u32 m83;
                        if ((u32)(m43 + 0x2u) != 0) {
                            m83 = m43;
                        } else {
                            u32 v71 = At<u32>((void*)t39, 0x0);
                            At<u32>(loc80, 0x2D0) = v71;
                            m83 = v71;
                        }
                        u64 v72 = At<u64>((void*)t40, 0x8);
                        u64 v73 = At<u64>((void*)t40, 0x10);
                        u64 t59 = (u64)(m41 | v72);
                        u32 v74 = At<u32>((void*)t40, 0x18);
                        u64 t60 = (u64)(m45 | v73);
                        At<u64>(loc80, 0x2D8) = t59;
                        At<u64>(loc80, 0x2E0) = t60;
                        u32 t61 = (u32)(m40 | v74);
                        At<u32>(loc80, 0x2E8) = t61;
                        u64 m88;
                        u32 m93;
                        if (v54 == 0) {
                            m88 = r6;
                            m93 = m44;
                        } else {
                            u64 v75 = At<u64>(loc8, 0x68);
                            u64 v76 = At<u64>(loc8, 0x70);
                            u64 t62 = (u64)(v75 + ((u64)(u32)m44 << 3));
                            u64 t63 = (u64)(v76 + ((u64)(u32)m44 << 4));
                            u64 l18 = t63;
                            u64 l19 = t62;
                            u64 l20 = l3;
                            u64 l21 = l2;
                            u64 l22 = (u64)v54;
                            for (;;) {
                                u64 v77 = At<u64>((void*)l21, 0x0);
                                u64 t64 = (u64)(l22 - 0x1ull);
                                u64 v78 = At<u64>((void*)l20, 0x0);
                                u64 v79 = At<u64>((void*)l20, 0x8);
                                At<u64>((void*)l18, 0x0) = v78;
                                At<u64>((void*)l18, 0x8) = v79;
                                At<u64>((void*)l19, 0x0) = v77;
                                if (l22 != 0x1ull) {
                                    u64 nl18 = (u64)((u64)l18 + 0x10);
                                    u64 nl19 = (u64)((u64)l19 + 0x8);
                                    u64 nl20 = (u64)((u64)l20 + 0x10);
                                    u64 nl21 = (u64)((u64)l21 + 0x8);
                                    u64 nl22 = t64;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 t65 = (u32)(m44 + v54);
                            At<u16>(loc80, 0x2EC) = (u16)t65;
                            m88 = (u64)((u64)l18 + 0x10);
                            m93 = t65;
                        }
                        u32 v80 = (u32)At<u16>((void*)t40, 0x1E);
                        if (v80 != 0) {
                            u64 t66 = (u64)(t40 + 0x20ull);
                            u64 t67 = (u64)(t40 + 0x160ull);
                            u32 t68 = (u32)(0x14u - v80);
                            u32 t69 = (u32)(-m42);
                            u64 l23 = m88;
                            u64 l24 = (u64)t68;
                            for (;;) {
                                u64 t70 = (u64)(t66 + ((u64)(u32)(u32)l24 << 4));
                                u64 v81 = At<u64>(loc8, 0x70);
                                u32 t71 = (u32)(t69 + (u32)l24);
                                u64 t72 = (u64)((u8*)t67) + ((u64)(u32)(u32)l24 << 3);
                                u64 v82 = At<u64>((void*)t72, 0x0);
                                u32 t73 = (u32)((u32)l24 + 0x1u);
                                u64 v83 = At<u64>((void*)t70, 0x0);
                                u64 v84 = At<u64>((void*)t70, 0x8);
                                u64 t74 = (u64)(v81 + ((u64)(u32)t71 << 4));
                                At<u64>((void*)t74, 0x0) = v83;
                                At<u64>((void*)t74, 0x8) = v84;
                                u64 v85 = At<u64>(loc8, 0x68);
                                u64 t75 = (u64)((u8*)v85) + ((u64)(u32)t71 << 3);
                                At<u64>((void*)t75, 0x0) = v82;
                                if (t73 != 0x14u) {
                                    u64 nl23 = v85;
                                    u64 nl24 = (u64)t73;
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 t76 = (u32)(m42 + v80);
                            At<u16>(loc80, 0x2EE) = (u16)t76;
                        }
                        m117 = m83;
                        m110 = t59;
                        m119 = t60;
                        m109 = t61;
                        m118 = m93;
                    }
                    u64 v86 = At<u64>((void*)l0, 0x400);
                    if (!(v86 == 0)) {
                        u32 v87 = (u32)At<u8>((void*)v86, 0x0);
                        if (!(((v87 >> 0) & 1) == 0)) {
                            if (!((u32)(m117 + 0x2u) != 0)) {
                                u32 v88 = At<u32>((void*)v86, 0x24);
                                At<u32>(loc80, 0x2D0) = v88;
                            }
                            u64 v89 = At<u64>((void*)v86, 0x10);
                            u64 v90 = At<u64>((void*)v86, 0x18);
                            u64 t77 = (u64)(m110 | v89);
                            u32 v91 = At<u32>((void*)v86, 0x20);
                            u64 t78 = (u64)(m119 | v90);
                            u64 v92 = At<u64>(loc8, 0x70);
                            At<u64>(loc80, 0x2E0) = t78;
                            At<u64>(loc80, 0x2D8) = t77;
                            u32 t79 = (u32)(m109 | v91);
                            u32 t80 = (u32)(m118 + 0x1u);
                            At<u32>(loc80, 0x2E8) = t79;
                            u64 t81 = (u64)((u64)m118 & 0xFFFFull);
                            u64 t82 = (u64)(v92 + ((u64)(u16)m118 << 4));
                            u64 v93 = At<u64>((void*)v86, 0x10);
                            u64 v94 = At<u64>((void*)v86, 0x18);
                            At<u16>(loc80, 0x2EC) = (u16)t80;
                            At<u64>((void*)t82, 0x0) = v93;
                            At<u64>((void*)t82, 0x8) = v94;
                            u64 v95 = At<u64>(loc8, 0x68);
                            u64 t83 = (u64)((u8*)v95) + (t81 << 3);
                            At<void*>((void*)t83, 0x0) = (u8*)v86 + 0x8;
                        }
                    }
                    u64 v96 = At<u64>((void*)l0, 0x408);
                    if (!(v96 == 0)) {
                        u64 v97 = At<u64>((void*)v96, 0x0);
                        u64 v98 = At<u64>((void*)v97, 0x10);
                        u64 r7 = ((u64 (*)(u64, u32, u64, u64))v98)(v96, 0x5F4C494B, JUNK_X(2), JUNK_X(3));
                        if ((((u32)r7 >> 0) & 1) != 0) {
                            u64 v99 = At<u64>(loc8, 0x20);
                            u32 v100 = (u32)At<u8>((void*)v99, 0x0);
                            if (v100 == 0) {
                                u32 v101 = At<u32>(loc8, 0x2C);
                                Fn_7100DA951C(v96, (loc80 + 0x2D0), (u64)v101);
                                if (!(v100 == 0)) {
                                    u64 v102 = At<u64>(loc8, 0x10);
                                    u64 v103 = At<u64>((void*)v102, 0x14E0);
                                    if (!(v103 == 0)) {
                                        u32 v104 = At<u32>(loc80, 0x2D0);
                                        if (!((u32)(v104 + 0x2u) != 0)) {
                                            u32 v105 = At<u32>((void*)v103, 0x1C);
                                            At<u32>(loc80, 0x2D0) = v105;
                                        }
                                        u64 v106 = At<u64>((void*)v103, 0x8);
                                        u64 v107 = At<u64>((void*)v103, 0x10);
                                        u64 v108 = At<u64>(loc80, 0x2D8);
                                        u64 t84 = (u64)(v108 | v106);
                                        u64 v109 = At<u64>(loc80, 0x2E0);
                                        u32 v110 = At<u32>((void*)v103, 0x18);
                                        u64 t85 = (u64)(v109 | v107);
                                        u32 v111 = At<u32>(loc80, 0x2E8);
                                        At<u64>(loc80, 0x2D8) = t84;
                                        At<u64>(loc80, 0x2E0) = t85;
                                        u32 t86 = (u32)(v111 | v110);
                                        u32 v112 = (u32)At<u16>(loc80, 0x2EC);
                                        At<u32>(loc80, 0x2E8) = t86;
                                        u64 v113 = At<u64>(loc8, 0x70);
                                        u64 t87 = (u64)(v113 + ((u64)v112 << 4));
                                        u64 v114 = At<u64>((void*)v103, 0x8);
                                        u64 v115 = At<u64>((void*)v103, 0x10);
                                        At<u64>((void*)t87, 0x0) = v114;
                                        At<u64>((void*)t87, 0x8) = v115;
                                        u64 v116 = At<u64>(loc8, 0x68);
                                        u64 t88 = (u64)((u8*)v116) + ((u64)v112 << 3);
                                        At<u64>((void*)t88, 0x0) = v103;
                                        u32 t89 = (u32)(v112 + 0x1u);
                                        At<u16>(loc80, 0x2EC) = (u16)t89;
                                    }
                                }
                            } else {
                                u32 v117 = (u32)At<u8>((void*)v99, 0x1);
                                if (v117 != 0) {
                                    u32 v118 = At<u32>(loc8, 0x2C);
                                    Fn_7100DA951C(v96, (loc80 + 0x2D0), (u64)v118);
                                    if (!(v100 == 0)) {
                                        u64 v119 = At<u64>(loc8, 0x10);
                                        u64 v120 = At<u64>((void*)v119, 0x14E0);
                                        if (!(v120 == 0)) {
                                            u32 v121 = At<u32>(loc80, 0x2D0);
                                            if (!((u32)(v121 + 0x2u) != 0)) {
                                                u32 v122 = At<u32>((void*)v120, 0x1C);
                                                At<u32>(loc80, 0x2D0) = v122;
                                            }
                                            u64 v123 = At<u64>((void*)v120, 0x8);
                                            u64 v124 = At<u64>((void*)v120, 0x10);
                                            u64 v125 = At<u64>(loc80, 0x2D8);
                                            u64 t90 = (u64)(v125 | v123);
                                            u64 v126 = At<u64>(loc80, 0x2E0);
                                            u32 v127 = At<u32>((void*)v120, 0x18);
                                            u64 t91 = (u64)(v126 | v124);
                                            u32 v128 = At<u32>(loc80, 0x2E8);
                                            At<u64>(loc80, 0x2D8) = t90;
                                            At<u64>(loc80, 0x2E0) = t91;
                                            u32 t92 = (u32)(v128 | v127);
                                            u32 v129 = (u32)At<u16>(loc80, 0x2EC);
                                            At<u32>(loc80, 0x2E8) = t92;
                                            u64 v130 = At<u64>(loc8, 0x70);
                                            u64 t93 = (u64)(v130 + ((u64)v129 << 4));
                                            u64 v131 = At<u64>((void*)v120, 0x8);
                                            u64 v132 = At<u64>((void*)v120, 0x10);
                                            At<u64>((void*)t93, 0x0) = v131;
                                            At<u64>((void*)t93, 0x8) = v132;
                                            u64 v133 = At<u64>(loc8, 0x68);
                                            u64 t94 = (u64)((u8*)v133) + ((u64)v129 << 3);
                                            At<u64>((void*)t94, 0x0) = v120;
                                            u32 t95 = (u32)(v129 + 0x1u);
                                            At<u16>(loc80, 0x2EC) = (u16)t95;
                                        }
                                    }
                                } else {
                                    u32 v134 = At<u32>(loc8, 0x2C);
                                    Fn_7100DA947C(v96, (loc80 + 0x2D0), (u64)v134);
                                }
                            }
                        }
                    }
                    u32 v135 = At<u32>((void*)l0, 0x3B4);
                    u32 v136 = At<u32>((void*)l0, 0x3B8);
                    At<u32>(loc80, 0x30) = 0xFFFFFFFF;
                    At<u8>(loc80, 0x15C) = 0x0;
                    At<u32>(loc80, 0x0) = v135;
                    At<u32>(loc80, 0x4) = v136;
                    At<u32>(loc80, 0x8) = 0x0;
                    At<u64>(loc80, 0x38) = 0x1;
                    At<u64>(loc80, 0x40) = 0x0;
                    Fn_7100052C54((loc80 + 0x160), a3, (loc80 + 0x2D0), (loc80 + 0x0), 0xFFFFFFFF);
                    u64 v137 = At<u64>(loc80, 0x168);
                    u64 v138 = At<u64>(loc8, 0x58);
                    u64 v139 = At<u64>(loc8, 0x40);
                    if (!(v137 == 0)) {
                        u64 v140 = self->mUnk00;
                        u64 t96 = (u64)(v140 + (v139 << 3));
                        u64 v141 = At<u64>(loc8, 0x38);
                        u64 v142 = At<u64>((void*)t96, 0x8);
                        Fn_7100B84778(v142, a3, v141);
                        u64 v143 = (u64)(s32)self->mUnk08;
                        u64 t97 = (u64)(t12 + (v143 << 3));
                        u32 v144 = At<u32>((void*)t97, 0x4);
                        if (!((s32)v144 < (s32)0x1u)) {
                            u64 t98 = (u64)(v143 << 3);
                            u64 t99 = (u64)((u8*)t12) + t98;
                            u32 v145 = At<u32>((void*)t99, 0x0);
                            u64 v146 = self->mUnk00;
                            u64 t100 = (u64)(v146 + (v139 << 3));
                            u64 v147 = At<u64>((void*)t100, 0x8);
                            u64 v148 = At<u64>((void*)v147, 0xB0);
                            u64 v149 = At<u64>((void*)v147, 0xA0);
                            u64 t101 = (u64)((u8*)v148) + (v143 << 2);
                            u32 v150 = At<u32>((void*)t101, 0x0);
                            u64 t102 = (u64)((u8*)v149) + (v143 << 2);
                            u32 v151 = At<u32>((void*)t102, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v150, (u64)v151, 0x0, (u64)v145, (u64)v144);
                        }
                        u64 v152 = (u64)(s32)self->mUnk0C;
                        u64 t103 = (u64)(t12 + (v152 << 3));
                        u32 v153 = At<u32>((void*)t103, 0x4);
                        if (!((s32)v153 < (s32)0x1u)) {
                            u64 t104 = (u64)(v152 << 3);
                            u64 t105 = (u64)((u8*)t12) + t104;
                            u32 v154 = At<u32>((void*)t105, 0x0);
                            u64 v155 = self->mUnk00;
                            u64 t106 = (u64)(v155 + (v139 << 3));
                            u64 v156 = At<u64>((void*)t106, 0x8);
                            u64 v157 = At<u64>((void*)v156, 0xB0);
                            u64 v158 = At<u64>((void*)v156, 0xA0);
                            u64 t107 = (u64)((u8*)v157) + (v152 << 2);
                            u32 v159 = At<u32>((void*)t107, 0x0);
                            u64 t108 = (u64)((u8*)v158) + (v152 << 2);
                            u32 v160 = At<u32>((void*)t108, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v159, (u64)v160, 0x0, (u64)v154, (u64)v153);
                        }
                        u64 v161 = (u64)(s32)self->mUnk10;
                        u64 t109 = (u64)(t12 + (v161 << 3));
                        u32 v162 = At<u32>((void*)t109, 0x4);
                        if (!((s32)v162 < (s32)0x1u)) {
                            u64 t110 = (u64)(v161 << 3);
                            u64 t111 = (u64)((u8*)t12) + t110;
                            u32 v163 = At<u32>((void*)t111, 0x0);
                            u64 v164 = self->mUnk00;
                            u64 t112 = (u64)(v164 + (v139 << 3));
                            u64 v165 = At<u64>((void*)t112, 0x8);
                            u64 v166 = At<u64>((void*)v165, 0xB0);
                            u64 v167 = At<u64>((void*)v165, 0xA0);
                            u64 t113 = (u64)((u8*)v166) + (v161 << 2);
                            u32 v168 = At<u32>((void*)t113, 0x0);
                            u64 t114 = (u64)((u8*)v167) + (v161 << 2);
                            u32 v169 = At<u32>((void*)t114, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v168, (u64)v169, 0x0, (u64)v163, (u64)v162);
                        }
                        u64 v170 = (u64)(s32)self->mUnk14;
                        u64 t115 = (u64)(t12 + (v170 << 3));
                        u32 v171 = At<u32>((void*)t115, 0x4);
                        if (!((s32)v171 < (s32)0x1u)) {
                            u64 t116 = (u64)(v170 << 3);
                            u64 t117 = (u64)((u8*)t12) + t116;
                            u32 v172 = At<u32>((void*)t117, 0x0);
                            u64 v173 = self->mUnk00;
                            u64 t118 = (u64)(v173 + (v139 << 3));
                            u64 v174 = At<u64>((void*)t118, 0x8);
                            u64 v175 = At<u64>((void*)v174, 0xB0);
                            u64 v176 = At<u64>((void*)v174, 0xA0);
                            u64 t119 = (u64)((u8*)v175) + (v170 << 2);
                            u32 v177 = At<u32>((void*)t119, 0x0);
                            u64 t120 = (u64)((u8*)v176) + (v170 << 2);
                            u32 v178 = At<u32>((void*)t120, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v177, (u64)v178, 0x0, (u64)v172, (u64)v171);
                        }
                        u64 v179 = (u64)(s32)self->mUnk18;
                        u64 t121 = (u64)(t12 + (v179 << 3));
                        u32 v180 = At<u32>((void*)t121, 0x4);
                        if (!((s32)v180 < (s32)0x1u)) {
                            u64 t122 = (u64)(v179 << 3);
                            u64 t123 = (u64)((u8*)t12) + t122;
                            u32 v181 = At<u32>((void*)t123, 0x0);
                            u64 v182 = self->mUnk00;
                            u64 t124 = (u64)(v182 + (v139 << 3));
                            u64 v183 = At<u64>((void*)t124, 0x8);
                            u64 v184 = At<u64>((void*)v183, 0xB0);
                            u64 v185 = At<u64>((void*)v183, 0xA0);
                            u64 t125 = (u64)((u8*)v184) + (v179 << 2);
                            u32 v186 = At<u32>((void*)t125, 0x0);
                            u64 t126 = (u64)((u8*)v185) + (v179 << 2);
                            u32 v187 = At<u32>((void*)t126, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v186, (u64)v187, 0x0, (u64)v181, (u64)v180);
                        }
                        u64 v188 = (u64)(s32)self->mUnk1C;
                        u64 t127 = (u64)(t12 + (v188 << 3));
                        u32 v189 = At<u32>((void*)t127, 0x4);
                        if (!((s32)v189 < (s32)0x1u)) {
                            u64 t128 = (u64)(v188 << 3);
                            u64 t129 = (u64)((u8*)t12) + t128;
                            u32 v190 = At<u32>((void*)t129, 0x0);
                            u64 v191 = self->mUnk00;
                            u64 t130 = (u64)(v191 + (v139 << 3));
                            u64 v192 = At<u64>((void*)t130, 0x8);
                            u64 v193 = At<u64>((void*)v192, 0xB0);
                            u64 v194 = At<u64>((void*)v192, 0xA0);
                            u64 t131 = (u64)((u8*)v193) + (v188 << 2);
                            u32 v195 = At<u32>((void*)t131, 0x0);
                            u64 t132 = (u64)((u8*)v194) + (v188 << 2);
                            u32 v196 = At<u32>((void*)t132, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v195, (u64)v196, 0x0, (u64)v190, (u64)v189);
                        }
                        u64 v197 = (u64)(s32)self->mUnk20;
                        u64 t133 = (u64)(t12 + (v197 << 3));
                        u32 v198 = At<u32>((void*)t133, 0x4);
                        if (!((s32)v198 < (s32)0x1u)) {
                            u64 t134 = (u64)(v197 << 3);
                            u64 t135 = (u64)((u8*)t12) + t134;
                            u32 v199 = At<u32>((void*)t135, 0x0);
                            u64 v200 = self->mUnk00;
                            u64 t136 = (u64)(v200 + (v139 << 3));
                            u64 v201 = At<u64>((void*)t136, 0x8);
                            u64 v202 = At<u64>((void*)v201, 0xB0);
                            u64 v203 = At<u64>((void*)v201, 0xA0);
                            u64 t137 = (u64)((u8*)v202) + (v197 << 2);
                            u32 v204 = At<u32>((void*)t137, 0x0);
                            u64 t138 = (u64)((u8*)v203) + (v197 << 2);
                            u32 v205 = At<u32>((void*)t138, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v204, (u64)v205, 0x0, (u64)v199, (u64)v198);
                        }
                        u64 v206 = (u64)(s32)self->mUnk24;
                        u64 t139 = (u64)(t12 + (v206 << 3));
                        u32 v207 = At<u32>((void*)t139, 0x4);
                        if (!((s32)v207 < (s32)0x1u)) {
                            u64 t140 = (u64)(v206 << 3);
                            u64 t141 = (u64)((u8*)t12) + t140;
                            u32 v208 = At<u32>((void*)t141, 0x0);
                            u64 v209 = self->mUnk00;
                            u64 t142 = (u64)(v209 + (v139 << 3));
                            u64 v210 = At<u64>((void*)t142, 0x8);
                            u64 v211 = At<u64>((void*)v210, 0xB0);
                            u64 v212 = At<u64>((void*)v210, 0xA0);
                            u64 t143 = (u64)((u8*)v211) + (v206 << 2);
                            u32 v213 = At<u32>((void*)t143, 0x0);
                            u64 t144 = (u64)((u8*)v212) + (v206 << 2);
                            u32 v214 = At<u32>((void*)t144, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v213, (u64)v214, 0x0, (u64)v208, (u64)v207);
                        }
                        u64 v215 = (u64)(s32)self->mUnk28;
                        u64 t145 = (u64)(t12 + (v215 << 3));
                        u32 v216 = At<u32>((void*)t145, 0x4);
                        if (!((s32)v216 < (s32)0x1u)) {
                            u64 t146 = (u64)(v215 << 3);
                            u64 t147 = (u64)((u8*)t12) + t146;
                            u32 v217 = At<u32>((void*)t147, 0x0);
                            u64 v218 = self->mUnk00;
                            u64 t148 = (u64)(v218 + (v139 << 3));
                            u64 v219 = At<u64>((void*)t148, 0x8);
                            u64 v220 = At<u64>((void*)v219, 0xB0);
                            u64 v221 = At<u64>((void*)v219, 0xA0);
                            u64 t149 = (u64)((u8*)v220) + (v215 << 2);
                            u32 v222 = At<u32>((void*)t149, 0x0);
                            u64 t150 = (u64)((u8*)v221) + (v215 << 2);
                            u32 v223 = At<u32>((void*)t150, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v222, (u64)v223, 0x0, (u64)v217, (u64)v216);
                        }
                        u64 v224 = (u64)(s32)self->mUnk2C;
                        u64 t151 = (u64)(t12 + (v224 << 3));
                        u32 v225 = At<u32>((void*)t151, 0x4);
                        if (!((s32)v225 < (s32)0x1u)) {
                            u64 t152 = (u64)(v224 << 3);
                            u64 t153 = (u64)((u8*)t12) + t152;
                            u32 v226 = At<u32>((void*)t153, 0x0);
                            u64 v227 = self->mUnk00;
                            u64 t154 = (u64)(v227 + (v139 << 3));
                            u64 v228 = At<u64>((void*)t154, 0x8);
                            u64 v229 = At<u64>((void*)v228, 0xB0);
                            u64 v230 = At<u64>((void*)v228, 0xA0);
                            u64 t155 = (u64)((u8*)v229) + (v224 << 2);
                            u32 v231 = At<u32>((void*)t155, 0x0);
                            u64 t156 = (u64)((u8*)v230) + (v224 << 2);
                            u32 v232 = At<u32>((void*)t156, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v231, (u64)v232, 0x0, (u64)v226, (u64)v225);
                        }
                        u64 v233 = (u64)(s32)self->mUnk30;
                        u64 t157 = (u64)(t12 + (v233 << 3));
                        u32 v234 = At<u32>((void*)t157, 0x4);
                        if (!((s32)v234 < (s32)0x1u)) {
                            u64 t158 = (u64)(v233 << 3);
                            u64 t159 = (u64)((u8*)t12) + t158;
                            u32 v235 = At<u32>((void*)t159, 0x0);
                            u64 v236 = self->mUnk00;
                            u64 t160 = (u64)(v236 + (v139 << 3));
                            u64 v237 = At<u64>((void*)t160, 0x8);
                            u64 v238 = At<u64>((void*)v237, 0xB0);
                            u64 v239 = At<u64>((void*)v237, 0xA0);
                            u64 t161 = (u64)((u8*)v238) + (v233 << 2);
                            u32 v240 = At<u32>((void*)t161, 0x0);
                            u64 t162 = (u64)((u8*)v239) + (v233 << 2);
                            u32 v241 = At<u32>((void*)t162, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v240, (u64)v241, 0x0, (u64)v235, (u64)v234);
                        }
                        u64 v242 = (u64)(s32)self->mUnk34;
                        u64 t163 = (u64)(t12 + (v242 << 3));
                        u32 v243 = At<u32>((void*)t163, 0x4);
                        if (!((s32)v243 < (s32)0x1u)) {
                            u64 t164 = (u64)(v242 << 3);
                            u64 t165 = (u64)((u8*)t12) + t164;
                            u32 v244 = At<u32>((void*)t165, 0x0);
                            u64 v245 = self->mUnk00;
                            u64 t166 = (u64)(v245 + (v139 << 3));
                            u64 v246 = At<u64>((void*)t166, 0x8);
                            u64 v247 = At<u64>((void*)v246, 0xB0);
                            u64 v248 = At<u64>((void*)v246, 0xA0);
                            u64 t167 = (u64)((u8*)v247) + (v242 << 2);
                            u32 v249 = At<u32>((void*)t167, 0x0);
                            u64 t168 = (u64)((u8*)v248) + (v242 << 2);
                            u32 v250 = At<u32>((void*)t168, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v249, (u64)v250, 0x0, (u64)v244, (u64)v243);
                        }
                        u64 v251 = (u64)(s32)self->mUnk38;
                        u64 t169 = (u64)(t12 + (v251 << 3));
                        u32 v252 = At<u32>((void*)t169, 0x4);
                        if (!((s32)v252 < (s32)0x1u)) {
                            u64 t170 = (u64)(v251 << 3);
                            u64 t171 = (u64)((u8*)t12) + t170;
                            u32 v253 = At<u32>((void*)t171, 0x0);
                            u64 v254 = self->mUnk00;
                            u64 t172 = (u64)(v254 + (v139 << 3));
                            u64 v255 = At<u64>((void*)t172, 0x8);
                            u64 v256 = At<u64>((void*)v255, 0xB0);
                            u64 v257 = At<u64>((void*)v255, 0xA0);
                            u64 t173 = (u64)((u8*)v256) + (v251 << 2);
                            u32 v258 = At<u32>((void*)t173, 0x0);
                            u64 t174 = (u64)((u8*)v257) + (v251 << 2);
                            u32 v259 = At<u32>((void*)t174, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v258, (u64)v259, 0x0, (u64)v253, (u64)v252);
                        }
                        u64 v260 = (u64)(s32)self->mUnk3C;
                        u64 t175 = (u64)(t12 + (v260 << 3));
                        u32 v261 = At<u32>((void*)t175, 0x4);
                        if (!((s32)v261 < (s32)0x1u)) {
                            u64 t176 = (u64)(v260 << 3);
                            u64 t177 = (u64)((u8*)t12) + t176;
                            u32 v262 = At<u32>((void*)t177, 0x0);
                            u64 v263 = self->mUnk00;
                            u64 t178 = (u64)(v263 + (v139 << 3));
                            u64 v264 = At<u64>((void*)t178, 0x8);
                            u64 v265 = At<u64>((void*)v264, 0xB0);
                            u64 v266 = At<u64>((void*)v264, 0xA0);
                            u64 t179 = (u64)((u8*)v265) + (v260 << 2);
                            u32 v267 = At<u32>((void*)t179, 0x0);
                            u64 t180 = (u64)((u8*)v266) + (v260 << 2);
                            u32 v268 = At<u32>((void*)t180, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v267, (u64)v268, 0x0, (u64)v262, (u64)v261);
                        }
                        u64 v269 = (u64)(s32)self->mUnk40;
                        u64 t181 = (u64)(t12 + (v269 << 3));
                        u32 v270 = At<u32>((void*)t181, 0x4);
                        if (!((s32)v270 < (s32)0x1u)) {
                            u64 t182 = (u64)(v269 << 3);
                            u64 t183 = (u64)((u8*)t12) + t182;
                            u32 v271 = At<u32>((void*)t183, 0x0);
                            u64 v272 = self->mUnk00;
                            u64 t184 = (u64)(v272 + (v139 << 3));
                            u64 v273 = At<u64>((void*)t184, 0x8);
                            u64 v274 = At<u64>((void*)v273, 0xB0);
                            u64 v275 = At<u64>((void*)v273, 0xA0);
                            u64 t185 = (u64)((u8*)v274) + (v269 << 2);
                            u32 v276 = At<u32>((void*)t185, 0x0);
                            u64 t186 = (u64)((u8*)v275) + (v269 << 2);
                            u32 v277 = At<u32>((void*)t186, 0x0);
                            Fn_710000F510(a3, 0x3, (u64)v276, (u64)v277, 0x0, (u64)v271, (u64)v270);
                        }
                        u64 v278 = At<u64>(loc80, 0x168);
                        if (!(v278 == 0)) {
                            u64 v279 = At<u64>((void*)v278, 0x0);
                            u64 v280 = At<u64>(loc80, 0x160);
                            u64 v281 = At<u64>(loc8, 0x30);
                            u64 v282 = At<u64>((void*)v279, 0x58);
                            ((void (*)(u64, u64, u64, u64, u64, u64, u64))v282)(v278, v280, v281, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
                        }
                    }
                    m202 = v138;
                }
                m204 = m202;
            }
            if ((u64)((u64)l1 + 0x1) != 0xAull) {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0x200);
                u64 nl3 = (u64)((u64)l3 + 0x200);
                u64 nl4 = m204;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
        u64 v283 = At<u64>(loc8, 0x18);
        u64 r29 = Fn_RenderDrawContext_SetStates(a3, v283, (JUNK_X(2)), (JUNK_X(3)), (JUNK_X(4)), (JUNK_X(5)), (JUNK_X(6)));
        m211 = r29;
    }
    return m211;
}

