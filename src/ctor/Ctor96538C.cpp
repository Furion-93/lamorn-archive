// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71009656B4(void*, u64) __asm__("Fn_71009656B4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj96538C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
};

u64 Init96538C(Obj96538C* self, u64 a1, f32 f0);

// 0x710096538C
u64 Init96538C(Obj96538C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk38;
    u64 m127;
    if ((u32)(v0 + 0x1u) == 0) {
        m127 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m102;
        if (v1 == 0) {
            m102 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m77;
            if (v2 != v0) {
                m77 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m52;
                if (t3 != 0x2u) {
                    m52 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m35;
                    if ((u32)r0 != 0x7240E1B9u) {
                        m35 = r0;
                    } else {
                        u64 v6 = (u64)(s32)At<u32>((void*)v1, 0x1C0);
                        u64 m22;
                        if ((u32)v6 == 0) {
                            m22 = r0;
                        } else {
                            u64 v7 = At<u64>((void*)v1, 0x1C8);
                            u64 t4 = (u64)(v6 << 1);
                            u64 m14;
                            u64 l0 = t4;
                            u64 l1 = v7;
                            for (;;) {
                                u32 v8 = (u32)At<u16>((void*)l1, 0x0);
                                u64 v9 = At<u64>((void*)v1, 0x1B8);
                                u64 t5 = (u64)(v9 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x30u);
                                u32 v10 = At<u32>((void*)v1, 0x190);
                                u64 v11 = At<u64>((void*)v1, 0x298);
                                u64 v12 = At<u64>((void*)v1, 0x2A0);
                                u64 t6 = (u64)(((s32)v10 > (s32)v8) ? t5 : (u64)(u64)G_71013C0168);
                                u64 v13 = At<u64>((void*)v1, 0x290);
                                u64 m0;
                                if (v13 != 0) {
                                    u64 t7 = (u64)(v12 & 0x1ull);
                                    m0 = t7;
                                    goto tail0;
                                }
                                {
                                    u64 t8 = (u64)(v12 & 0x1ull);
                                    u64 t9 = (u64)(t8 | v11);
                                    u32 t10 = (u32)(((v12 != 0x0ull) ? t9 == 0x0ull : 1) ? 1 : 0);
                                    if (v11 != 0) {
                                        m0 = t8;
                                        goto tail0;
                                    }
                                    u64 v14 = At<u64>((void*)v1, 0x2A8);
                                    if ((t10 != 0x0u) ? v14 != 0x0ull : 1) {
                                        m0 = t8;
                                        goto tail0;
                                    }
                                    Fn_memcpy((frame + 0x0), t6, 0x30);
                                    goto tail2;
                                }
                                tail0:;
                                {
                                    u64 t11 = (u64)(v13 + (u64)((s64)v12 >> 1));
                                    u64 m4;
                                    if (m0 == 0) {
                                        m4 = v11;
                                    } else {
                                        u64 v15 = At<u64>((void*)t11, 0x0);
                                        u64 t12 = (u64)((u8*)v15) + v11;
                                        u64 v16 = At<u64>((void*)t12, 0x0);
                                        m4 = v16;
                                    }
                                    new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64))m4)(t11, (u64)v8, t6));
                                }
                                tail2:;
                                u64 v17 = self->mUnk68;
                                u64 t13 = (u64)((u8*)v17) + ((u64)v8 << 3);
                                u64 v18 = At<u64>((void*)t13, 0x0);
                                u64 v19 = self->mUnk20;
                                u64 v20 = At<u64>((void*)v19, 0x90);
                                u64 t14 = (u64)(v20 + 0x3ECFull);
                                u32 v21 = (u32)At<u8>((void*)t14, 0x0);
                                u32 v22 = (u32)At<u8>((void*)t14, 0x1);
                                u64 v23 = At<u64>((void*)v18, 0x0);
                                u32 t15 = (u32)(((v21 != 0x0u) ? v22 == 0x0u : 0) ? 1 : 0);
                                u64 v24 = At<u64>((void*)v23, 0x20);
                                u64 r3 = ((u64 (*)(u64, void*, u64, u64, f32))v24)(v18, (frame + 0x0), a1, (u64)t15, f0);
                                u64 t16 = (u64)(l0 - 0x2ull);
                                if (l0 != 0x2ull) {
                                    u64 nl0 = t16;
                                    u64 nl1 = (u64)((u64)l1 + 0x2);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m14 = r3;
                                    break;
                                }
                            }
                            m22 = m14;
                        }
                        m35 = m22;
                    }
                    m52 = m35;
                }
                m77 = m52;
            }
            m102 = m77;
        }
        m127 = m102;
    }
    u64 v25 = self->mUnk78;
    At<f32>(frame, 0x4C) = f0;
    u64 v26 = (u64)(s32)self->mUnk70;
    At<void*>(frame, 0x30) = self;
    At<u64>(frame, 0x38) = a1;
    u64 t17 = (u64)(v25 + (v26 << 3));
    At<void*>(frame, 0x40) = (frame + 0x4C);
    At<void*>(frame, 0x10) = (frame + 0x4C);
    At<void*>(frame, 0x0) = self;
    At<u64>(frame, 0x8) = a1;
    u64 m202;
    u64 m197;
    if ((u32)v26 != 0) {
        u64 t18 = (u64)(v26 << 3);  // cold
        u64 t19 = (u64)(t18 - 0x8ull);  // cold
        u64 m184;  // cold
        u64 m181;  // cold
        u64 l2 = m127;  // cold
        u64 l3 = t19;  // cold
        u64 l4 = v25;  // cold
        for (;;) {  // cold
            u64 v27 = At<u64>((void*)l4, 0x0);  // cold
            u64 r4 = Fn_71009656B4((frame + 0x0), v27);  // cold
            if ((((u32)r4 >> 0) & 1) == 0) {  // cold
                if ((u64)((u64)l4 + 0x8) == t17) {  // cold
                    m184 = t17;  // cold
                    m181 = r4;  // cold
                    break;
                } else {
                    u64 nl2 = r4;  // cold
                    u64 nl3 = (u64)((u64)l3 - 0x8);  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x8);  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                }
            } else {
                if ((u8*)l4 == (u8*)t17) {  // cold
                    m184 = t17;  // cold
                    m181 = r4;  // cold
                    break;
                } else {
                    if ((u64)((u64)l4 + 0x8) != t17) {  // cold
                        u64 m174;  // cold
                        u64 m171;  // cold
                        u64 l5 = l3;  // cold
                        u64 l6 = 0x8;  // cold
                        u64 l7 = l4;  // cold
                        for (;;) {  // cold
                            u64 t20 = (u64)((u8*)l4) + l6;  // cold
                            u64 v28 = At<u64>((void*)t20, 0x0);  // cold
                            u64 r5 = Fn_71009656B4((frame + 0x30), v28);  // cold
                            u64 m165;  // cold
                            u64 m163;  // cold
                            if ((((u32)r5 >> 0) & 1) == 0) {  // cold
                                u64 t21 = (u64)((u8*)l4) + l6;  // cold
                                u64 v29 = At<u64>((void*)t21, 0x0);  // cold
                                u64 t22 = (u64)((u8*)l4) + l6;  // cold
                                At<u64>((void*)t22, 0x0) = 0x0;  // cold
                                u64 v30 = At<u64>((void*)l7, 0x0);  // cold
                                u64 m156;  // cold
                                if ((u8*)v30 == (u8*)v29) {  // cold
                                    m156 = v30;  // cold
                                } else {
                                    At<u64>((void*)l7, 0x0) = v29;  // cold
                                    u64 m149;  // cold
                                    if (v30 == 0) {  // cold
                                        m149 = v30;  // cold
                                    } else {
                                        u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                                        u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                                        u64 r6 = ((u64 (*)(u64))v32)(v30);  // cold
                                        m149 = r6;  // cold
                                    }
                                    m156 = m149;  // cold
                                }
                                m165 = (u64)((u64)l7 + 0x8);  // cold
                                m163 = m156;  // cold
                            } else {
                                m165 = l7;  // cold
                                m163 = r5;  // cold
                            }
                            u64 t23 = (u64)(l5 - 0x8ull);  // cold
                            if (l5 == 0x8ull) {  // cold
                                m174 = m165;  // cold
                                m171 = m163;  // cold
                                break;
                            } else {
                                u64 nl5 = t23;  // cold
                                u64 nl6 = (u64)((u64)l6 + 0x8);  // cold
                                u64 nl7 = m165;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                continue;
                            }
                        }
                        m184 = m174;  // cold
                        m181 = m171;  // cold
                        break;
                    } else {
                        m184 = l4;  // cold
                        m181 = r4;  // cold
                        break;
                    }
                }
            }
        }
        m202 = m184;  // cold
        m197 = m181;  // cold
    } else {
        m202 = t17;
        m197 = m127;
    }
    u64 v33 = self->mUnk78;
    u64 v34 = (u64)(s32)self->mUnk70;
    u64 t24 = (u64)(v33 + (v34 << 3));
    u64 m258;
    if (m202 != t24) {
        u64 m223;  // cold
        u64 l8 = m197;  // cold
        u64 l9 = m202;  // cold
        for (;;) {  // cold
            u64 v35 = At<u64>((void*)l9, 0x0);  // cold
            u64 m217;  // cold
            if (v35 != 0) {  // cold
                At<u64>((void*)l9, 0x0) = 0x0;  // cold
                u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                u64 r7 = ((u64 (*)(u64))v37)(v35);  // cold
                m217 = r7;  // cold
            } else {
                m217 = v35;  // cold
            }
            if ((u8*)((u64)l9 + 0x8) != (u8*)t24) {  // cold
                u64 nl8 = m217;  // cold
                u64 nl9 = (u64)((u64)l9 + 0x8);  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                continue;
            } else {
                m223 = m217;  // cold
                break;
            }
        }
        u64 v38 = self->mUnk78;  // cold
        u64 t25 = (u64)(m202 - v38);  // cold
        u64 t26 = (u64)((s64)t25 >> 3);  // cold
        u64 v39 = (u64)(s32)self->mUnk70;  // cold
        u64 t27 = (u64)(v38 + (v39 << 3));  // cold
        u64 m247;  // cold
        u64 m244;  // cold
        if (t27 != t24) {  // cold
            u64 m236;  // cold
            u64 l10 = m223;  // cold
            u64 l11 = t24;  // cold
            u64 l12 = t26;  // cold
            for (;;) {  // cold
                u64 v40 = At<u64>((void*)l11, 0x0);  // cold
                At<u64>((void*)l11, 0x0) = 0x0;  // cold
                u64 t28 = (u64)((u8*)v38) + (l12 << 3);  // cold
                At<u64>((void*)t28, 0x0) = v40;  // cold
                u64 v41 = At<u64>((void*)l11, 0x0);  // cold
                u64 m229;  // cold
                if (v41 != 0) {  // cold
                    At<u64>((void*)l11, 0x0) = 0x0;  // cold
                    u64 v42 = At<u64>((void*)v41, 0x0);  // cold
                    u64 v43 = At<u64>((void*)v42, 0x8);  // cold
                    u64 r8 = ((u64 (*)(u64))v43)(v41);  // cold
                    m229 = r8;  // cold
                } else {
                    m229 = v41;  // cold
                }
                u64 v44 = self->mUnk78;  // cold
                u64 v45 = (u64)(s32)self->mUnk70;  // cold
                u64 t29 = (u64)(v44 + (v45 << 3));  // cold
                if ((u64)((u64)l11 + 0x8) == t29) {  // cold
                    m236 = m229;  // cold
                    break;
                } else {
                    u64 nl10 = m229;  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
                    u64 nl12 = (u64)((u64)l12 + 0x1);  // cold
                    l10 = nl10;  // cold
                    l11 = nl11;  // cold
                    l12 = nl12;  // cold
                    continue;
                }
            }
            m247 = (u64)((u64)l12 + 0x1);  // cold
            m244 = m236;  // cold
        } else {
            m247 = t26;  // cold
            m244 = m223;  // cold
        }
        self->mUnk70 = (u32)m247;  // cold
        m258 = m244;  // cold
    } else {
        m258 = m197;
    }
    return m258;
}
