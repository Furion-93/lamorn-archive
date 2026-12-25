// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
extern u64 G_710182E500 __asm__("g_710182E500");
void Fn_7100135920(void*, void*, u64, u32) __asm__("Fn_7100135920");
u64 Fn_7100135A08(void*) __asm__("Fn_7100135A08");
Result Fn_7100165698() __asm__("Fn_7100165698");
u64 Fn_FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct Obj135C8C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init135C8C(Obj135C8C* self, u64 a1, u64 a2, u8* a3);

// 0x7100135C8C
u64 Init135C8C(Obj135C8C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x68];
    alignas(8) u8 loc8[0x10];
    u64 r0 = Fn_7100135A08(self);
    u64 v0 = At<u64>(a3, 0x10);
    u64 m19;
    if (v0 == 0) {
        m19 = r0;
    } else {
        u64 v1 = G_710182E4F0;
        u64 v2 = G_710182E500;
        Fn_7100135920((loc18 + 0x0), self, a1, (u64)(u32)a2);
        new ((loc8 + 0x0)) Result(Fn_7100165698());
        u64 v3 = At<u64>(loc8, 0x0);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>(a3, 0x10);
            u64 v6 = At<u64>((void*)v4, 0x40);
            u64 r3 = ((u64 (*)(u64, u64, u64, u64, void*))v6)(v3, v1, v2, v5, (loc18 + 0x0));
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                u64 v7 = self->mUnk10;
                if (!(v7 == v3)) {
                    u64 v8 = self->mUnk18;
                    u32 m1;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 - 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            m1 = t1;
                            break;
                        }
                    }
                    if ((s32)m1 <= (s32)0x0u) {
                        u64 v9 = self->mUnk18;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((void (*)(u64))v11)(v9);
                    }
                    u64 v12 = At<u64>(loc8, 0x0);
                    u64 v13 = At<u64>(loc8, 0x8);
                    u64 v14 = (u64)Got_7101822E08;
                    self->mUnk10 = v12;
                    self->mUnk18 = v13;
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v14;
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 + 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        u64 v15 = At<u64>(loc8, 0x8);
        u32 m16;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m16 = t9;
                break;
            }
        }
        if ((s32)m16 <= (s32)0x0u) {
            u64 v16 = At<u64>(loc8, 0x8);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((void (*)(u64))v18)(v16);
        }
        u64 r6 = Fn_FlaggedBufferArray8E62B4_Free((loc18 + 0x0));
        m19 = r6;
    }
    return m19;
}
