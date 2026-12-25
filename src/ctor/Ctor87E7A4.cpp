// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710018F940(u64, u64, void*) __asm__("Fn_710018F940");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
u64 Fn_71001B2D04(u64, void*, void*, void*, void*, f32) __asm__("Fn_71001B2D04");
void Fn_71005E5734(u64, void*, void*) __asm__("Fn_71005E5734");
void Fn_71007EC908(u64, u64, u64) __asm__("Fn_71007EC908");
u64 Fn_71009C583C(u64, u64, void*) __asm__("Fn_71009C583C");
u64 Fn_GuidFind5AE3B0(u64, u64, void*) __asm__("_Z14GuidFind5AE3B0PK4GuidS1_S1_");
u64 Fn_Map65DE2C_Find(u64, u64) __asm__("_ZN9Map65DE2C4FindERKj");

struct Obj87E7A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_710087E7A4(Obj87E7A4* self, u8* a1) __asm__("Fn_710087E7A4");

// 0x710087E7A4
u64 Fn_710087E7A4(Obj87E7A4* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 m78;
    if (v2 == 0) {
        m78 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((u64)(u64)self + 0x72ACull);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        u32 v3 = At<u32>((void*)t1, 0x0);
        u64 t2 = (u64)((v3 == 0x0u) ? 0x18ull : 0x8ull);
        u64 r0 = Fn_710018F940(v2, t2, (frame + 0x40));
        u32 v4 = At<u32>(frame, 0x40);
        u64 m69;
        if ((s32)v4 < (s32)0x1u) {
            m69 = r0;
        } else {
            u64 v5 = At<u64>(frame, 0x48);
            u64 t3 = (u64)(v2 + 0xA200ull);
            u64 v6 = At<u64>((void*)t3, 0x8);
            u64 v7 = (u64)(s32)At<u32>((void*)t3, 0x0);
            u64 t4 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
            u64 m8;
            u64 m6;
            if ((s32)(u32)v7 < (s32)0x1u) {
                m8 = v6;
                m6 = r0;
            } else {
                u64 t5 = (u64)&((f32*)(v7))[v7];
                u32 v8 = At<u32>((void*)v5, 0x0);
                u64 t6 = (u64)(t5 << 2);
                u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t8 = (u64)(t7 >> 4);
                u64 m2;
                u32 m0;
                u64 l0 = v6;
                u64 l1 = t8;
                for (;;) {
                    u64 t9 = (u64)(l1 >> 1);
                    u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t12 = (u64)(l0 + t9 * 0x14ull);
                    u32 v9 = At<u32>((void*)t12, 0x0);
                    u64 t13 = (u64)(t9);
                    if ((v9 < v8))  // warm 100
                        t13 = (u64)((u64)((u64)(l1 + t10)));  // warm 100
                    u64 t14 = (u64)((v9 < v8) ? (u64)((u64)t12 + 0x14) : l0);
                    if ((s64)t13 > (s64)0x0ull) {
                        u64 nl0 = t14;
                        u64 nl1 = t13;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = t14;
                        m0 = v9;
                        break;
                    }
                }
                m8 = m2;
                m6 = (u64)m0;
            }
            u64 m64;
            if ((u8*)t4 == (u8*)m8) {
                m64 = m6;
            } else {
                u32 v10 = At<u32>((void*)v5, 0x0);
                u32 v11 = At<u32>((void*)m8, 0x0);
                u64 m59;
                if (v10 >= v11) {
                    u64 v12 = At<u64>((void*)t3, 0x18);
                    u64 m54;
                    if (v12 == 0) {
                        m54 = m6;
                    } else {
                        u64 t15 = (u64)(m8 - v6);
                        u64 t16 = (u64)((s64)t15 >> 2);
                        u64 t17 = (u64)(t16 * 0xCCCCCCCCCCCCCCCDull);
                        u64 v13 = At<u64>(a1, 0x10);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        u64 t18 = (u64)(v12 + t17 * 0x98ull);
                        u64 t19 = (u64)(t18 + 0x30ull);
                        u64 t20 = (u64)((u8*)v14) + 0x7F5D8ull;
                        u64 v15 = At<u64>((void*)t20, 0x0);
                        u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x0);
                        u64 m14;
                        if ((u32)v16 == 0) {
                            m14 = 0x0;
                        } else {
                            u64 v17 = At<u64>((void*)v15, 0x8);
                            u64 t21 = (u64)((u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x258u);
                            u64 m9;
                            u64 l2 = t19;
                            for (;;) {
                            cont1:;
                                u64 v18 = At<u64>((void*)l2, 0x0);
                                u64 v19 = At<u64>((void*)l2, 0x8);
                                u64 l3 = v17;
                                u64 l4 = t21;
                                for (;;) {
                                    u64 v20 = At<u64>((void*)l3, 0x0);
                                    if ((u8*)v20 == (u8*)v18) {
                                        u64 v21 = At<u64>((void*)l3, 0x8);
                                        if ((u8*)v21 != (u8*)v19) {
                                            u64 t22 = (u64)(l4 - 0x258ull);
                                            if (l4 != 0x258ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x258);
                                                u64 nl4 = t22;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                m9 = 0x0;
                                                goto brk1;
                                            }
                                        } else {
                                            u32 v22 = At<u32>((void*)l3, 0x2C);
                                            if (v22 == 0x1u) {
                                                m9 = l3;
                                                goto brk1;
                                            } else {
                                                l2 = (u64)((u64)l3 + 0xA0);
                                                goto cont1;
                                            }
                                        }
                                    } else {
                                        u64 t23 = (u64)(l4 - 0x258ull);
                                        if (l4 != 0x258ull) {
                                            u64 nl3 = (u64)((u64)l3 + 0x258);
                                            u64 nl4 = t23;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m9 = 0x0;
                                            goto brk1;
                                        }
                                    }
                                }
                            }
                            brk1:;
                            m14 = m9;
                        }
                        u64 v23 = At<u64>((void*)v2, 0x190);
                        u64 t24 = (u64)((m14 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m14);
                        u64 v24 = (u64)(s32)At<u32>((void*)v2, 0x188);
                        u64 t25 = (u64)&((Stride<16>*)(v23))[v24];
                        u64 r1 = Fn_71001B1EF0(v23, t25, t24);
                        u64 v25 = At<u64>((void*)v2, 0x190);
                        u64 v26 = (u64)(s32)At<u32>((void*)v2, 0x188);
                        u64 t26 = (u64)&((Stride<16>*)(v25))[v26];
                        u64 m49;
                        if ((u8*)t26 == (u8*)r1) {
                            u64 v27 = At<u64>(frame, 0x48);
                            u64 t27 = (u64)(v2 + 0xA228ull);
                            u64 r2 = Fn_Map65DE2C_Find(t27, v27);
                            if (!(r2 == 0)) {
                                At<u32>((void*)r2, 0x0) = 0x6;
                            }
                            m49 = r2;
                        } else {
                            u64 v28 = At<u64>((void*)v2, 0x1A0);
                            u64 m44;
                            if (v28 == 0) {
                                u64 v29 = At<u64>(frame, 0x48);
                                u64 t28 = (u64)(v2 + 0xA228ull);
                                u64 r3 = Fn_Map65DE2C_Find(t28, v29);
                                if (!(r3 == 0)) {
                                    At<u32>((void*)r3, 0x0) = 0x6;
                                }
                                m44 = r3;
                            } else {
                                u64 v30 = At<u64>(frame, 0x48);
                                u64 t29 = (u64)(r1 - v25);
                                u64 t30 = (u64)((s64)t29 >> 4);
                                At<u32>((void*)t1, 0x0) = 0x1;
                                u64 t31 = (u64)(v28 + t30 * 0xF8ull);
                                u64 t32 = (u64)((u64)(u64)self + 0x72B4ull);
                                u32 v31 = At<u32>((void*)v30, 0x10);
                                u64 v32 = At<u64>((void*)v30, 0x0);
                                u64 v33 = At<u64>((void*)v30, 0x8);
                                At<u32>((void*)t32, 0x10) = v31;
                                u64 t33 = (u64)(v2 + 0xA228ull);
                                At<u64>((void*)t32, 0x0) = v32;
                                At<u64>((void*)t32, 0x8) = v33;
                                u64 r4 = Fn_Map65DE2C_Find(t33, v30);
                                if (!(r4 == 0)) {
                                    At<u32>((void*)r4, 0x0) = 0x4;
                                }
                                u64 v34 = self->mUnk30;
                                u64 v35 = At<u64>((void*)t24, 0x0);
                                u64 v36 = At<u64>((void*)v34, 0x64);
                                u64 m41;
                                if ((u8*)v35 == (u8*)v36) {
                                    u64 v37 = At<u64>((void*)t24, 0x8);
                                    u64 v38 = At<u64>((void*)v34, 0x6C);
                                    u64 m38;
                                    if ((u8*)v37 != (u8*)v38) {
                                        Fn_71007EC908(t31, t19, 0x1);
                                        At<u64>(frame, 0x34) = 0x0;
                                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                                        At<u32>(frame, 0x3C) = 0x0;
                                        u64 r6 = Fn_71009C583C(t31, t19, (frame + 0x30));
                                        m38 = r6;
                                    } else {
                                        u64 t34 = (u64)(v12 + t17 * 0x98ull);
                                        u32 v39 = (u32)At<u8>((void*)t34, 0x80);
                                        u64 m35;
                                        if (v39 == 0) {
                                            u64 v40 = At<u64>(a1, 0x10);
                                            u64 v41 = At<u64>((void*)v40, 0x8);
                                            u64 t35 = (u64)((u8*)v41) + 0x7F5D8ull;
                                            u64 v42 = At<u64>((void*)t35, 0x0);
                                            u64 v43 = (u64)(s32)At<u32>((void*)v42, 0x0);
                                            u64 m26;
                                            if ((u32)v43 == 0) {
                                                m26 = r4;
                                            } else {
                                                u64 v44 = At<u64>((void*)v42, 0x8);
                                                u64 t36 = (u64)((u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x258u);
                                                u64 v45 = At<u64>((void*)t19, 0x0);
                                                u64 m23;
                                                u64 l5 = t36;
                                                u64 l6 = (u64)((u64)v44 + 0x70);
                                                for (;;) {
                                                    u64 v46 = At<u64>((void*)l6, -0x70);
                                                    if ((u8*)v46 == (u8*)v45) {
                                                        u64 v47 = At<u64>((void*)l6, -0x68);
                                                        u64 v48 = At<u64>((void*)t19, 0x8);
                                                        if ((u8*)v47 != (u8*)v48) {
                                                            u64 t37 = (u64)(l5 - 0x258ull);
                                                            if (l5 != 0x258ull) {
                                                                u64 nl5 = t37;
                                                                u64 nl6 = (u64)((u64)l6 + 0x258);
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                continue;
                                                            } else {
                                                                m23 = r4;
                                                                break;
                                                            }
                                                        } else {
                                                            f32 v49 = At<f32>((void*)l6, -0x20);
                                                            f32 v50 = At<f32>((void*)l6, -0x10);
                                                            f32 v51 = At<f32>((void*)l6, 0x0);
                                                            At<f32>(frame, 0x30) = v49;
                                                            At<f32>(frame, 0x34) = v50;
                                                            At<f32>(frame, 0x38) = v51;
                                                            At<u8>(frame, 0x3C) = 0x1;
                                                            At<u64>(frame, 0x20) = 0x0;
                                                            At<u64>(frame, 0x28) = 0x0;
                                                            At<u64>(frame, 0x10) = 0x0;
                                                            At<u64>(frame, 0x18) = 0x0;
                                                            u64 r7 = Fn_71001B2D04(v2, (frame + 0x30), (frame + 0x28), (frame + 0x20), (frame + 0x10), v49);
                                                            if ((((u32)r7 >> 0) & 1) == 0) {
                                                                m23 = r7;
                                                                break;
                                                            } else {
                                                                At<u8>(frame, 0x0) = 0x1;
                                                                u64 v52 = At<u64>((void*)t31, 0x8);
                                                                u64 v53 = (u64)(s32)At<u32>((void*)t31, 0x0);
                                                                u64 t38 = (u64)&((Stride<16>*)(v52))[v53];
                                                                u64 r8 = Fn_GuidFind5AE3B0(v52, t38, (frame + 0x10));
                                                                u64 v54 = At<u64>((void*)t31, 0x8);
                                                                u64 v55 = (u64)(s32)At<u32>((void*)t31, 0x0);
                                                                u64 t39 = (u64)&((Stride<16>*)(v54))[v55];
                                                                if ((u8*)t39 == (u8*)r8) {
                                                                    Fn_71005E5734(t31, (frame + 0x10), (frame + 0x0));
                                                                } else {
                                                                    u64 v56 = At<u64>((void*)t31, 0x18);
                                                                    if (v56 == 0) {
                                                                        Fn_71005E5734(t31, (frame + 0x10), (frame + 0x0));
                                                                    } else {
                                                                        u64 t40 = (u64)(r8 - v54);
                                                                        u64 t41 = (u64)((s64)t40 >> 4);
                                                                        u64 t42 = (u64)((u8*)v56) + t41;
                                                                        At<u8>((void*)t42, 0x0) = 0x1;
                                                                    }
                                                                }
                                                                At<u64>(frame, 0x4) = 0x0;
                                                                At<u32>(frame, 0x0) = 0xFFFFFFFF;
                                                                At<u32>(frame, 0xC) = 0x0;
                                                                u64 r11 = Fn_71009C583C(t31, (u64)(u64)(frame + 0x10), (frame + 0x0));
                                                                m23 = r11;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u64 t43 = (u64)(l5 - 0x258ull);
                                                        if (l5 != 0x258ull) {
                                                            u64 nl5 = t43;
                                                            u64 nl6 = (u64)((u64)l6 + 0x258);
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            continue;
                                                        } else {
                                                            m23 = r4;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m26 = m23;
                                            }
                                            m35 = m26;
                                        } else {
                                            u64 t44 = (u64)(v12 + t17 * 0x98ull);
                                            u64 v57 = At<u64>((void*)t44, 0x84);
                                            u32 v58 = At<u32>((void*)t44, 0x8C);
                                            At<u32>(frame, 0x38) = v58;
                                            At<u64>(frame, 0x30) = v57;
                                            At<u8>(frame, 0x3C) = 0x1;
                                            At<u64>(frame, 0x20) = 0x0;
                                            At<u64>(frame, 0x28) = 0x0;
                                            At<u64>(frame, 0x10) = 0x0;
                                            At<u64>(frame, 0x18) = 0x0;
                                            u64 r12 = Fn_71001B2D04(v2, (frame + 0x30), (frame + 0x28), (frame + 0x20), (frame + 0x10), 0.0f);
                                            u64 m33;
                                            if ((((u32)r12 >> 0) & 1) == 0) {
                                                m33 = r12;
                                            } else {
                                                At<u8>(frame, 0x0) = 0x1;
                                                u64 v59 = At<u64>((void*)t31, 0x8);
                                                u64 v60 = (u64)(s32)At<u32>((void*)t31, 0x0);
                                                u64 t45 = (u64)&((Stride<16>*)(v59))[v60];
                                                u64 r13 = Fn_GuidFind5AE3B0(v59, t45, (frame + 0x10));
                                                u64 v61 = At<u64>((void*)t31, 0x8);
                                                u64 v62 = (u64)(s32)At<u32>((void*)t31, 0x0);
                                                u64 t46 = (u64)&((Stride<16>*)(v61))[v62];
                                                if ((u8*)t46 == (u8*)r13) {
                                                    Fn_71005E5734(t31, (frame + 0x10), (frame + 0x0));
                                                } else {
                                                    u64 v63 = At<u64>((void*)t31, 0x18);
                                                    if (v63 == 0) {
                                                        Fn_71005E5734(t31, (frame + 0x10), (frame + 0x0));
                                                    } else {
                                                        u64 t47 = (u64)(r13 - v61);
                                                        u64 t48 = (u64)((s64)t47 >> 4);
                                                        u64 t49 = (u64)((u8*)v63) + t48;
                                                        At<u8>((void*)t49, 0x0) = 0x1;
                                                    }
                                                }
                                                At<u64>(frame, 0x4) = 0x0;
                                                At<u32>(frame, 0x0) = 0xFFFFFFFF;
                                                At<u32>(frame, 0xC) = 0x0;
                                                u64 r16 = Fn_71009C583C(t31, (u64)(u64)(frame + 0x10), (frame + 0x0));
                                                m33 = r16;
                                            }
                                            m35 = m33;
                                        }
                                        m38 = m35;
                                    }
                                    m41 = m38;
                                } else {
                                    Fn_71007EC908(t31, t19, 0x1);
                                    At<u64>(frame, 0x34) = 0x0;
                                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                                    At<u32>(frame, 0x3C) = 0x0;
                                    u64 r18 = Fn_71009C583C(t31, t19, (frame + 0x30));
                                    m41 = r18;
                                }
                                m44 = m41;
                            }
                            m49 = m44;
                        }
                        m54 = m49;
                    }
                    m59 = m54;
                } else {
                    m59 = m6;
                }
                m64 = m59;
            }
            m69 = m64;
        }
        u64 v64 = At<u64>(frame, 0x48);
        u64 m76;
        if (v64 != 0) {
            u64 v65 = At<u64>(G_710182C348, 0x10);
            u64 v66 = At<u64>(G_710182C348, 0);
            u64 t50 = (u64)(v64 - v66);
            u64 t51 = (u64)(t50 >> 17);
            u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
            u64 t53 = (u64)((u8*)v65) + t52;
            u64 v67 = At<u64>((void*)t53, 0x0);
            u64 v68 = At<u64>(G_710182C348, 0x20);
            u64 t54 = (u64)((v67 == 0x0ull) ? v68 : v67);
            u64 m74;
            if (t54 == 0) {
                m74 = t54;
            } else {
                u64 v69 = At<u64>((void*)t54, 0x0);
                u64 v70 = At<u64>((void*)v69, 0x30);
                u64 r19 = ((u64 (*)(u64, u64))v70)(t54, v64);
                m74 = r19;
            }
            m76 = m74;
        } else {
            m76 = m69;
        }
        m78 = m76;
    }
    return m78;
}
