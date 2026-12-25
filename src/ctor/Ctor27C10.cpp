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

u64 Fn_71002411E0(void*, u64) __asm__("Fn_71002411E0");
Floats4f Fn_71002413D4(void*, u64) __asm__("Fn_71002413D4");

struct Obj27C10 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100027C10(Obj27C10* self, u8* a1, f32 f0) __asm__("Fn_7100027C10");

// 0x7100027C10
void Fn_7100027C10(Obj27C10* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m147;
    if (v0 == v1) {
        m147 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(a1) + 0x6F02E0ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        f32 v3 = At<f32>((void*)v2, 0x0);
        f32 t1 = v3 * f0;
        u64 m123;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v4 = At<u64>((void*)l2, 0x10);
            u64 v5 = At<u64>((void*)v4, 0x300);
            At<u8>((void*)v4, 0x340) = 0x1;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = v5;
            for (;;) {
                if (l5 == (u64)((u64)v4 + 0x300)) {
                    break;
                } else {
                    u64 v6 = At<u64>((void*)l5, 0x28);
                    u64 v7 = At<u64>((void*)l5, 0x30);
                    u64 v8 = At<u64>((void*)l5, 0x38);
                    u64 t2 = (u64)(v6 + (u64)((s64)v8 >> 1));
                    u64 m0;
                    if ((((u32)v8 >> 0) & 1) == 0) {
                        m0 = v7;
                    } else {
                        u64 v9 = At<u64>((void*)t2, 0x0);
                        u64 t3 = (u64)((u8*)v9) + v7;
                        u64 v10 = At<u64>((void*)t3, 0x0);
                        m0 = v10;
                    }
                    f32 r0 = ((f32 (*)(u64, void*, f32, f32))m0)(t2, a1, t1, JUNK_S(1));
                    u64 xj0_0 = JUNK_X(0);
                    u64 v11 = At<u64>((void*)l5, 0x0);
                    f32 nl3 = r0;
                    u64 nl4 = xj0_0;
                    u64 nl5 = v11;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            u32 v12 = At<u32>((void*)v4, 0x380);
            At<u8>((void*)v4, 0x340) = 0x0;
            u64 m6;
            u64 m4;
            u64 m7;
            u64 m5;
            if (v12 != 0) {
                u64 v13 = At<u64>((void*)v4, 0x360);
                u64 v14 = At<u64>((void*)v4, 0x348);
                u64 v15 = At<u64>((void*)v4, 0x350);
                u64 v16 = At<u64>((void*)v4, 0x358);
                u64 m2;
                u64 m3;
                if ((u64)((u64)v13 + 0x1) != 0x20ull) {
                    m2 = v16;
                    m3 = (u64)((u64)v13 + 0x1);
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    m2 = v17;
                    m3 = 0x0;
                }
                m6 = v14;
                m4 = m2;
                m7 = v15;
                m5 = m3;
            } else {
                u64 v18 = At<u64>((void*)v4, 0x358);
                u64 v19 = At<u64>((void*)v4, 0x360);
                m6 = v18;
                m4 = v18;
                m7 = v19;
                m5 = v19;
            }
            u32 m98;
            u64 m95;
            if ((m6 == m4) ? m7 != m5 : 1) {
                At<void*>(frame, 0x18) = (u8*)v4 + 0x2C0;
                u64 m83;
                f32 l6 = l3;
                u64 l7 = l4;
                u64 l8 = m6;
                u64 l9 = m7;
                for (;;) {
                    u64 t4 = (u64)(l8 + (l9 << 4));
                    u64 t5 = (u64)(t4 + 0x10ull);
                    u32 v20 = At<u32>((void*)t4, 0x18);
                    u64 m65;
                    u32 m66;
                    u64 m71;
                    if (!(v20 != 0)) {
                        u64 v38 = At<u64>(frame, 0x18);
                        m65 = v38;
                        m66 = 0x1;
                        goto tail0;
                    }
                    {
                        if (!(v20 != 0x1u)) {
                            u64 v37 = At<u64>(frame, 0x18);
                            m65 = v37;
                            m66 = 0x0;
                            goto tail0;
                        }
                        u64 m59;
                        if (v20 != 0x2u) {
                            m59 = l7;
                        } else {
                            u64 v21 = At<u64>((void*)t5, 0x0);
                            u32 v22 = (u32)At<u8>((void*)v4, 0x340);
                            u64 m49;
                            if (v22 != 0) {
                                u64 v23 = At<u64>((void*)v4, 0x368);
                                At<u64>(frame, 0x8) = v21;
                                At<void*>(frame, 0x0) = (u8*)v4 + 0x368;
                                f32 m9;
                                f32 m10;
                                f32 m11;
                                f32 m12;
                                u64 m13;
                                if (v23 == 0) {
                                    u64 v24 = At<u64>(frame, 0x0);
                                    Floats4f r1 = Fn_71002413D4((u8*)v4 + 0x348, v24);
                                    u64 xj1_0 = JUNK_X(0);
                                    m9 = r1.f0;
                                    m10 = r1.f1;
                                    m11 = r1.f2;
                                    m12 = r1.f3;
                                    m13 = xj1_0;
                                } else {
                                    m9 = l6;
                                    m10 = JUNK_S(1);
                                    m11 = JUNK_S(2);
                                    m12 = JUNK_S(3);
                                    m13 = l7;
                                }
                                u64 v25 = At<u64>((void*)v4, 0x358);
                                u64 m43;
                                u64 m44;
                                u64 m39;
                                if (v25 == 0) {
                                    u64 v26 = At<u64>((void*)v4, 0x368);
                                    At<u64>((void*)v4, 0x360) = 0x0;
                                    At<u64>((void*)v4, 0x358) = v26;
                                    u64 v27 = At<u64>((void*)v4, 0x358);
                                    u64 v28 = At<u64>((void*)v4, 0x360);
                                    At<u64>((void*)v4, 0x348) = v27;
                                    At<u64>((void*)v4, 0x350) = v28;
                                    m43 = v26;
                                    m44 = 0x0;
                                    m39 = m13;
                                } else {
                                    u64 v29 = At<u64>((void*)v4, 0x360);
                                    u64 m33;
                                    u64 m34;
                                    u64 m30;
                                    if ((u64)((u64)v29 + 0x1) == 0x20ull) {
                                        u64 v30 = At<u64>((void*)v25, 0x8);
                                        u64 m24;
                                        u64 m21;
                                        if (v30 == 0) {
                                            u64 v31 = At<u64>(frame, 0x0);
                                            u64 r2 = Fn_71002411E0((u8*)v4 + 0x348, v31);
                                            u64 v32 = At<u64>((void*)v4, 0x370);
                                            m24 = v32;
                                            m21 = r2;
                                        } else {
                                            m24 = v30;
                                            m21 = m13;
                                        }
                                        m33 = m24;
                                        m34 = 0x0;
                                        m30 = m21;
                                    } else {
                                        m33 = v25;
                                        m34 = (u64)((u64)v29 + 0x1);
                                        m30 = m13;
                                    }
                                    At<u64>((void*)v4, 0x358) = m33;
                                    At<u64>((void*)v4, 0x360) = m34;
                                    m43 = m33;
                                    m44 = m34;
                                    m39 = m30;
                                }
                                u64 t6 = (u64)(m43 + (m44 << 4));
                                u64 v33 = At<u64>(frame, 0x8);
                                At<u64>((void*)t6, 0x10) = v33;
                                At<u32>((void*)t6, 0x18) = 0x2;
                                u32 v34 = At<u32>((void*)v4, 0x380);
                                u32 t7 = (u32)(v34 + 0x1u);
                                At<u32>((void*)v4, 0x380) = t7;
                                m49 = m39;
                            } else {
                                At<void*>((void*)v21, 0x0) = (u8*)v4 + 0x300;
                                u64 v35 = At<u64>((void*)v4, 0x310);
                                At<u64>((void*)v21, 0x10) = v35;
                                At<u64>((void*)v4, 0x310) = v21;
                                u64 v36 = At<u64>((void*)v21, 0x10);
                                At<u64>((void*)v36, 0x0) = v21;
                                m49 = l7;
                            }
                            m59 = m49;
                        }
                        m71 = m59;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u64 v39 = At<u64>((void*)t5, 0x0);
                        u64 v40 = At<u64>((void*)m65, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x10);
                        u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))v41)(m65, v39, (u64)m66, l6, JUNK_S(1));
                        m71 = r3;
                    }
                    tail1:;
                    u64 m77;
                    u64 m78;
                    if ((u64)((u64)l9 + 0x1) == 0x20ull) {
                        u64 v42 = At<u64>((void*)l8, 0x8);
                        m77 = v42;
                        m78 = 0x0;
                    } else {
                        m77 = l8;
                        m78 = (u64)((u64)l9 + 0x1);
                    }
                    if (m77 != m4) {
                        u64 nl7 = m71;
                        u64 nl8 = m77;
                        u64 nl9 = m78;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        if (m78 == m5) {
                            m83 = m71;
                            break;
                        } else {
                            u64 nl7 = m71;
                            u64 nl8 = m77;
                            u64 nl9 = m78;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                }
                u32 v43 = At<u32>((void*)v4, 0x380);
                m98 = v43;
                m95 = m83;
            } else {
                m98 = v12;
                m95 = l4;
            }
            if (m98 != 0) {
                u64 v44 = At<u64>((void*)v4, 0x348);
                u32 t8 = (u32)(m98 - 0x1u);
                u64 v45 = At<u64>((void*)v4, 0x350);
                u64 v46 = At<u64>((void*)v4, 0x358);
                u64 v47 = At<u64>((void*)v4, 0x360);
                u64 l10 = v46;
                u64 l11 = (u64)t8;
                u64 l12 = v47;
                u64 l13 = v44;
                u64 l14 = v45;
                for (;;) {
                    At<u32>((void*)v4, 0x380) = (u32)l11;
                    u64 m105;
                    u64 m106;
                    u64 m107;
                    u64 m108;
                    if (l13 != l10) {
                        goto tail2;
                    }
                    {
                        if (!(l14 == l12)) {
                            goto tail2;
                        }
                        At<u64>((void*)v4, 0x358) = 0x0;
                        At<u64>((void*)v4, 0x360) = 0x0;
                        At<u64>((void*)v4, 0x348) = 0x0;
                        At<u64>((void*)v4, 0x350) = 0x0;
                        m105 = 0x0;
                        m106 = 0x0;
                        m107 = 0x0;
                        m108 = 0x0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        At<void*>((void*)v4, 0x350) = (u8*)l14 + 0x1;
                        u64 m103;
                        u64 m104;
                        if ((u64)((u64)l14 + 0x1) == 0x20ull) {
                            u64 v48 = At<u64>((void*)l13, 0x8);
                            At<u64>((void*)v4, 0x350) = 0x0;
                            At<u64>((void*)v4, 0x348) = v48;
                            m103 = v48;
                            m104 = 0x0;
                        } else {
                            m103 = l13;
                            m104 = (u64)((u64)l14 + 0x1);
                        }
                        m105 = l10;
                        m106 = l12;
                        m107 = m103;
                        m108 = m104;
                    }
                    tail3:;
                    u32 t9 = (u32)((u32)l11 - 0x1u);
                    if ((u32)(t9 + 0x1u) == 0) {
                        break;
                    } else {
                        u64 nl10 = m105;
                        u64 nl11 = (u64)t9;
                        u64 nl12 = m106;
                        u64 nl13 = m107;
                        u64 nl14 = m108;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    }
                }
            }
            u64 v49 = At<u64>((void*)l2, 0x8);
            if (v49 != v1) {
                u64 nl1 = m95;
                u64 nl2 = v49;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m123 = m95;
                break;
            }
        }
        m147 = m123;
    }
}

