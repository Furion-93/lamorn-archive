// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u64 G_7101822F20 __asm__("g_7101822F20");
extern u64 G_71018231E8 __asm__("g_71018231E8");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101831E48[] __asm__("g_7101831E48");
extern u64 G_7101831E50 __asm__("g_7101831E50");
extern u8 G_7101831E58[] __asm__("g_7101831E58");
extern u8 G_7101831E78[] __asm__("g_7101831E78") __attribute__((aligned(8)));
void Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");
void Fn_Init2325C(void*, u64, u64) __asm__("_Z9Init2325CP8Obj2325Cmm");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj6C328 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xA];
    u8 mUnk12;  // 0x12
    u8 mPad13[0x1];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u16 mUnk44;  // 0x44
    u16 mUnk46;  // 0x46
    u8 mPad48[0x1E0];
    u32 mUnk228;  // 0x228
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
};

void Fn_710006C328(Obj6C328* self, u64 a1, u32 a2, u64 a3) __asm__("Fn_710006C328");

// 0x710006C328
void Fn_710006C328(Obj6C328* self, u64 a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x120];
    u32 v0 = self->mUnk22C;
    u32 v1 = (u32)self->mUnk230;
    u64 m214;
    if (!(v0 == (u32)a1)) {
        goto tail0;
    }
    {
        u32 t0 = (u32)(((u32)(v1 & 0x2u) == 0) ? 1 : 0);
        u32 t1 = (u32)(t0 ^ (u32)a3);
        if (((t1 >> 0) & 1) == 0) {
            goto tail0;
        }
        m214 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u32 v2 = self->mUnk228;
        u32 v3 = (u32)self->mUnk44;
        u32 t2 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0x2u : 0x0u);
        u32 t3 = (u32)(v1 & 0xFFFFFFFDu);
        u32 t4 = (u32)(t3 | t2);
        self->mUnk22C = (u32)a1;
        self->mUnk230 = (u8)t4;
        u64 t5 = (u64)((u64)v2 >> 16);
        u32 m58;
        if (v3 != (u32)(u16)v2) {
            goto tail2;
        }
        {
            u32 v4 = (u32)self->mUnk46;
            if (!(v4 == (u32)t5)) {
                goto tail2;
            }
            m58 = t4;
            goto tail3;
        }
        tail2:;
        {
            u32 v5 = self->mUnk28;
            u32 t6 = (u32)(v2 & 0xFFFFu);
            self->mUnk46 = (u16)(u32)t5;
            self->mUnk44 = (u16)t6;
            if (!((u32)(v5 + 0x2u) == 0)) {
                self->mUnk28 = 0xFFFFFFFE;
                if (t6 == 0) {
                    goto tail4;
                }
                {
                    u64 t7 = (u64)((u64)v2 & 0xFFFFull);
                    u64 l0 = (u64)(u64)(u8*)self + 0x188;
                    u64 l1 = t7;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l0, 0x0);
                        u32 v7 = At<u32>((void*)v6, 0x1C);
                        if ((u32)(v7 + 0x2u) != 0) {
                            self->mUnk28 = v7;
                            break;
                        } else {
                            u64 t8 = (u64)(l1 - 0x1ull);
                            if (l1 != 0x1ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                u64 nl1 = t8;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                goto tail4;
                            }
                        }
                    }
                    goto tail5;
                }
                tail4:;
                {
                    u32 t9 = (u32)(0x14u - (u32)t5);
                    if (t9 <= 0x13u) {
                        u64 t10 = (u64)((u64)t9 + 0x31ull);
                        u64 l2 = t10;
                        for (;;) {
                            u64 t11 = (u64)&((u64*)(self))[l2];
                            u64 v8 = At<u64>((void*)t11, 0x0);
                            u32 v9 = At<u32>((void*)v8, 0x1C);
                            if ((u32)(v9 + 0x2u) != 0) {
                                self->mUnk28 = v9;
                                break;
                            } else {
                                if ((u32)l2 == 0x44u) {
                                    break;
                                } else {
                                    l2 = (u64)(u64)(u8*)l2 + 0x1;
                                    continue;
                                }
                            }
                        }
                    }
                }
                tail5:;
            }
            u32 m25;
            u64 m26;
            u64 m27;
            if (t6 == 0) {
                m25 = t6;
                m26 = 0x0;
                m27 = 0x0;
            } else {
                u64 t12 = (u64)((u64)v2 & 0xFFFFull);
                u32 m18;
                u64 m19;
                u64 m20;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                u64 l5 = 0x0;
                u64 l6 = t12;
                u64 l7 = (u64)(u64)(u8*)self + 0x188;
                u64 l8 = (u64)(u64)(u8*)self + 0x50;
                for (;;) {
                    u64 v10 = At<u64>((void*)l7, 0x0);
                    u64 t13 = (u64)(l6 - 0x1ull);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    u64 v12 = At<u64>((void*)v10, 0x10);
                    At<u64>((void*)l8, -0x8) = v11;
                    At<u64>((void*)l8, 0x0) = v12;
                    u64 v13 = At<u64>((void*)l7, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    u64 v15 = At<u64>((void*)v13, 0x10);
                    u32 v16 = At<u32>((void*)v13, 0x18);
                    u64 t14 = (u64)(v14 | l5);
                    u64 t15 = (u64)(v15 | l4);
                    u32 t16 = (u32)(v16 | (u32)l3);
                    if (l6 != 0x1ull) {
                        u64 nl3 = (u64)t16;
                        u64 nl4 = t15;
                        u64 nl5 = t14;
                        u64 nl6 = t13;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m18 = t16;
                        m19 = t15;
                        m20 = t14;
                        break;
                    }
                }
                m25 = m18;
                m26 = m19;
                m27 = m20;
            }
            u32 t17 = (u32)(0x14u - (u32)t5);
            u64 m42;
            u64 m41;
            u32 m40;
            if (t17 <= 0x13u) {
                u64 t18 = (u64)((u64)t17 + 0x31ull);
                u64 t19 = (u64)((u64)(u64)self + ((u64)(u32)t17 << 4));
                u64 t20 = (u64)(t19 + 0x50ull);
                u64 m36;
                u64 m35;
                u32 m34;
                u64 l9 = (u64)m25;
                u64 l10 = m26;
                u64 l11 = m27;
                u64 l12 = t18;
                u64 l13 = t20;
                for (;;) {
                    u64 t21 = (u64)(self) + (l12 << 3);
                    u64 v17 = At<u64>((void*)t21, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    u64 v19 = At<u64>((void*)v17, 0x10);
                    At<u64>((void*)l13, -0x8) = v18;
                    At<u64>((void*)l13, 0x0) = v19;
                    u64 t22 = (u64)(self) + (l12 << 3);
                    u64 v20 = At<u64>((void*)t22, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    u64 v22 = At<u64>((void*)v20, 0x10);
                    u32 v23 = At<u32>((void*)v20, 0x18);
                    u64 t23 = (u64)(v21 | l11);
                    u64 t24 = (u64)(v22 | l10);
                    u32 t25 = (u32)(v23 | (u32)l9);
                    if ((u32)l12 == 0x44u) {
                        m36 = t23;
                        m35 = t24;
                        m34 = t25;
                        break;
                    } else {
                        u64 nl9 = (u64)t25;
                        u64 nl10 = t24;
                        u64 nl11 = t23;
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x10;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
                m42 = m36;
                m41 = m35;
                m40 = m34;
            } else {
                m42 = m27;
                m41 = m26;
                m40 = m25;
            }
            u32 v24 = (u32)self->mUnk230;
            self->mUnk30 = m42;
            self->mUnk38 = m41;
            self->mUnk40 = m40;
            m58 = v24;
        }
        tail3:;
        u64 m67;
        u64 m186;
        if (((m58 >> 3) & 1) != 0) {
            m67 = (u64)(u64)self;
            goto tail6;
        }
        {
            if (!((u32)a1 != 0)) {
                goto tail7;
            }
            {
                if ((u32)a1 == 0x2u) {
                    goto tail7;
                }
                goto tail8;
            }
            tail7:;
            {
                At<u8>(frame, 0x40) = 0x0;
                u64 v25 = G_71013C2D30;
                u64 v26 = G_71013C2D38;
                At<u16>(frame, 0x10) = 0x2;
                u32 v27 = self->mUnk14;
                u32 v28 = self->mUnk18;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0xF8) = v25;
                u64 v29 = self->mUnk00;
                u32 v30 = G_7101825398;
                At<u64>(frame, 0x100) = v26;
                At<u64>(frame, 0x108) = 0x3F800000;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x14) = 0x1;
                At<u32>(frame, 0x18) = v27;
                At<u32>(frame, 0x110) = v30;
                u32 v31 = G_710182EFB0;
                At<u32>(frame, 0x1C) = v28;
                At<u32>(frame, 0x114) = v31;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                u64 v32 = G_71018238A0;
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v32, 0x8);
                At<u64>(frame, 0x4C) = 0x0;
                At<u64>(frame, 0x54) = 0x1;
                At<u32>(frame, 0x64) = 0x0;
                At<u64>(frame, 0x68) = v33;
                At<u64>(frame, 0x70) = v34;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x5C) = 0x100000000;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                At<u32>(frame, 0x44) = 0xFFFFFFFF;
                At<u32>(frame, 0x48) = 0x1;
                u64 r0 = Fn_RenderDrawContext_ApplyStates(v29, (frame + 0xC));
                m67 = r0;
                goto tail6;
            }
            tail8:;
            m186 = (u64)(u64)self;
            goto tail9;
        }
        tail6:;
        {
            u64 m158;
            if ((u32)a1 != 0x2u) {
                m158 = m67;
            } else {
                u64 m130;
                if ((((u32)a3 >> 0) & 1) == 0) {
                    m130 = m67;
                } else {
                    u8 t26 = __atomic_load_n((u8*)(G_7101831E78), __ATOMIC_ACQUIRE);
                    u64 m101;
                    if ((((u32)t26 >> 0) & 1) == 0) {
                        u64 r1 = Fn___cxa_guard_acquire(G_7101831E78);
                        u64 m90;
                        if ((u32)r1 == 0) {
                            m90 = r1;
                        } else {
                            u64 v35 = G_71018231E8;
                            Fn_Init2325C(G_7101831E48, v35, 0x80000);
                            u64 v36 = G_7101822F20;
                            Fn_7100015B50(v36, G_7101831E48, G_71017725E0);
                            u64 r4 = Fn___cxa_guard_release(G_7101831E78);
                            m90 = r4;
                        }
                        m101 = m90;
                    } else {
                        m101 = m67;
                    }
                    u32 v37 = self->mUnk28;
                    if (!((u32)(v37 + 0x2u) != 0)) {
                        u32 v38 = At<u32>(((G_7101831E58 + 0x8) + 0x4), 0);
                        self->mUnk28 = v38;
                    }
                    u32 v39 = (u32)self->mUnk44;
                    u64 v40 = self->mUnk30;
                    u64 v41 = self->mUnk38;
                    u64 v42 = G_7101831E50;
                    u64 v43 = At<u64>(G_7101831E58, 0);
                    u64 t27 = (u64)((u64)(u64)((u8*)self + 0x28) + ((u64)v39 << 4));
                    u64 t28 = (u64)((u64)(u64)((u8*)self + 0x28) + ((u64)v39 << 3));
                    u64 t29 = (u64)(v40 | v42);
                    u64 t30 = (u64)(v41 | v43);
                    At<u64>((void*)t27, 0x20) = v42;
                    At<u64>((void*)t27, 0x28) = v43;
                    u32 v44 = self->mUnk40;
                    self->mUnk30 = t29;
                    self->mUnk38 = t30;
                    u32 v45 = At<u32>(G_7101831E58, 0x8);
                    At<void*>((void*)t28, 0x160) = G_7101831E48;
                    u32 t31 = (u32)(v39 + 0x1u);
                    self->mUnk44 = (u16)t31;
                    u32 t32 = (u32)(v44 | v45);
                    self->mUnk40 = t32;
                    m130 = m101;
                }
                m158 = m130;
            }
            m186 = m158;
        }
        tail9:;
        m214 = m186;
    }
    tail1:;
    u32 v46 = (u32)self->mUnk230;
    u32 t33 = (u32)(((u32)(v46 & 0x1u) == 0) ? 1 : 0);
    u32 t34 = (u32)(t33 ^ (u32)a2);
    u64 m242;
    if (((t34 >> 0) & 1) == 0) {
        u32 t35 = (u32)((u32)a2 & 0x1u);
        u32 t36 = (u32)(v46 & 0xFEu);
        At<u8>(frame, 0x11) = 0x0;
        u32 t37 = (u32)(t36 | t35);
        At<u8>(frame, 0x40) = 0x0;
        self->mUnk230 = (u8)t37;
        At<u16>(frame, 0x41) = 0xFFFF;
        At<u64>(frame, 0x44) = 0x1FFFFFFFF;
        At<u64>(frame, 0x14) = 0x400000001;
        At<u32>(frame, 0x1C) = 0x1;
        At<u8>(frame, 0x43) = 0x0;
        At<u64>(frame, 0x4C) = 0x0;
        At<u64>(frame, 0x54) = 0x1;
        At<u64>(frame, 0x5C) = 0x100000000;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        u64 v47 = G_71018238A0;
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v47, 0x8);
        u64 v50 = self->mUnk00;
        At<u32>(frame, 0xF4) = 0x1;
        At<u32>(frame, 0x64) = 0x0;
        At<u32>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0x68) = v48;
        At<u64>(frame, 0x70) = v49;
        At<u32>(frame, 0x78) = 0xFFFFFFFF;
        At<u16>(frame, 0xAC) = 0xFF0F;
        u64 v51 = G_71013C2D30;
        u64 v52 = G_71013C2D38;
        At<u64>(frame, 0xF8) = v51;
        At<u64>(frame, 0x100) = v52;
        At<u64>(frame, 0x108) = 0x3F800000;
        u32 v53 = G_7101825398;
        At<u32>(frame, 0x110) = v53;
        u32 v54 = G_710182EFB0;
        At<u32>(frame, 0x114) = v54;
        At<u64>(frame, 0x118) = 0x3F80000000000000;
        u32 v55 = (u32)self->mUnk12;
        At<u32>(frame, 0xC) = 0x2;
        u32 t38 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0x0u : v55);
        At<u8>(frame, 0x10) = (u8)t38;
        u64 r5 = Fn_RenderDrawContext_ApplyStates(v50, (frame + 0xC));
        m242 = r5;
    } else {
        m242 = m214;
    }
}
