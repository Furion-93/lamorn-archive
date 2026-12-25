// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
void Fn_7100657E2C(u64) __asm__("Fn_7100657E2C");

struct Obj657C50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x60];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x3D1C];
    u32 mUnk3DB4;  // 0x3DB4
    u8 mPad3DB8[0x80];
    u64 mUnk3E38;  // 0x3E38
    u64 mUnk3E40;  // 0x3E40
};

void Fn_7100657C50(Obj657C50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100657C50");

// 0x7100657C50
void Fn_7100657C50(Obj657C50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk3DB4;
    if (!(v0 != 0x6u)) {
        u64 v1 = self->mUnk80;
        if (!(v1 == 0)) {
            self->mUnk80 = 0x0;
            Fn_7100657E2C(v1);
            HeapFree((void*)v1);
        }
        self->mUnk3DB4 = 0x7;
        u64 v8 = G_710187C9A0;
        if (!(v8 == 0)) {
            u64 v9 = self->mUnk10;
            u64 v10 = self->mUnk18;
            u64 l0 = 0x0;
            u64 l1 = (u64)(u64)(u8*)v8 + 0x30;
            u64 l2 = 0xFFFFFFFF;
            u64 l3 = 0xFFFFFFFF;
            for (;;) {
                u64 v11 = At<u64>((void*)l1, -0x10);
                u64 v12 = At<u64>((void*)l1, -0x8);
                if ((v11 == v9) ? v12 == v10 : 0) {
                    At<u8>((void*)l1, 0x0) = 0x7;
                    break;
                } else {
                    u64 m26;
                    if ((u32)((u32)l2 + 0x1u) != 0) {
                        m26 = l2;
                    } else {
                        u32 t5 = (u32)((v12 == 0x0ull) ? (u32)l0 : ~0x0u);
                        u32 t6 = (u32)((v11 != 0x0ull) ? 0xFFFFFFFFu : t5);
                        m26 = (u64)t6;
                    }
                    u64 m28;
                    if ((u32)((u32)l3 + 0x1u) != 0) {
                        m28 = l3;
                    } else {
                        u64 t7 = (u64)(v11 | v12);
                        u32 m27;
                        if (t7 == 0) {
                            m27 = 0xFFFFFFFF;
                        } else {
                            u32 v13 = (u32)At<u8>((void*)l1, 0x0);
                            u32 t8 = (u32)((v13 == 0x7u) ? (u32)l0 : ~0x0u);
                            m27 = t8;
                        }
                        m28 = (u64)m27;
                    }
                    if ((u64)(u64)((u8*)l0 + 0x1) != 0x20ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                        u64 nl2 = m26;
                        u64 nl3 = m28;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 t9 = (u32)(((u32)((u32)m26 + 0x1u) == 0) ? (u32)m28 : (u32)m26);
                        if ((u32)(t9 + 0x1u) == 0) {
                            break;
                        } else {
                            u64 t10 = (u64)(v8 + (u64)(s64)(s32)t9 * (u64)(s64)(s32)0x14u);
                            At<u8>((void*)t10, 0x30) = 0x7;
                            At<u64>((void*)t10, 0x20) = v9;
                            At<u64>((void*)t10, 0x28) = v10;
                            break;
                        }
                    }
                }
            }
        }
        u64 v14 = At<u64>(self, 0x98);
        u32 m47;
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 - 0x1u);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            } else {
                m47 = t12;
                break;
            }
        }
        if ((s32)m47 <= (s32)0x0u) {
            u64 v15 = At<u64>(self, 0x98);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((u64 (*)(u64))v17)(v15);
        }
        self->mUnk90 = 0x0;
        At<void*>(self, 0x98) = G_7101825338;
        for (;;) {
            u32 t15 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t16 = (u32)(t15 + 0x1u);
            u32 t17 = t15;
            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t18 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v18 = self->mUnk3E38;
        u64 l9 = v18;
        for (;;) {
            u64 v19 = self->mUnk3E40;
            if (l9 == v19) {
                break;
            } else {
                u64 v20 = At<u64>((void*)l9, 0x10);
                u64 v21 = At<u64>((void*)l9, 0x18);
                u64 v22 = At<u64>((void*)l9, 0x20);
                u64 t19 = (u64)(v20 + (u64)((s64)v22 >> 1));
                u64 m76;
                if ((((u32)v22 >> 0) & 1) == 0) {
                    m76 = v21;
                } else {
                    u64 v23 = At<u64>((void*)t19, 0x0);
                    u64 t20 = (u64)((u8*)v23) + v21;
                    u64 v24 = At<u64>((void*)t20, 0x0);
                    m76 = v24;
                }
                u64 v25 = At<u64>((void*)l9, 0x8);
                ((u64 (*)(u64, u64, void*, u64))m76)(t19, a1, self, 0x3);
                u64 nl9 = v25;
                l9 = nl9;
                continue;
            }
        }
    }
}
