// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_7100013D30(u64, u32) __asm__("Fn_7100013D30");
Floats4f Fn_7100014094(u64, u64, u64) __asm__("Fn_7100014094");

struct ObjB82AF0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 InitB82AF0(ObjB82AF0* self);

// 0x7100B82AF0
u32 InitB82AF0(ObjB82AF0* self) {
    alignas(16) u8 frame[0x20];
    if (!((u64)(u64)self == 0)) {
        u64 v0 = self->mUnk68;
        u32 v1 = At<u32>((void*)v0, 0xD0);
        if (!(v1 == 0)) {
            u64 v2 = self->mUnk48;
            u64 v3 = self->mUnk60;
            At<u64>(frame, 0x0) = v2;
            new ((frame + 0x8)) Result(Fn_7100013D30(v2, 0x0));
            u64 v4 = At<u64>(frame, 0x10);
            if (!(v4 == 0)) {
                Floats4f r1 = Fn_7100014094(v4, v3, 0x0);
                u64 v5 = self->mUnk68;
                u64 v6 = At<u64>((void*)v5, 0xD8);
                u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xD0);
                u32 m1;
                u32 t0 = __atomic_fetch_add((u32*)((u8*)self + 0x9C), 0x1u, __ATOMIC_RELAXED);
                m1 = t0;
                if (!(v7 <= (u64)(u32)m1)) {
                    f32 l0 = r1.f0;
                    f32 l1 = r1.f1;
                    f32 l2 = r1.f2;
                    f32 l3 = r1.f3;
                    u64 l4 = (u64)m1;
                    for (;;) {
                        u64 t4 = (u64)(v6 + l4 * 0x30ull);
                        u64 v8 = self->mUnk58;
                        u64 v9 = self->mUnk68;
                        u64 v10 = At<u64>((void*)t4, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x70);
                        Floats4f r2 = ((Floats4f (*)(u64, u64, u64, u64, u64))v12)(v10, v8, v4, v9, t4);
                        u32 m5;
                        u32 t5 = __atomic_fetch_add((u32*)((u8*)self + 0x9C), 0x1u, __ATOMIC_RELAXED);
                        m5 = t5;
                        if (v7 > (u64)(u32)m5) {
                            f32 nl0 = r2.f0;
                            f32 nl1 = r2.f1;
                            f32 nl2 = r2.f2;
                            f32 nl3 = r2.f3;
                            u64 nl4 = (u64)m5;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v13 = At<u32>(frame, 0x8);
            if (!((u32)(v13 + 0x1u) == 0)) {
                u64 v14 = At<u64>(frame, 0x0);
                u64 t9 = (u64)(0x1ull << ((u64)v13 & 63));
                u32 t10 = __atomic_load_n((u32*)((u8*)v14 + 0x14), __ATOMIC_ACQUIRE);
                u32 t11 = __atomic_load_n((u32*)((u8*)v14 + 0x14), __ATOMIC_ACQUIRE);
                u32 m26;
                if (t11 != t10) {
                    m26 = 0x0;  // cold
                } else {
                    u64 t12 = (u64)((u64)t10 | t9);
                    u32 t13 = t11;
                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x14), &t13, (u32)t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 m25;
                    if (t14 != 0) {
                        m25 = 0x0;  // cold
                    } else {
                        m25 = 0x1;
                    }
                    m26 = m25;
                }
                if (!(((m26 >> 0) & 1) != 0)) {
                    u64 l5 = (u64)t11;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v14 + 0x14), __ATOMIC_ACQUIRE);
                        u32 m29;
                        if (t15 != (u32)l5) {
                            m29 = 0x0;
                        } else {
                            u32 t16 = (u32)((u32)l5 | (u32)t9);
                            u32 t17 = t15;
                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x14), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            u32 m27;
                            if (t18 != 0) {
                                m27 = 0x0;
                            } else {
                                m27 = 0x1;
                            }
                            m29 = m27;
                        }
                        if (m29 == 0) {
                            l5 = (u64)t15;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v15 = At<u64>(frame, 0x18);
                u32 m36;
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m36 = t20;
                if ((s32)m36 <= (s32)0x0u) {
                    u64 v16 = At<u64>(frame, 0x18);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                    ((void (*)(u64))v18)(v16);  // cold
                }
                At<u64>(frame, 0x10) = 0x0;
                At<void*>(frame, 0x18) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v19 = At<u64>(frame, 0x18);
            u32 m41;
            u32 t28 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m41 = t28;
            if ((s32)m41 <= (s32)0x0u) {
                u64 v20 = At<u64>(frame, 0x18);  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                ((void (*)(u64))v22)(v20);  // cold
            }
        }
    }
    return 0x1;
}
