// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
void Fn_7100657E2C(u64) __asm__("Fn_7100657E2C");

struct Obj657C50 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x60];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x3D14];
    u32 mUnk3DB4;  // 0x3DB4
    u8 mPad3DB8[0x80];
    u64 mUnk3E38;  // 0x3E38
    u64 mUnk3E40;  // 0x3E40
};

void Fn_7100657C50(Obj657C50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100657C50");

// 0x7100657C50
void Fn_7100657C50(Obj657C50* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (self->mUnk3DB4 == 6) {
        u64 v1 = self->mUnk80;
        if (v1 != 0) {
            self->mUnk80 = 0;
            Fn_7100657E2C(v1);
            HeapFree((void*)v1);
        }
        self->mUnk3DB4 = 7;
        u64 v8 = G_710187C9A0;
        if (v8 != 0) {
            u64 v9 = self->mUnk10;
            u64 v10 = self->mUnk18;
            u64 l0 = 0;
            u64 l1 = (u64)(u8*)v8 + 0x30;
            u64 l2 = 0xFFFFFFFF;
            u64 l3 = 0xFFFFFFFF;
            for (;;) {
                u64 v11 = At<u64>((void*)l1, -0x10);
                u64 v12 = At<u64>((void*)l1, -8);
                if ((v11 == v9) ? v12 == v10 : 0) {
                    At<u8>((void*)l1, 0) = 7;
                    break;
                }
                u64 m26;
                if ((u32)((u32)l2 + 1) != 0) {
                    m26 = l2;
                } else {
                    u32 t5 = (u32)((v12 == 0) ? (u32)l0 : ~0);
                    u32 t6 = (u32)((v11 != 0) ? 0xFFFFFFFFu : t5);
                    m26 = (u64)t6;
                }
                u64 m28;
                if ((u32)((u32)l3 + 1) != 0) {
                    m28 = l3;
                } else {
                    u32 m27;
                    if ((v11 | v12) == 0) {
                        m27 = 0xFFFFFFFF;
                    } else {
                        u32 t8 = (u32)((((u32)At<u8>((void*)l1, 0)) == 7) ? (u32)l0 : ~0);
                        m27 = t8;
                    }
                    m28 = (u64)m27;
                }
                if ((u64)((u8*)l0 + 0x1) != 0x20ull) {
                    l0 = (u64)(u8*)l0 + 0x1;
                    l1 = (u64)(u8*)l1 + 0x14;
                    l2 = m26;
                    l3 = m28;
                    continue;
                }
                u32 t9 = (u32)(((u32)((u32)m26 + 1) == 0) ? (u32)m28 : (u32)m26);
                if ((u32)(t9 + 1) == 0) {
                    break;
                }
                u64 t10 = (u64)(v8 + (u64)(s64)(s32)t9 * (u64)(s64)(s32)0x14u);
                At<u8>((void*)t10, 0x30) = 7;
                At<u64>((void*)t10, 0x20) = v9;
                At<u64>((void*)t10, 0x28) = v10;
                break;
            }
        }
        u64 v14 = self->mUnk98;
        u32 m47;
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 - 1);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 == 0) {
                m47 = t12;
                break;
            }
        }
        if ((s32)m47 <= 0) {
            u64 v15 = self->mUnk98;
            ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v15, 0), 0x8)))(v15);
        }
        self->mUnk90 = 0;
        At<void*>(self, 0x98) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u64 l9 = self->mUnk3E38;
        for (;;) {
            u64 v19 = self->mUnk3E40;
            if (l9 == v19) {
                break;
            }
            u64 v20 = At<u64>((void*)l9, 0x10);
            u64 v21 = At<u64>((void*)l9, 0x18);
            u64 v22 = At<u64>((void*)l9, 0x20);
            u64 t19 = (u64)(v20 + (u64)((s64)v22 >> 1));
            u64 m76;
            if ((((u32)v22 >> 0) & 1) == 0) {
                m76 = v21;
            } else {
                u64 t20 = (u64)((u8*)At<u64>((void*)t19, 0)) + v21;
                m76 = At<u64>((void*)t20, 0);
            }
            u64 v25 = At<u64>((void*)l9, 0x8);
            ((u64 (*)(u64, u64, void*, u64))m76)(t19, a1, self, 3);
            l9 = v25;
        }
    }
}
