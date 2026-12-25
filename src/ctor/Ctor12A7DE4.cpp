// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12A7DE4 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mPad1A[0xE];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mPad42[0xE];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
    u8 mUnk69;  // 0x69
    u8 mPad6A[0xE];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
};

u64 Get12A7DE4(Obj12A7DE4* self, u64 a1, u8* a2, u64 a3);

// 0x71012A7DE4
u64 Get12A7DE4(Obj12A7DE4* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = At<u64>(a2, 0x20);
    u32 v1 = (u32)At<u16>((void*)v0, 0x8C);
    u64 m114;
    if (!(((v1 >> 7) & 1) != 0)) {
        goto tail0;
    }
    {
        u64 m23;
        u64 m100;
        if ((u32)a3 != 0x1u) {
            u64 v2 = At<u64>((void*)v0, 0xF0);
            u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m2;
            u64 m6;
            if ((u32)v3 == 0) {
                m2 = v2;
                goto tail2;
            }
            {
                u64 t0 = (u64)(v3 << 2);
                u64 l0 = v2;
                u64 l1 = t0;
                for (;;) {
                    u32 v4 = At<u32>((void*)l0, 0x0);
                    if (v4 == 0x91E6BDC4u) {
                        m2 = l0;
                        goto tail2;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m6 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t2 = (u64)&((f32*)(v2))[v3];
                u64 m3;
                if (m2 == t2) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t3 = (u64)(m2 - v2);
                    u64 t4 = (u64)(v5 + t3);
                    m3 = t4;
                }
                m6 = m3;
            }
            tail3:;
            u32 v6 = At<u32>((void*)m6, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x91E6BDC4u);
            if (!ent0) {
                goto tail4;
            } else {
                u64 v7 = (u64)ent0;
                u64 v14 = At<u64>((void*)v7, 0x88);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x78);
                f32 r2 = ((f32 (*)(u64, u64))v16)(v14, a1);
                f32 t9 = __builtin_fabsf(r2);
                f32 v17 = G_71013BEEAC;
                if (t9 < v17) {
                    goto tail0;
                } else {
                    goto tail4;
                }
            }
            tail4:;
            {
                u64 v18 = At<u64>(a2, 0x20);
                m23 = v18;
                goto tail1;
            }
        } else {
            m23 = v0;
            goto tail1;
        }
        tail1:;
        {
            u32 v19 = (u32)self->mUnk18;
            u64 m94;
            if (v19 != 0) {
                u64 v20 = self->mUnk28;
                if (v20 == 0) {
                    goto tail12;
                } else {
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x18);
                    u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))v22)(v20, a1, m23, JUNK_S(0), JUNK_S(1));
                    if ((((u32)r3 >> 0) & 1) != 0) {
                        goto tail12;
                    } else {
                        goto tail0;
                    }
                }
            } else {
                goto tail12;
            }
            tail12:;
            {
                u32 v23 = (u32)self->mUnk19;
                u64 m88;
                if (v23 != 0) {
                    u64 v24 = self->mUnk38;
                    if (v24 == 0) {
                        goto tail15;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x18);
                        u64 r4 = ((u64 (*)(u64, u64, u64, f32, f32))v26)(v24, a1, m23, JUNK_S(0), JUNK_S(1));
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            goto tail15;
                        } else {
                            goto tail0;
                        }
                    }
                } else {
                    goto tail15;
                }
                tail15:;
                {
                    u32 v27 = (u32)self->mUnk40;
                    u64 m82;
                    if (v27 != 0) {
                        u64 v28 = self->mUnk50;
                        if (v28 == 0) {
                            goto tail18;
                        } else {
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x18);
                            u64 r5 = ((u64 (*)(u64, u64, u64, f32, f32))v30)(v28, a1, m23, JUNK_S(0), JUNK_S(1));
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                goto tail18;
                            } else {
                                goto tail0;
                            }
                        }
                    } else {
                        goto tail18;
                    }
                    tail18:;
                    {
                        u32 v31 = (u32)self->mUnk41;
                        u64 m76;
                        if (v31 != 0) {
                            u64 v32 = self->mUnk60;
                            if (v32 == 0) {
                                goto tail21;
                            } else {
                                u64 v33 = At<u64>((void*)v32, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x18);
                                u64 r6 = ((u64 (*)(u64, u64, u64, f32, f32))v34)(v32, a1, m23, JUNK_S(0), JUNK_S(1));
                                if ((((u32)r6 >> 0) & 1) == 0) {
                                    goto tail21;
                                } else {
                                    goto tail0;
                                }
                            }
                        } else {
                            goto tail21;
                        }
                        tail21:;
                        {
                            u32 v35 = (u32)self->mUnk68;
                            u64 m70;
                            if (v35 != 0) {
                                u64 v36 = self->mUnk78;
                                if (v36 == 0) {
                                    goto tail24;
                                } else {
                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x18);
                                    u64 r7 = ((u64 (*)(u64, u64, u64, f32, f32))v38)(v36, a1, m23, JUNK_S(0), JUNK_S(1));
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        goto tail24;
                                    } else {
                                        goto tail0;
                                    }
                                }
                            } else {
                                goto tail24;
                            }
                            tail24:;
                            {
                                u32 v39 = (u32)self->mUnk69;
                                u64 m64;
                                if (!(v39 != 0)) {
                                    goto tail27;
                                }
                                {
                                    u64 v40 = self->mUnk88;
                                    if (!(v40 == 0)) {
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x18);
                                        u64 r8 = ((u64 (*)(u64, u64, u64, f32, f32))v42)(v40, a1, m23, JUNK_S(0), JUNK_S(1));
                                        if ((((u32)r8 >> 0) & 1) == 0) {
                                            goto tail27;
                                        } else {
                                            goto tail0;
                                        }
                                    }
                                    m64 = v40;
                                    goto tail28;
                                }
                                tail27:;
                                {
                                    m64 = 0x0;
                                }
                                tail28:;
                                m70 = m64;
                            }
                            m76 = m70;
                        }
                        m82 = m76;
                    }
                    m88 = m82;
                }
                m94 = m88;
            }
            m100 = m94;
        }
        m114 = m100;
        goto tail29;
    }
    tail0:;
    {
        m114 = 0xFFFFFFFF;
    }
    tail29:;
    return m114;
}
