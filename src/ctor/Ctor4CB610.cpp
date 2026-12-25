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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71004CB930(u64, void*, u64, u32) __asm__("Fn_71004CB930");
void Fn_71004CBB40(u64, u64) __asm__("Fn_71004CBB40");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");

struct Obj4CB610 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Init4CB610(Obj4CB610* self, u8* a1, u64 a2);

// 0x71004CB610
void Init4CB610(Obj4CB610* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (t2 != 0) {
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x10);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x10);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v17;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 != 0x53503400u) {
                Fn_CInputStream_Skip(a1, (u64)t7);
            } else {
                u32 v22 = self->mUnk18;
                u64 v23 = At<u64>(frame, 0x8);
                u32 r4 = Fn_71004CB930(v23, a1, a2, (u64)v22);
                if (!(r4 == 0)) {
                    u64 l2 = 0x0;
                    for (;;) {
                        u32 v24 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m13;
                        if (v24 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v25 = At<u32>(frame, 0x10);
                            m13 = v25;
                        } else {
                            u64 v26 = At<u64>(a1, 0x20);
                            u64 v27 = At<u64>(a1, 0x8);
                            u64 t8 = (u64)((u8*)v26) + v27;
                            u32 v28 = At<u32>((void*)t8, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                            u64 v29 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                            m13 = v28;
                        }
                        u32 v30 = At<u32>(a1, 0x38);
                        u32 m14;
                        if (v30 == 0) {
                            u32 t9 = (u32)__builtin_bswap32(m13);
                            m14 = t9;
                        } else {
                            m14 = m13;
                        }
                        if (m14 == 0) {
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v7;
                            for (;;) {
                                u32 t10 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t11 = (u32)(t10 + 0x1u);
                                u32 t12 = t10;
                                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t13 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        } else {
                            new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m14, a2));
                        }
                        u64 v31 = At<u64>(frame, 0x10);
                        u64 v32 = At<u64>(frame, 0x18);
                        for (;;) {
                            u32 t14 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t15 = (u32)(t14 + 0x1u);
                            u32 t16 = t14;
                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t17 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v33 = self->mUnk18;
                        u32 v34 = self->mUnk1C;
                        u32 m19;
                        if ((s32)v33 >= (s32)v34) {
                            u64 v35 = At<u64>(frame, 0x8);
                            u32 t18 = (u32)(v34 << 1);
                            u32 t19 = (u32)((v34 == 0x0u) ? 0x4u : t18);
                            u64 t20 = (u64)(s32)t19;
                            Fn_71004CBB40(v35, t20);
                            u32 v36 = self->mUnk18;
                            m19 = v36;
                        } else {
                            m19 = v33;
                        }
                        u64 v37 = self->mUnk20;
                        u32 t21 = (u32)(m19 + 0x1u);
                        self->mUnk18 = t21;
                        u64 t22 = (u64)(v37 + ((u64)(s32)m19 << 4));
                        At<u64>((void*)t22, 0x0) = v31;
                        At<u64>((void*)t22, 0x8) = v32;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 + 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m23;
                        for (;;) {
                            u32 t27 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t28 = (u32)(t27 - 0x1u);
                            u32 t29 = t27;
                            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t30 != 0) {
                                continue;
                            } else {
                                m23 = t28;
                                break;
                            }
                        }
                        if (!((s32)m23 > (s32)0x0u)) {
                            u64 v38 = At<u64>((void*)v7, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            ((void (*)(u64, u64))v39)(v7, JUNK_X(1));
                        }
                        u64 v40 = At<u64>(frame, 0x18);
                        u32 m25;
                        for (;;) {
                            u32 t31 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t32 = (u32)(t31 - 0x1u);
                            u32 t33 = t31;
                            u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t34 != 0) {
                                continue;
                            } else {
                                m25 = t32;
                                break;
                            }
                        }
                        if ((s32)m25 <= (s32)0x0u) {
                            u64 v41 = At<u64>(frame, 0x18);
                            u64 v42 = At<u64>((void*)v41, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            ((void (*)(u64, u64))v43)(v41, JUNK_X(1));
                        }
                        u32 t35 = (u32)((u32)l2 + 0x1u);
                        if (t35 != r4) {
                            l2 = (u64)t35;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 != t2) {
                l1 = (u64)t36;
                continue;
            } else {
                break;
            }
        }
    }
}
