// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
u32 Fn_710056BAE0(u64, u64, void*) __asm__("Fn_710056BAE0");
u32 Fn_Get48C830(u64, void*, void*) __asm__("_Z9Get48C830P9Obj48C830mPh");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj48C360 {
    u8 mData[1];
};

f32 Fn_710048C360(Obj48C360* self, u8* a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_710048C360");

// 0x710048C360
f32 Fn_710048C360(Obj48C360* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    // frame: entry sp - 0x420
    alignas(16) u8 frame[0x420];
    f32 v0 = At<f32>(a4, 0x0);
    f32 v1 = At<f32>(a4, 0x4);
    f32 v2 = At<f32>(a4, 0x8);
    At<u64>(frame, 0x290) = (u64)(u64)a1;
    At<void*>(frame, 0x288) = G_71017BE490;
    At<u64>(frame, 0x298) = 0x0;
    At<u64>(frame, 0x2A0) = 0x0;
    At<u64>(frame, 0x2A8) = 0x0;
    At<u64>(frame, 0x2B0) = 0x0;
    At<u32>(frame, 0x2B8) = 0x0;
    At<u64>(frame, 0x304) = 0x0;
    Fn_memcpy((frame + 0x2D0), a3, 0x30);
    u64 v3 = At<u64>(a2, 0x8);
    At<u8>(frame, 0x300) = 0x1;
    At<u64>(frame, 0x310) = 0x0;
    At<u64>(frame, 0x318) = 0x0;
    At<u64>(frame, 0x320) = 0x0;
    At<u64>(frame, 0x328) = 0x0;
    At<u32>(frame, 0x330) = 0x0;
    At<u64>(frame, 0x37C) = 0x0;
    At<u64>(frame, 0x348) = 0x3F800000;
    At<u32>(frame, 0x350) = 0x0;
    At<f32>(frame, 0x354) = v0;
    At<u64>(frame, 0x358) = 0x3F80000000000000;
    At<u32>(frame, 0x360) = 0x0;
    At<f32>(frame, 0x364) = v1;
    At<u64>(frame, 0x368) = 0x0;
    At<u32>(frame, 0x370) = 0x3F800000;
    At<f32>(frame, 0x374) = v2;
    At<u8>(frame, 0x378) = 0x1;
    At<void*>(frame, 0x8) = self;
    u32 r1 = Fn_Get48C830(v3, self, (frame + 0x288));
    u64 v4 = At<u64>(frame, 0x288);
    u64 v5 = At<u64>(a2, 0x18);
    f32 t0 = ((u32)(r1 & 0x1u) != 0) ? 10.0f : 0.0f;
    u64 v6 = At<u64>((void*)v4, 0x18);
    u64 r2 = ((u64 (*)(void*))v6)((frame + 0x288));
    u32 m2;
    f32 m1;
    if (r2 == 0) {
        goto tail0;
    }
    {
        u32 v7 = (u32)At<u8>((void*)r2, 0x68);
        if (v7 == 0) {
            goto tail0;
        }
        f32 v8 = At<f32>((void*)r2, 0x54);
        m2 = 0x0;
        m1 = v8;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0x1;
        m1 = 0.0f;
    }
    tail1:;
    u64 v9 = At<u64>(frame, 0x288);
    u64 v10 = At<u64>((void*)v9, 0x20);
    u64 r3 = ((u64 (*)(void*))v10)((frame + 0x288));
    f32 m37;
    if (r3 == 0) {
        m37 = 0.0f;
    } else {
        u32 v11 = (u32)At<u8>((void*)r3, 0x68);
        u32 t1 = (u32)((v11 != 0x0u) ? m2 : 0x0u + 1);
        f32 m32;
        if (((t1 >> 0) & 1) != 0) {
            m32 = 0.0f;
        } else {
            f32 v12 = At<f32>((void*)r3, 0x54);
            f32 t2 = v12 - m1;
            f32 m27;
            if (!(t2 <= 0.0f)) {
                goto tail2;
            }
            {
                u64 v13 = At<u64>((void*)v5, 0x8);
                u32 v14 = (u32)At<u8>((void*)v13, 0x18);
                f32 m4;
                f32 m8;
                if (v14 == 0) {
                    goto tail2;
                }
                {
                    f32 v15 = At<f32>((void*)v13, 0x8);
                    f32 t3 = __builtin_fabsf(t2);
                    if (!(!(t3 >= v15))) {
                        m4 = t3;
                        goto tail3;
                    }
                    m8 = 0.0f;
                    goto tail4;
                }
                tail3:;
                {
                    f32 v16 = At<f32>((void*)v13, 0xC);
                    u32 t4 = (u32)((m4 <= v16) ? 1 : 0);
                    f32 t5 = ((u32)(t4 & 0x1u) != 0) ? 10.0f : 0.0f;
                    m8 = t5;
                }
                tail4:;
                m27 = m8;
                goto tail5;
            }
            tail2:;
            {
                f32 m22;
                if (!(t2 >= 0.0f)) {
                    m22 = 0.0f;
                } else {
                    u64 v17 = At<u64>((void*)v5, 0x8);
                    u32 v18 = (u32)At<u8>((void*)v17, 0x19);
                    f32 m18;
                    if (v18 == 0) {
                        m18 = 0.0f;
                    } else {
                        f32 v19 = At<f32>((void*)v17, 0x10);
                        f32 m14;
                        if (!(t2 >= v19)) {
                            m14 = 0.0f;
                        } else {
                            f32 v20 = At<f32>((void*)v17, 0x14);
                            u32 t6 = (u32)((t2 <= v20) ? 1 : 0);
                            f32 t7 = ((u32)(t6 & 0x1u) != 0) ? 10.0f : 0.0f;
                            m14 = t7;
                        }
                        m18 = m14;
                    }
                    m22 = m18;
                }
                m27 = m22;
            }
            tail5:;
            m32 = m27;
        }
        m37 = m32;
    }
    u64 v21 = At<u64>(a1, 0x20);
    At<u64>(frame, 0x98) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    At<u32>(frame, 0xA8) = 0x0;
    u64 v22 = At<u64>((void*)v21, 0x38);
    At<u64>(frame, 0x88) = v21;
    At<u64>(frame, 0x90) = 0x0;
    Fn_memcpy((frame + 0xC0), v22, 0x30);
    f32 v23 = At<f32>(a4, 0x0);
    f32 v24 = At<f32>(a4, 0x4);
    At<u8>(frame, 0xF0) = 0x1;
    f32 v25 = At<f32>(a4, 0x8);
    u32 v26 = At<u32>((void*)v21, 0x18);
    At<u8>(frame, 0xF8) = 0x1;
    At<u32>(frame, 0x1B8) = 0x0;
    At<u64>(frame, 0x1A8) = 0x0;
    At<u64>(frame, 0x1B0) = 0x0;
    At<u64>(frame, 0x1A0) = 0x0;
    At<u32>(frame, 0xF4) = v26;
    At<void*>(frame, 0x188) = G_71017BE490;
    At<void*>(frame, 0x190) = a1;
    u64 v27 = At<u64>(frame, 0xF4);
    At<u64>(frame, 0x204) = v27;
    Fn_memcpy((frame + 0x1D0), (u64)(u64)(frame + 0xC0), 0x30);
    At<u64>(frame, 0x27C) = 0x0;
    At<f32>(frame, 0x274) = v25;
    u64 t8 = (u64)(((v21 < (u64)(u64)((frame + 0xA8))) ? v21 >= (u64)(u64)((frame + 0x88)) : 0) ? (u64)(u64)((frame + 0x1C0)) : v21);
    At<u8>(frame, 0x278) = 0x1;
    At<u64>(frame, 0x258) = 0x3F80000000000000;
    At<u64>(frame, 0x198) = t8;
    At<u8>(frame, 0x200) = 0x1;
    At<u32>(frame, 0x270) = 0x3F800000;
    u64 v28 = (u64)(s32)At<u32>((void*)v21, 0xE8);
    At<u64>(frame, 0x248) = 0x3F800000;
    u64 v29 = At<u64>((void*)v21, 0xF0);
    At<u64>(frame, 0x210) = 0x0;
    At<u64>(frame, 0x218) = 0x0;
    At<u64>(frame, 0x220) = 0x0;
    At<u64>(frame, 0x228) = 0x0;
    At<u32>(frame, 0x230) = 0x0;
    At<u32>(frame, 0x250) = 0x0;
    At<f32>(frame, 0x254) = v23;
    At<u32>(frame, 0x260) = 0x0;
    At<f32>(frame, 0x264) = v24;
    At<u64>(frame, 0x268) = 0x0;
    u64 m43;
    u64 m50;
    if ((u32)v28 == 0) {
        m43 = v29;
        goto tail6;
    }
    {
        u64 t9 = (u64)(v28 << 2);
        u64 l0 = v29;
        u64 l1 = t9;
        for (;;) {
            u32 v30 = At<u32>((void*)l0, 0x0);
            if (v30 == 0x8BB84EB1u) {
                m43 = l0;
                goto tail6;
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m50 = (u64)(u64)G_71013CE3C0;
        goto tail7;
    }
    tail6:;
    {
        u64 t11 = (u64)&((f32*)(v29))[v28];
        u64 m47;
        if (m43 == t11) {
            m47 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v31 = At<u64>((void*)v21, 0xB0);
            u64 t12 = (u64)(m43 - v29);
            u64 t13 = (u64)(v31 + t12);
            m47 = t13;
        }
        m50 = m47;
    }
    tail7:;
    f32 t14 = t0 + m37;
    u32 v32 = At<u32>((void*)m50, 0x0);
    f32 m74;
    if (!((u32)(v32 + 0x1u) == 0)) {
        goto tail8;
    }
    {
        u64 v33 = At<u64>(a2, 0x28);
        u64 v34 = At<u64>(frame, 0x8);
        u32 r6 = Fn_710056BAE0(v33, v34, (frame + 0x188));
        if (((r6 >> 0) & 1) != 0) {
            goto tail8;
        }
        m74 = t14;
        goto tail9;
    }
    tail8:;
    {
        f32 t15 = t14 + 10.0f;
        m74 = t15;
    }
    tail9:;
    u64 v35 = At<u64>(a1, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    u64 v36 = At<u64>((void*)v35, 0x38);
    At<u64>(frame, 0x10) = v35;
    At<u64>(frame, 0x18) = 0x0;
    Fn_memcpy((frame + 0x48), v36, 0x30);
    At<u8>(frame, 0x78) = 0x1;
    u32 v37 = At<u32>((void*)v35, 0x18);
    At<u8>(frame, 0x80) = 0x1;
    At<u32>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0xA8) = 0x0;
    At<u64>(frame, 0xB0) = 0x0;
    At<u64>(frame, 0xA0) = 0x0;
    At<u32>(frame, 0x7C) = v37;
    At<void*>(frame, 0x88) = G_71017BE490;
    At<void*>(frame, 0x90) = a1;
    u64 v38 = At<u64>(frame, 0x7C);
    At<u64>(frame, 0x104) = v38;
    Fn_memcpy((frame + 0xD0), (u64)(u64)(frame + 0x48), 0x30);
    At<u8>(frame, 0x100) = 0x1;
    At<u32>(frame, 0x130) = 0x0;
    u64 t16 = (u64)(((v35 < (u64)(u64)((frame + 0x30))) ? v35 >= (u64)(u64)((frame + 0x10)) : 0) ? (u64)(u64)((frame + 0xC0)) : v35);
    At<u64>(frame, 0x17C) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    At<u64>(frame, 0x118) = 0x0;
    At<u64>(frame, 0x98) = t16;
    At<u64>(frame, 0x120) = 0x0;
    At<u64>(frame, 0x128) = 0x0;
    Floats4f r9 = Fn_memcpy((frame + 0x148), a3, 0x30);
    u64 xj9_0 = JUNK_X(0);
    u64 v39 = (u64)(s32)At<u32>(a2, 0x30);
    At<u8>(frame, 0x178) = 0x1;
    u64 m104;
    f32 m103;
    if ((u32)v39 != 0) {
        u64 t17 = (u64)(v39 << 4);  // warm 1
        u64 v40 = At<u64>(a2, 0x38);  // warm 1
        u64 m95;  // warm 1
        f32 m94;  // warm 1
        f32 l2 = r9.f0;  // warm 1
        f32 l3 = r9.f1;  // warm 1
        f32 l4 = r9.f2;  // warm 1
        f32 l5 = r9.f3;  // warm 1
        u64 l6 = t17;  // warm 1
        u64 l7 = (u64)((u64)v40 + 0x8);  // warm 1
        for (;;) {  // warm 1
            u64 v41 = At<u64>((void*)l7, 0x0);  // warm 1
            u64 m88;  // warm 1
            if (v41 == 0) {  // warm 1
                m88 = v41;  // warm 1
                goto tail10;  // warm 1
            } else {
                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                u64 v43 = At<u64>(frame, 0x8);  // warm 1
                u64 v44 = At<u64>((void*)v42, 0x20);  // warm 1
                u64 r10 = ((u64 (*)(u64, u64, void*))v44)(v41, v43, (frame + 0x88));  // warm 1
                if ((((u32)r10 >> 0) & 1) == 0) {  // warm 1
                    m95 = r10;  // warm 1
                    m94 = 0.0f;  // warm 1
                    break;
                } else {
                    m88 = r10;  // warm 1
                    goto tail10;  // warm 1
                }
            }
            tail10:;
            {
                u64 t18 = (u64)(l6 - 0x10ull);  // warm 1
                if (l6 == 0x10ull) {  // warm 1
                    m95 = m88;  // warm 1
                    m94 = 35.0f;  // warm 1
                    break;
                } else {
                    u64 nl6 = t18;  // warm 1
                    u64 nl7 = (u64)((u64)l7 + 0x10);  // warm 1
                    l6 = nl6;  // warm 1
                    l7 = nl7;  // warm 1
                    continue;
                }
            }
        }
        m104 = m95;  // warm 1
        m103 = m94;  // warm 1
    } else {
        m104 = xj9_0;
        m103 = 35.0f;
    }
    u64 v45 = (u64)(s32)At<u32>(a2, 0x40);
    f32 m121;
    u64 m125;
    if ((u32)v45 == 0) {
        m121 = 35.0f;
        m125 = m104;
    } else {
        u64 t19 = (u64)(v45 << 4);
        u64 v46 = At<u64>(a2, 0x48);
        u64 v47 = At<u64>(frame, 0x8);
        f32 m113;
        u64 m117;
        u64 l8 = m104;
        u64 l9 = (u64)((u64)v46 + 0x8);
        u64 l10 = t19;
        for (;;) {
            u64 v48 = At<u64>((void*)l9, 0x0);
            u64 m111;
            if (v48 == 0) {
                m111 = v48;
                goto tail12;
            } else {
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x20);
                u64 r11 = ((u64 (*)(u64, u64, void*))v50)(v48, v47, (frame + 0x188));
                if ((((u32)r11 >> 0) & 1) == 0) {
                    m113 = 0.0f;
                    m117 = r11;
                    break;
                } else {
                    m111 = r11;
                    goto tail12;
                }
            }
            tail12:;
            {
                u64 t20 = (u64)(l10 - 0x10ull);
                if (l10 != 0x10ull) {
                    u64 nl8 = m111;
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    u64 nl10 = t20;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m113 = 35.0f;
                    m117 = m111;
                    break;
                }
            }
        }
        m121 = m113;
        m125 = m117;
    }
    f32 t21 = m74 + m103;
    f32 t22 = t21 + m121;
    return t22;
}
