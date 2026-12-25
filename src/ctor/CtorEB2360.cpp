// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BB440[] __asm__("g_71017BB440");
u64 Fn_NamedPairListEB2894_D2Ev(void*, u64) __asm__("_ZN19NamedPairListEB2894D2Ev");

struct ObjEB2360 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

u64 InitEB2360(ObjEB2360* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EB2360
u64 InitEB2360(ObjEB2360* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk68;
    self->mUnk00 = G_71017BB440;
    u64 v1 = (u64)(s32)self->mUnk60;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u);
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x20);
            if (v2 != 0) {
                u32 m2;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 - 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        m2 = (u32)(t1 != 0x1u);
                        break;
                    }
                }
                if (!(m2 != 0)) {
                    u64 v3 = At<u64>((void*)l10, 0x20);
                    if (!(v3 == 0)) {
                        HeapFree((void*)v3);
                    }
                }
            }
            u64 v10 = At<u64>((void*)l10, 0x8);
            if (v10 != 0) {
                u32 m11;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 - 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        m11 = (u32)(t10 != 0x1u);
                        break;
                    }
                }
                if (!(m11 != 0)) {
                    u64 v11 = At<u64>((void*)l10, 0x8);
                    if (!(v11 == 0)) {
                        HeapFree((void*)v11);
                    }
                }
            }
            if ((u64)(u64)((u8*)l10 + 0x38) == t0) {
                break;
            } else {
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x38;
                l10 = nl10;
                continue;
            }
        }
        u64 v18 = self->mUnk68;
        if (!(v18 == 0)) {
            HeapFree((void*)v18);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    return Fn_NamedPairListEB2894_D2Ev(self, 0x0);
}
