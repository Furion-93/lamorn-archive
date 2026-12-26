// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB440[] __asm__("g_71017BB440");
u64 DestroyNamedPairListEB2894(void*, u64) __asm__("_ZN19NamedPairListEB2894D2Ev");

struct ObjEB2360 {
    void* mVtable;  // 0x00
    u8 mPad08[0x58];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

u64 InitEB2360(ObjEB2360* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EB2360
u64 InitEB2360(ObjEB2360* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk68;
    self->mVtable = Vtable_71017BB440;
    u64 v1 = (u64)(s32)self->mUnk60;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u;
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>(l10, 0x20);
            if (v2 != 0) {
                u32 m2;
                for (;;) {
                    u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = t1 - 1;
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    }
                    m2 = (u32)(t1 != 1);
                    break;
                }
                if (m2 == 0) {
                    u8* v3 = At<u8*>(l10, 0x20);
                    if (v3 != 0) {
                        HeapFree(v3);
                    }
                }
            }
            u64 v10 = At<u64>(l10, 0x8);
            if (v10 != 0) {
                u32 m11;
                for (;;) {
                    u32 t10 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = t10 - 1;
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    }
                    m11 = (u32)(t10 != 1);
                    break;
                }
                if (m11 == 0) {
                    u8* v11 = At<u8*>(l10, 0x8);
                    if (v11 != 0) {
                        HeapFree(v11);
                    }
                }
            }
            if ((u64)((u8*)l10 + 0x38) == t0) {
                break;
            }
            l10 = (u64)l10 + 0x38;
        }
        u8* v18 = (u8*)self->mUnk68;
        if (v18 != 0) {
            HeapFree(v18);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    return DestroyNamedPairListEB2894(self, 0);
}
