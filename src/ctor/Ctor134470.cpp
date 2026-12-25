// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100134850(u64, void*, u64, u64, u64, u64, u32, u64) __asm__("Fn_7100134850");
Floats4f Fn_7100134DDC(u64, void*, u32) __asm__("Fn_7100134DDC");
Floats4f Fn_71001357F0(u64, void*) __asm__("Fn_71001357F0");
Floats4f Fn_7100135890(void*, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_7100135890");
u64 Fn_710013598C(void*) __asm__("Fn_710013598C");
void Fn_Init134ED0(u64, void*, u64, u64, u64, u64, u32, u64) __asm__("_Z10Init134ED0P9Obj134ED0PhS1_m");
Floats4f Fn_Init135C8C(u64, void*, u32, void*) __asm__("_Z10Init135C8CP9Obj135C8CmmPh");

struct Obj134470 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u32 Fn_7100134470(Obj134470* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100134470");

// 0x7100134470
u32 Fn_7100134470(Obj134470* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x8);
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u64 m78;
    u64 m79;
    u64 m80;
    u64 m81;
    u32 m132;
    if ((s32)v0 < (s32)0x1u) {
        m78 = a4;
        m79 = a5;
        m80 = a6;
        m81 = a7;
        goto tail0;
    }
    {
        u32 v4 = At<u32>(a1, 0x18);
        u32 t0 = (u32)(v2 & 0xFFFFu);
        u64 v5 = self->mUnk08;
        u32 t1 = (u32)(v3 & 0xFFFFu);
        u32 t2 = (u32)(v1 & 0xFFFFu);
        u32 t3 = (u32)(v4 & 0xFFFFu);
        u32 m41;
        u64 l0 = (u64)((u64)v5 + 0x774);
        u64 l1 = 0x0;
        u64 l2 = (u64)((u64)v5 + 0x270);
        u64 l3 = 0x0;
        for (;;) {
            u64 t4 = (u64)(v5 + l3 * 0x790ull);
            u64 v6 = (u64)(s32)At<u32>((void*)t4, 0x770);
            u64 m29;
            u64 m32;
            if ((u32)v6 == 0) {
                m29 = l1;
                m32 = JUNK_X(7);
                goto tail1;
            } else {
                u64 t5 = (u64)(v6 & 0xFFFFFFFFull);
                u64 t6 = (u64)(v6 << 3);
                u64 l4 = 0x0;
                for (;;) {
                    u64 t7 = (u64)((u8*)l0) + l4;
                    u32 v7 = (u32)At<u16>((void*)t7, 0x0);
                    if (v7 != t3) {
                        goto tail2;
                    } else {
                        u64 t8 = (u64)(l0 + l4);
                        u32 v8 = (u32)At<u16>((void*)t8, 0x2);
                        if (v8 != t0) {
                            goto tail2;
                        } else {
                            u32 v9 = (u32)At<u16>((void*)t8, 0x4);
                            if (v9 != t1) {
                                goto tail2;
                            } else {
                                u32 v10 = (u32)At<u16>((void*)t8, 0x6);
                                if (v10 != t2) {
                                    goto tail2;
                                } else {
                                    u64 v11 = (u64)(s32)At<u32>((void*)t4, 0x0);
                                    if ((u32)v11 == 0) {
                                        u64 v12 = At<u64>(a3, 0x8);
                                        u64 m3;
                                        if ((s32)(u32)v6 < (s32)0x1u) {
                                            m3 = 0xFFFFFFFFFFFFFFFF;
                                        } else {
                                            u64 m0;
                                            u64 l5 = l0;
                                            u64 l6 = 0x0;
                                            for (;;) {
                                                u32 v13 = (u32)At<u16>((void*)l5, 0x0);
                                                if (v4 == v13) {
                                                    m0 = l6;
                                                    break;
                                                } else {
                                                    if (t5 != (u64)((u64)l6 + 0x1)) {
                                                        u64 nl5 = (u64)((u64)l5 + 0x8);
                                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        continue;
                                                    } else {
                                                        m0 = 0xFFFFFFFFFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                            m3 = m0;
                                        }
                                        u32 v14 = At<u32>(a1, 0x14);
                                        u64 t9 = (u64)(v5 + l3 * 0x790ull);
                                        u64 v15 = At<u64>(a1, 0xC);
                                        u64 v16 = At<u64>(a3, 0x0);
                                        u64 t10 = (u64)(t9 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)0x278u);
                                        u64 t11 = (u64)(t10 + 0x8ull);
                                        u64 t12 = (u64)(0x1ull | ((u64)v14 << 32));
                                        At<u64>(frame, 0x40) = v15;
                                        At<u64>(frame, 0x48) = t12;
                                        if (v12 == 0) {
                                            Fn_7100134850(t11, (frame + 0x40), a2, v16, v12, l2, 0x790, t5);  // cold
                                        } else {
                                            Fn_Init134ED0(t11, (frame + 0x40), a2, v16, v12, l2, 0x790, t5);
                                        }
                                        m41 = 0x1;
                                        goto brk0;
                                    } else {
                                        u64 t13 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x278u);
                                        u64 l7 = t13;
                                        u64 l8 = l2;
                                        for (;;) {
                                            u64 v17 = At<u64>((void*)l8, -0x8);
                                            if (v17 == 0) {
                                                goto tail5;
                                            } else {
                                                u64 v18 = At<u64>((void*)l8, 0x0);
                                                u32 v19 = At<u32>((void*)v18, 0x8);
                                                if ((s32)v19 > (s32)0x2u) {
                                                    m29 = (u64)v19;
                                                    m32 = t5;
                                                    goto tail1;
                                                } else {
                                                    goto tail5;
                                                }
                                            }
                                            tail5:;
                                            {
                                                u64 t14 = (u64)(l7 - 0x278ull);
                                                if (l7 != 0x278ull) {
                                                    u64 nl7 = t14;
                                                    u64 nl8 = (u64)((u64)l8 + 0x278);
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    u64 v20 = At<u64>(a3, 0x8);
                                                    u64 m16;
                                                    if ((s32)(u32)v6 < (s32)0x1u) {
                                                        m16 = 0xFFFFFFFFFFFFFFFF;
                                                    } else {
                                                        u64 m13;
                                                        u64 l9 = l0;
                                                        u64 l10 = 0x0;
                                                        for (;;) {
                                                            u32 v21 = (u32)At<u16>((void*)l9, 0x0);
                                                            if (v4 == v21) {
                                                                m13 = l10;
                                                                break;
                                                            } else {
                                                                if (t5 != (u64)((u64)l10 + 0x1)) {
                                                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                                                    l9 = nl9;
                                                                    l10 = nl10;
                                                                    continue;
                                                                } else {
                                                                    m13 = 0xFFFFFFFFFFFFFFFF;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m16 = m13;
                                                    }
                                                    u32 v22 = At<u32>(a1, 0x14);
                                                    u64 t15 = (u64)(v5 + l3 * 0x790ull);
                                                    u64 v23 = At<u64>(a1, 0xC);
                                                    u64 v24 = At<u64>(a3, 0x0);
                                                    u64 t16 = (u64)(t15 + (u64)(s64)(s32)(u32)m16 * (u64)(s64)(s32)0x278u);
                                                    u64 t17 = (u64)(t16 + 0x8ull);
                                                    u64 t18 = (u64)(0x1ull | ((u64)v22 << 32));
                                                    At<u64>(frame, 0x40) = v23;
                                                    At<u64>(frame, 0x48) = t18;
                                                    if (v20 == 0) {
                                                        Fn_7100134850(t17, (frame + 0x40), a2, v24, v20, l2, 0x790, t5);  // cold
                                                    } else {
                                                        Fn_Init134ED0(t17, (frame + 0x40), a2, v24, v20, l2, 0x790, t5);
                                                    }
                                                    m41 = 0x1;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail2:;
                    {
                        if (t6 == (u64)((u64)l4 + 0x8)) {
                            m29 = t6;
                            m32 = t5;
                            goto tail1;
                        } else {
                            l4 = (u64)((u64)l4 + 0x8);
                            continue;
                        }
                    }
                }
            }
            tail1:;
            {
                if ((u64)((u64)l3 + 0x1) != (u64)v0) {
                    u64 nl0 = (u64)((u64)l0 + 0x790);
                    u64 nl1 = m29;
                    u64 nl2 = (u64)((u64)l2 + 0x790);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    if (v0 == 0x100u) {
                        m41 = 0x0;  // cold
                        break;
                    } else {
                        m78 = (u64)t3;
                        m79 = (u64)((u64)l2 + 0x790);
                        m80 = 0x790;
                        m81 = m32;
                        goto tail0;
                    }
                }
            }
        }
        brk0:;
        m132 = m41;
        goto tail9;
    }
    tail0:;
    {
        At<u64>(frame, 0x8) = a2;
        At<void*>(frame, 0x10) = a3;
        Floats4f r4 = Fn_7100135890(self, a1, a2, a3, m78, m79, m80, m81);
        At<void*>(frame, 0x0) = self;
        u64 r5 = Fn_710013598C(self);
        At<void*>(frame, 0x18) = a1;
        u32 v25 = At<u32>(a1, 0x18);
        u32 m87;
        u32 m88;
        u32 m89;
        if (v25 > 0x1Eu) {
            m87 = v25;
            m88 = 0x0;
            m89 = 0x1;
        } else {
            u32 t19 = (u32)(0x1u << (v25 & 31));
            u32 m83;
            u32 m84;
            u32 m85;
            if ((u32)(t19 & 0x40002001u) == 0) {
                m83 = v25;
                m84 = 0x0;
                m85 = 0x1;
            } else {
                At<u64>(frame, 0x38) = 0x1E;
                m83 = 0xD;
                m84 = 0x1;
                m85 = 0x3;
            }
            m87 = m83;
            m88 = m84;
            m89 = m85;
        }
        u64 v26 = (u64)(s32)At<u32>((void*)r5, 0x770);
        u32 t20 = (u32)(v2 << 16);
        u32 t21 = (u32)(v3 & 0xFFFFu);
        u32 t22 = (u32)(m87 & 0xFFFFu);
        u64 t23 = (u64)((u64)v2 | ((u64)v3 << 32));
        u64 t24 = (u64)((u64)t21 << 32);
        u64 t25 = (u64)(t24 | ((u64)v1 << 48));
        u64 t26 = (u64)(t25 | (u64)t20);
        u64 t27 = (u64)(t26 | (u64)t22);
        u64 t28 = (u64)((u8*)r5 + 0x774) + (v26 << 3);
        At<u64>((void*)t28, 0x0) = t27;
        u32 v27 = At<u32>((void*)r5, 0x770);
        u64 t29 = (u64)(0x1ull | ((u64)v1 << 32));
        At<u64>(frame, 0x40) = 0x1;
        At<u64>(frame, 0x20) = t23;
        At<u64>(frame, 0x28) = t29;
        u32 t30 = (u32)(v27 + 0x1u);
        At<u32>((void*)r5, 0x770) = t30;
        u64 v28 = At<u64>(frame, 0x18);
        u32 v29 = At<u32>((void*)v28, 0x1C);
        At<u32>(frame, 0x48) = v29;
        u64 v30 = (u64)(s32)At<u32>((void*)r5, 0x0);
        u64 t31 = (u64)((u64)((u64)r5 + 0x8) + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x278u);
        Floats4f r6 = Fn_71001357F0(t31, (frame + 0x40));
        u64 v31 = (u64)(s32)At<u32>((void*)r5, 0x0);
        u64 t32 = (u64)((u64)((u64)r5 + 0x8) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x278u);
        u32 t33 = (u32)((u32)v31 + 0x1u);
        At<u32>((void*)r5, 0x0) = t33;
        Floats4f r7 = Fn_7100134DDC(t32, (frame + 0x20), (u64)m87);
        f32 m100;
        f32 m101;
        f32 m102;
        f32 m103;
        if (m88 == 0) {
            m100 = r7.f0;
            m101 = r7.f1;
            m102 = r7.f2;
            m103 = r7.f3;
        } else {
            u64 t34 = (u64)((u64)m89 - 0x1ull);
            f32 m92;
            f32 m93;
            f32 m94;
            f32 m95;
            u64 l11 = t34;
            u64 l12 = (u64)(u64)(frame + 0x38);
            for (;;) {
                u32 v32 = At<u32>((void*)l12, 0x0);
                u64 v33 = (u64)(s32)At<u32>((void*)r5, 0x770);
                At<u64>(frame, 0x40) = 0x1;
                u64 t35 = (u64)((u64)v32 & 0xFFFFull);
                u64 t36 = (u64)(t26 | t35);
                u64 t37 = (u64)((u8*)r5 + 0x774) + (v33 << 3);
                At<u64>((void*)t37, 0x0) = t36;
                u32 v34 = At<u32>((void*)r5, 0x770);
                u32 t38 = (u32)(v34 + 0x1u);
                At<u32>((void*)r5, 0x770) = t38;
                u64 v35 = At<u64>(frame, 0x18);
                u32 v36 = At<u32>((void*)v35, 0x1C);
                At<u32>(frame, 0x48) = v36;
                u64 v37 = (u64)(s32)At<u32>((void*)r5, 0x0);
                u64 t39 = (u64)((u64)((u64)r5 + 0x8) + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x278u);
                Fn_71001357F0(t39, (frame + 0x40));
                u64 v38 = (u64)(s32)At<u32>((void*)r5, 0x0);
                u64 t40 = (u64)((u64)((u64)r5 + 0x8) + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x278u);
                u32 t41 = (u32)((u32)v38 + 0x1u);
                At<u32>((void*)r5, 0x0) = t41;
                Floats4f r9 = Fn_Init135C8C(t40, (frame + 0x20), (u64)v32, (u8*)r5 + 0x8);
                u64 t42 = (u64)(l11 - 0x1ull);
                if (l11 != 0x1ull) {
                    u64 nl11 = t42;
                    u64 nl12 = (u64)((u64)l12 + 0x4);
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m92 = r9.f0;
                    m93 = r9.f1;
                    m94 = r9.f2;
                    m95 = r9.f3;
                    break;
                }
            }
            m100 = m92;
            m101 = m93;
            m102 = m94;
            m103 = m95;
        }
        u64 v39 = At<u64>(frame, 0x0);
        u64 v40 = At<u64>(frame, 0x10);
        u32 v41 = At<u32>((void*)v39, 0x0);
        u64 v42 = At<u64>((void*)v39, 0x8);
        u64 v43 = At<u64>((void*)v40, 0x8);
        u32 t43 = (u32)(v41 - 0x1u);
        u64 t44 = (u64)(v42 + (u64)(u64)(u32)t43 * (u64)(u64)(u32)0x790u);
        u32 v44 = At<u32>((void*)t44, 0x770);
        u64 m113;
        if ((s32)v44 < (s32)0x1u) {
            m113 = 0xFFFFFFFFFFFFFFFF;  // cold
        } else {
            u64 v45 = At<u64>(frame, 0x18);
            u64 t45 = (u64)(v42 + (u64)(u64)(u32)t43 * (u64)(u64)(u32)0x790u);
            u32 v46 = At<u32>((void*)v45, 0x18);
            u64 t46 = (u64)(t45 + 0x774ull);
            u64 m111;
            u64 l13 = 0x0;
            u64 l14 = t46;
            for (;;) {
                u32 v47 = (u32)At<u16>((void*)l14, 0x0);
                if (v46 == v47) {
                    m111 = l13;  // cold
                    break;
                } else {
                    if ((u64)v44 != (u64)((u64)l13 + 0x1)) {
                        u64 nl13 = (u64)((u64)l13 + 0x1);
                        u64 nl14 = (u64)((u64)l14 + 0x8);
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m111 = 0xFFFFFFFFFFFFFFFF;
                        break;
                    }
                }
            }
            m113 = m111;
        }
        u64 v48 = At<u64>(frame, 0x10);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 t47 = (u64)(v42 + (u64)(u64)(u32)t43 * (u64)(u64)(u32)0x790u);
        u64 t48 = (u64)(t47 + (u64)(s64)(s32)(u32)m113 * (u64)(s64)(s32)0x278u);
        u64 t49 = (u64)(t48 + 0x8ull);
        u64 v50 = At<u64>(frame, 0x18);
        u64 v51 = At<u64>((void*)v50, 0xC);
        u32 v52 = At<u32>((void*)v50, 0x14);
        u64 t50 = (u64)(0x1ull | ((u64)v52 << 32));
        At<u64>(frame, 0x40) = v51;
        At<u64>(frame, 0x48) = t50;
        if (v43 == 0) {
            u64 v53 = At<u64>(frame, 0x8);
            Fn_7100134850(t49, (frame + 0x40), v53, v49, v43, 0x0, 0x0, 0x0);
        } else {
            u64 v54 = At<u64>(frame, 0x8);
            Fn_Init134ED0(t49, (frame + 0x40), v54, v49, v43, 0x0, 0x0, 0x0);
        }
        m132 = 0x1;
    }
    tail9:;
    return m132;
}
