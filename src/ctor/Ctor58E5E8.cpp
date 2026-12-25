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

u64 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");  // reads no float registers
u64 Fn_710020A910(void*, u64, u64) __asm__("Fn_710020A910");
Floats4f Fn_710026DFF8(u64, void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(u64, u32) __asm__("Fn_710026E1E0");  // reads no float registers

struct Obj58E5E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Fn_710058E5E8(Obj58E5E8* self, u8* a1, u32 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710058E5E8");

// M: equiv EQUAL (98 % / 99 %), --mutate 20: 16 different, 3 inconclusive (2 not executed)
// 0x710058E5E8
u64 Fn_710058E5E8(Obj58E5E8* self, u8* a1, u32 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x28];
    alignas(16) u8 loc30[0xB0];
    At<u32>(a4, 0x0) = 0x0;
    At<u32>(a4, 0x8) = 0x0;
    At<u32>(a4, 0x90) = 0x0;
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(loc8, 0x8) = a3;
    At<void*>(loc8, 0x10) = a4;
    u64 m98;
    f32 m81;
    f32 m82;
    f32 m83;
    f32 m84;
    f32 m85;
    f32 m86;
    f32 m87;
    f32 m88;
    void* m95;
    if ((u32)v1 == 0) {
        m98 = 0x0;
        m81 = f0;
        m82 = f1;
        m83 = f2;
        m84 = f3;
        m85 = f4;
        m86 = f5;
        m87 = f6;
        m88 = f7;
        m95 = a1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        At<void*>(loc8, 0x0) = (u8*)a1 + 0x4B0048;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(loc8, 0x18) = (u8*)a1 + 0x90028;
        At<u64>(loc8, 0x20) = t0;
        u64 m77;
        f32 m69;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = v2;
        u64 l4 = 0x30;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0x0);
            f32 m57;
            u64 m58;
            u64 m65;
            u64 m68;
            if (v3 != (u32)a2) {
                m57 = l0;
                m58 = l1;
                m65 = l2;
                m68 = l4;
            } else {
                u32 v4 = At<u32>((void*)l3, 0x14);
                u32 m29;
                u64 m31;
                u64 m30;
                f32 m45;
                u64 m46;
                u64 m53;
                u64 m56;
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 v24 = At<u64>(loc8, 0x18);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    m29 = v4;
                    m31 = v25;
                    m30 = v25;
                    goto tail0;
                }
                {
                    u64 v5 = At<u64>((void*)l3, 0x4);
                    u64 m24;
                    u64 m23;
                    u64 m26;
                    if (!(v5 == 0)) {
                        goto tail1;
                    }
                    {
                        u64 v6 = At<u64>((void*)l3, 0xC);
                        u64 m1;
                        u64 m0;
                        if (v6 != 0) {
                            goto tail1;
                        } else {
                            goto tail2;
                        }
                        tail2:;
                        {
                            u64 v7 = At<u64>(loc8, 0x18);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            m1 = v8;
                            m0 = v8;
                        }
                        m24 = m1;
                        m23 = m0;
                        m26 = v6;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v9 = At<u64>(loc8, 0x0);
                        u64 t1 = (u64)(s32)(u32)v5;
                        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x0);
                        u64 t2 = (u64)((u64)((u64)v10 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v10 - 0x1));
                        u64 t3 = (u64)(t1 - t2 * (u64)((u64)v10 - 0x1));
                        u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
                        u64 t5 = (u64)(t4 + 0x4B0050ull);
                        u64 v11 = At<u64>((void*)t5, 0x0);
                        u64 v12 = At<u64>((void*)t5, 0x8);
                        u64 m18;
                        u64 m17;
                        u64 m20;
                        if ((u8*)v12 == (u8*)v11) {
                            goto tail5;
                        }
                        {
                            u64 m10;
                            u64 m11;
                            u64 l5 = v11;
                            for (;;) {
                                u64 v13 = At<u64>((void*)l5, 0x10);
                                if ((u8*)v5 == (u8*)v13) {
                                    u64 v14 = At<u64>((void*)l3, 0xC);
                                    u64 v15 = At<u64>((void*)l5, 0x18);
                                    if ((u8*)v14 == (u8*)v15) {
                                        u64 v16 = At<u64>(loc8, 0x18);  // cold
                                        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                                        if ((u8*)l5 == (u8*)v17) {  // cold
                                            m10 = l5;  // cold
                                            m11 = v17;  // cold
                                            break;
                                        } else {
                                            u64 m5;  // cold
                                            u64 l6 = l5;  // cold
                                            for (;;) {  // cold
                                                u64 v18 = At<u64>((void*)l6, 0x10);  // cold
                                                if ((u8*)v18 != (u8*)v5) {  // cold
                                                    m5 = l6;  // cold
                                                    break;
                                                } else {
                                                    u64 v19 = At<u64>((void*)l6, 0x18);  // cold
                                                    if ((u8*)v19 != (u8*)v14) {  // cold
                                                        m5 = l6;  // cold
                                                        break;
                                                    } else {
                                                        u64 v20 = At<u64>((void*)l6, 0x8);  // cold
                                                        if ((u8*)v20 != (u8*)v17) {  // cold
                                                            l6 = v20;  // cold
                                                            continue;
                                                        } else {
                                                            m5 = v17;  // cold
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m10 = m5;  // cold
                                            m11 = v17;  // cold
                                            break;
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 v21 = At<u64>((void*)l5, 0x8);
                                    if ((u8*)v21 != (u8*)v12) {
                                        l5 = v21;
                                        continue;
                                    } else {
                                        goto tail5;
                                    }
                                }
                            }
                            m18 = l5;
                            m17 = m10;
                            m20 = m11;
                            goto tail8;
                        }
                        tail5:;
                        {
                            u64 v22 = At<u64>(loc8, 0x18);
                            u64 v23 = At<u64>((void*)v22, 0x0);
                            m18 = v23;
                            m17 = v23;
                            m20 = v12;
                        }
                        tail8:;
                        m24 = m18;
                        m23 = m17;
                        m26 = m20;
                    }
                    tail4:;
                    if (!((u8*)m24 == (u8*)m23)) {
                        m29 = 0xFFFFFFFF;
                        m31 = m24;
                        m30 = m23;
                        goto tail0;
                    }
                    m45 = l0;
                    m46 = l1;
                    m53 = l2;
                    m56 = m26;
                    goto tail9;
                }
                tail0:;
                {
                    u64 m38;
                    u32 m42;
                    f32 l7 = l0;
                    u64 l8 = l1;
                    u64 l9 = (u64)m29;
                    u64 l10 = l2;
                    u64 l11 = m31;
                    for (;;) {
                        u64 m35;
                        u64 m36;
                        u64 m34;
                        u64 m37;
                        if ((u8*)l11 != (u8*)m30) {
                            u32 v26 = At<u32>((void*)l11, 0x20);
                            u64 v27 = At<u64>((void*)l11, 0x8);
                            m35 = (u64)v26;
                            m36 = l9;
                            m34 = l9;
                            m37 = v27;
                        } else {
                            m35 = l9;
                            m36 = 0xFFFFFFFF;
                            m34 = 0xFFFFFFFF;
                            m37 = m30;
                        }
                        u64 v28 = self->mUnk20;
                        u64 r0 = Fn_710020A910(a1, v28, m35);
                        u32 t6 = (u32)((u32)r0 & 0x1u);
                        u32 t7 = (u32)((u32)l10 + t6);
                        if (m36 != 0xFFFFFFFFull) {
                            u64 nl8 = r0;
                            u64 nl9 = m34;
                            u64 nl10 = (u64)t7;
                            u64 nl11 = m37;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            if ((u8*)m37 != (u8*)m30) {
                                u64 nl8 = r0;
                                u64 nl9 = m36;
                                u64 nl10 = (u64)t7;
                                u64 nl11 = m37;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m38 = r0;
                                m42 = t7;
                                break;
                            }
                        }
                    }
                    m45 = l7;
                    m46 = m38;
                    m53 = (u64)m42;
                    m56 = 0x0;
                }
                tail9:;
                m57 = m45;
                m58 = m46;
                m65 = m53;
                m68 = m56;
            }
            u64 v29 = At<u64>(loc8, 0x20);
            if ((u8*)((u64)l3 + 0x30) != (u8*)v29) {
                f32 nl0 = m57;
                u64 nl1 = m58;
                u64 nl2 = m65;
                u64 nl3 = (u64)((u64)l3 + 0x30);
                u64 nl4 = m68;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m77 = m65;
                m69 = m57;
                break;
            }
        }
        m98 = m77;
        m81 = m69;
        m82 = 0.0f;
        m83 = 0.0f;
        m84 = 0.0f;
        m85 = 0.0f;
        m86 = 0.0f;
        m87 = 0.0f;
        m88 = 0.0f;
        m95 = a1;
    }
    u64 v30 = At<u64>(loc8, 0x10);
    Fn_710026E1E0(v30, (u32)m98);
    u64 xj1_0 = JUNK_X(0);
    u64 v31 = self->mUnk10;
    u64 v32 = At<u64>(loc8, 0x8);
    At<void*>(loc30, 0x78) = self;
    At<void*>(loc30, 0x80) = m95;
    At<u32>(loc30, 0x88) = (u32)a2;
    u64 v33 = At<u64>((void*)v31, 0x58);
    u64 v34 = (u64)(s32)At<u32>((void*)v31, 0x50);
    At<u32>(loc30, 0x98) = (u32)v32;
    At<u64>(loc30, 0x90) = 0x0;
    u64 t8 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x30u);
    At<u64>(loc30, 0xA0) = 0x0;
    At<void*>(loc30, 0x68) = m95;
    At<void*>(loc30, 0x70) = (u8*)v31 + 0x40;
    At<u8>(loc30, 0x30) = 0x0;
    At<u64>(loc30, 0x0) = v33;
    At<u32>(loc30, 0x38) = 0xFFFFFFFF;
    At<u32>(loc30, 0x60) = 0xFFFFFFFF;
    At<u64>(loc30, 0x40) = 0x0;
    At<u64>(loc30, 0x48) = 0x0;
    At<u64>(loc30, 0x50) = 0x0;
    At<u64>(loc30, 0x58) = 0x0;
    At<u64>(loc30, 0x8) = t8;
    At<void*>(loc30, 0x10) = (loc30 + 0x68);
    u64 m119;
    u64 m118;
    u64 m113;
    if ((u32)v34 == 0) {
        m119 = v33;
        m118 = t8;
        m113 = xj1_0;
    } else {
        u64 r2 = Fn_7100085A70((u64)(u64)(loc30 + 0x68), (loc30 + 0x0), t8, (loc30 + 0x18));
        u64 v35 = At<u64>(loc30, 0x0);
        u64 v36 = At<u64>(loc30, 0x8);
        m119 = v35;
        m118 = v36;
        m113 = r2;
    }
    u64 m133;
    if ((u8*)m119 == (u8*)m118) {
        m133 = m113;
    } else {
        u64 m125;
        u64 l12 = m113;
        for (;;) {
            Fn_710026DFF8(v30, (loc30 + 0x60), JUNK_X(2));
            u64 v37 = At<u64>(loc30, 0x8);
            u64 v38 = At<u64>(loc30, 0x10);
            u64 r4 = Fn_7100085A70(v38, (loc30 + 0x0), v37, (loc30 + 0x18));
            u64 v39 = At<u64>(loc30, 0x0);
            u64 v40 = At<u64>(loc30, 0x8);
            if ((u8*)v39 != (u8*)v40) {
                l12 = r4;
                continue;
            } else {
                m125 = r4;
                break;
            }
        }
        m133 = m125;
    }
    return m133;
}
