// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4BEABC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
    u8 mPad95[0xB];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

void Fn_71004BEABC(Obj4BEABC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71004BEABC");

// 0x71004BEABC
void Fn_71004BEABC(Obj4BEABC* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = self->mUnk88;
    if (v0 != (u32)a2) {
        self->mUnk94 = 0x0;
        self->mUnk88 = (u32)a2;
        self->mUnk8C = 0xFFFFFFFF;
        u64 v1 = (u64)(s32)self->mUnkA0;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnkA8;
            u64 t0 = (u64)(v2 + (v1 << 5));
            u64 l2 = v2;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u64 v4 = At<u64>((void*)l2, 0x8);
                u64 v5 = At<u64>((void*)l2, 0x10);
                u64 t1 = (u64)(v3 + (u64)((s64)v5 >> 1));
                u64 m0;
                if ((((u32)v5 >> 0) & 1) == 0) {
                    m0 = v4;
                } else {
                    u64 v6 = At<u64>((void*)t1, 0x0);
                    u64 t2 = (u64)((u8*)v6) + v4;
                    u64 v7 = At<u64>((void*)t2, 0x0);
                    m0 = v7;
                }
                ((f32 (*)(u64, u64, u64, u64))m0)(t1, a1, (u64)(u32)a2, (u64)v0);
                u64 xj0_0 = JUNK_X(0);
                if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                    break;
                } else {
                    u64 nl2 = (u64)((u64)l2 + 0x20);
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v8 = self->mUnk10;
        u64 v9 = At<u64>((void*)v8, 0x38);
        u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x30);
        u64 m18;
        u64 m17;
        u64 t4 = (u64)(v10 << 6);
        u8* e3 = (u8*)((u64)((u8*)v9 + (t4)));
        if ((u8*)v9 == e3) {
            m18 = 0x0;
            m17 = v9;
        } else {
            u64 t3 = (u64)(v9 + (v10 << 6));
            u64 m16;
            u8* l4 = (u8*)(v9);
            for (;;) {
                u32 v11 = At<u32>(l4, 0x0);
                if (v11 == 0x575A8516u) {
                    m16 = (u64)l4;
                    break;
                } else {
                    u8* nl4 = l4 + 0x40;
                    if ((u8*)nl4 != (u8*)e3) {
                        l4 = nl4;
                        continue;
                    } else {
                        m16 = t3;
                        break;
                    }
                }
            }
            m18 = v10;
            m17 = m16;
        }
        u64 t6 = (u64)(v9 + (m18 << 6));
        if (!((u8*)m17 == (u8*)t6)) {
            u64 v12 = (u64)Got_7101822E08;
            u64 l6 = m17;
            for (;;) {
                u64 v13 = At<u64>((void*)l6, 0x20);
                u32 v14 = self->mUnk88;
                u32 v15 = At<u32>((void*)v13, 0x8);
                if (v15 == v14) {
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = v12;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 + 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = self->mUnk20;
                    u32 v17 = self->mUnk18;
                    At<u8>(loc8, 0x34) = 0x1;
                    At<u32>(loc8, 0x0) = v17;
                    u64 v18 = At<u64>((void*)v16, 0x38);
                    Fn_memcpy((loc8 + 0x4), v18, 0x30);
                    Fn_FireConnection(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                    u64 v19 = At<u64>(loc8, 0x40);
                    u32 m22;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m22 = t12;
                            break;
                        }
                    }
                    if (!((s32)m22 > (s32)0x0u)) {
                        u64 v20 = At<u64>(loc8, 0x40);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        ((u64 (*)(u64))v22)(v20);
                    }
                }
                u64 v23 = At<u64>((void*)v8, 0x38);
                u64 v24 = (u64)(s32)At<u32>((void*)v8, 0x30);
                u64 t15 = (u64)(v23 + (v24 << 6));
                u64 m32;
                if ((u8*)((u64)l6 + 0x40) == (u8*)t15) {
                    m32 = (u64)((u64)l6 + 0x40);
                } else {
                    u64 m30;
                    u64 l7 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u32 v25 = At<u32>((void*)l7, 0x0);
                        if (v25 == 0x575A8516u) {
                            m30 = l7;
                            break;
                        } else {
                            if ((u8*)((u64)l7 + 0x40) != (u8*)t15) {
                                l7 = (u64)((u64)l7 + 0x40);
                                continue;
                            } else {
                                m30 = t15;
                                break;
                            }
                        }
                    }
                    m32 = m30;
                }
                if ((u8*)m32 != (u8*)t6) {
                    u64 nl6 = m32;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
