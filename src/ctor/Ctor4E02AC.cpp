// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj4E02AC {
    u8 mPad0[0x6F0140];
    u64 mUnk6F0140;  // 0x6F0140
};

void Init4E02AC(Obj4E02AC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004E02AC
void Init4E02AC(Obj4E02AC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a1, 0x0);
    if (!((s32)v0 < (s32)0x1u)) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l11 = 0x0;
        u64 l17 = (u64)v0;
        for (;;) {
            u64 v2 = self->mUnk6F0140;
            u64 t0 = (u64)&((Stride<16>*)(v2))[l11];
            u64 v3 = (u64)(s32)At<u32>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)t0, 0x8);
            u64 m94;
            u64 t20 = (u64)(v3 << 4);
            u8* e18 = (u8*)((u64)((u8*)v4 + (t20)));
            if ((u8*)v4 == e18) {
                u64 t1 = (u64)(v4 + (v3 << 4));
                u64 m42;
                if (v4 == t1) {
                    m42 = l17;
                } else {
                    u64 m27;
                    u64 m25;
                    if ((u64)((u64)v4 + 0x10) == t1) {
                        m27 = v4;
                        m25 = v3;
                    } else {
                        u32 t2 = (u32)((u32)v3 - 0x1u);
                        u64 t3 = (u64)(v4 + ((u64)(s32)t2 << 4));
                        u64 v5 = At<u64>((void*)v4, 0x0);
                        u64 v6 = At<u64>((void*)t3, 0x0);
                        u64 m18;
                        u64 m16;
                        if (v5 == v6) {
                            m18 = v4;
                            m16 = v3;
                        } else {
                            ReleaseRefAtWarm1((u8*)v4 + 0x8);
                            u64 v11 = At<u64>((void*)t3, 0x0);
                            At<u64>((void*)v4, 0x0) = v11;
                            u64 v12 = At<u64>((void*)t3, 0x8);
                            At<u64>((void*)v4, 0x8) = v12;
                            At<u64>((void*)t3, 0x0) = 0x0;
                            At<u64>((void*)t3, 0x8) = v1;
                            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v13 = At<u64>((void*)t0, 0x8);
                            u64 v14 = (u64)(s32)At<u32>((void*)t0, 0x0);
                            m18 = v13;
                            m16 = v14;
                        }
                        m27 = m18;
                        m25 = m16;
                    }
                    u64 t12 = (u64)(m27 + (m25 << 4));
                    u64 v15 = At<u64>((void*)t12, -0x8);
                    u32 m28;
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m28 = t14;
                    if ((s32)m28 <= (s32)0x0u) {
                        u64 v16 = At<u64>((void*)t12, -0x8);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        ((void (*)(u64))v18)(v16);
                    }
                    u32 v19 = At<u32>((void*)t0, 0x0);
                    u32 t17 = (u32)(v19 - 0x1u);
                    At<u32>((void*)t0, 0x0) = t17;
                    u32 v20 = At<u32>(a1, 0x0);
                    m42 = (u64)v20;
                }
                m94 = m42;
            } else {
                u64 v21 = At<u64>(a1, 0x8);
                u64 t18 = (u64)(l11 << 4);
                u64 t19 = (u64)((u8*)v21) + t18;
                u64 v22 = At<u64>((void*)t19, 0x0);
                u64 m86;
                u8* l19 = (u8*)(v4);
                for (;;) {
                    u64 v23 = At<u64>(l19, 0x0);
                    if ((u8*)v23 == (u8*)v22) {
                        u64 t21 = (u64)&((Stride<16>*)(v4))[v3];
                        if ((u64)l19 == t21) {
                            m86 = l17;
                            break;
                        } else {
                            u64 m70;
                            u64 m68;
                            if ((u64)(l19 + 0x10) == t21) {
                                m70 = v4;
                                m68 = v3;
                            } else {
                                u32 t22 = (u32)((u32)v3 - 0x1u);
                                u64 t23 = (u64)(v4 + ((u64)(s32)t22 << 4));
                                u64 v24 = At<u64>(l19, 0x0);
                                u64 v25 = At<u64>((void*)t23, 0x0);
                                u64 m61;
                                u64 m59;
                                if (v24 == v25) {
                                    m61 = v4;
                                    m59 = v3;
                                } else {
                                    ReleaseRefAtWarm1((u8*)l19 + 0x8);
                                    u64 v30 = At<u64>((void*)t23, 0x0);
                                    At<u64>(l19, 0x0) = v30;
                                    u64 v31 = At<u64>((void*)t23, 0x8);
                                    At<u64>(l19, 0x8) = v31;
                                    At<u64>((void*)t23, 0x0) = 0x0;
                                    At<u64>((void*)t23, 0x8) = v1;
                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v32 = At<u64>((void*)t0, 0x8);
                                    u64 v33 = (u64)(s32)At<u32>((void*)t0, 0x0);
                                    m61 = v32;
                                    m59 = v33;
                                }
                                m70 = m61;
                                m68 = m59;
                            }
                            u64 t32 = (u64)(m70 + (m68 << 4));
                            u64 v34 = At<u64>((void*)t32, -0x8);
                            u32 m71;
                            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m71 = t34;
                            if ((s32)m71 <= (s32)0x0u) {
                                u64 v35 = At<u64>((void*)t32, -0x8);
                                u64 v36 = At<u64>((void*)v35, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x8);
                                ((void (*)(u64))v37)(v35);
                            }
                            u32 v38 = At<u32>((void*)t0, 0x0);
                            u32 t37 = (u32)(v38 - 0x1u);
                            At<u32>((void*)t0, 0x0) = t37;
                            u32 v39 = At<u32>(a1, 0x0);
                            m86 = (u64)v39;
                            break;
                        }
                    } else {
                        u8* nl19 = l19 + 0x10;
                        if (nl19 != e18) {
                            l19 = nl19;
                            continue;
                        } else {
                            m86 = l17;
                            break;
                        }
                    }
                }
                m94 = m86;
            }
            if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)(u32)m94) {
                u64 nl11 = (u64)((u64)l11 + 0x1);
                u64 nl17 = m94;
                l11 = nl11;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }

}
