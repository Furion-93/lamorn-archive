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
u32 Fn_71004CB930(void*, void*, u64, u32) __asm__("Fn_71004CB930");
void Fn_71004CBB40(void*, u64) __asm__("Fn_71004CBB40");
void Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj851180 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100851180(Obj851180* self, u8* a1, u64 a2) __asm__("Fn_7100851180");

// 0x7100851180
void Fn_7100851180(Obj851180* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk10;
    u32 r0 = Fn_71004CB930(self, a1, a2, (u64)v0);
    if (!(r0 == 0)) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l0 = 0x0;
        for (;;) {
            u32 v2 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m0;
            if (v2 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v3 = At<u32>(frame, 0x10);
                m0 = v3;
            } else {
                u64 v4 = At<u64>(a1, 0x20);
                u64 v5 = At<u64>(a1, 0x8);
                u64 t0 = (u64)((u8*)v4) + v5;
                u32 v6 = At<u32>((void*)t0, 0x0);
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
                u64 v7 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
                m0 = v6;
            }
            u32 v8 = At<u32>(a1, 0x38);
            if (v8 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m0);
                if (t1 != 0) {
                    new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)t1, a2));
                } else {
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = v1;
                    for (;;) {
                        u32 t2 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = (u32)(t2 + 0x1u);
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                if (m0 == 0) {
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = v1;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m0, a2));
                }
            }
            u64 v9 = At<u64>(frame, 0x10);
            u64 v10 = At<u64>(frame, 0x18);
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 + 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v11 = self->mUnk10;
            u32 v12 = self->mUnk14;
            u32 m7;
            u64 m8;
            u64 m9;
            if ((s32)v11 >= (s32)v12) {
                u32 t14 = (u32)(v12 << 1);
                At<u64>(frame, 0x38) = v9;
                u32 t15 = (u32)((v12 == 0x0u) ? 0x4u : t14);
                At<u64>(frame, 0x8) = v10;
                u64 t16 = (u64)(s32)t15;
                Fn_71004CBB40(self, t16);
                u64 v13 = At<u64>(frame, 0x8);
                u64 v14 = At<u64>(frame, 0x38);
                u32 v15 = self->mUnk10;
                m7 = v15;
                m8 = v14;
                m9 = v13;
            } else {
                m7 = v11;
                m8 = v9;
                m9 = v10;
            }
            u64 v16 = self->mUnk18;
            u32 t17 = (u32)(m7 + 0x1u);
            self->mUnk10 = t17;
            u64 t18 = (u64)(v16 + ((u64)(s32)m7 << 4));
            At<u64>((void*)t18, 0x0) = m8;
            At<u64>((void*)t18, 0x8) = m9;
            for (;;) {
                u32 t19 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t20 = (u32)(t19 + 0x1u);
                u32 t21 = t19;
                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t22 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m13;
            for (;;) {
                u32 t23 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t24 = (u32)(t23 - 0x1u);
                u32 t25 = t23;
                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t26 != 0) {
                    continue;
                } else {
                    m13 = t24;
                    break;
                }
            }
            if (!((s32)m13 > (s32)0x0u)) {
                u64 v17 = At<u64>((void*)v1, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                ((void (*)(u64, u64))v18)(v1, JUNK_X(1));
            }
            u64 v19 = At<u64>(frame, 0x18);
            u32 m15;
            for (;;) {
                u32 t27 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                u32 t28 = (u32)(t27 - 0x1u);
                u32 t29 = t27;
                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t30 != 0) {
                    continue;
                } else {
                    m15 = t28;
                    break;
                }
            }
            if ((s32)m15 <= (s32)0x0u) {
                u64 v20 = At<u64>(frame, 0x18);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                ((void (*)(u64, u64))v22)(v20, JUNK_X(1));
            }
            u32 t31 = (u32)((u32)l0 + 0x1u);
            if (t31 != r0) {
                l0 = (u64)t31;
                continue;
            } else {
                break;
            }
        }
    }
}
