// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");
f32 DestroyDtor5A274C(u64) __asm__("_ZN2b510Dtor5A274CD1Ev");

struct ObjD2E40C {
    u8 mPad00[0xA0];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x40];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x70];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x30];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x18];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x8];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x18];
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
};

void Fn_7100D2E40C(ObjD2E40C* self, f32 f0) __asm__("Fn_7100D2E40C");

// 0x7100D2E40C
void Fn_7100D2E40C(ObjD2E40C* self, f32 f0) {
    u64 v0 = self->mUnk208;
    u64 v1 = (u64)(s32)self->mUnk200;
    u64 m13;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x170u;
        u64 l2 = v0;
        u64 l3 = t0;
        for (;;) {
            DestroyDtor5A274C(l2);
            u64 t1 = l3 - 0x170ull;
            if (l3 == 0x170ull) {
                break;
            }
            l2 = (u64)l2 + 0x170;
            l3 = t1;
        }
        m13 = self->mUnk208;
    } else {
        m13 = v0;
    }
    if (self->mUnk1F8 != m13) {
        Free(m13);
    } else {
        At<void*>(self, 0x1F8) = (u8*)self + 0x1F0;
    }
    u64 v4 = self->mUnk1D8;
    if (self->mUnk1C8 != v4) {
        if (v4 != 0) {
            HeapFree((void*)v4);
        }
    } else {
        At<void*>(self, 0x1C8) = (u8*)self + 0x1C0;
    }
    u64 v12 = self->mUnk1A8;
    if (self->mUnk198 != v12) {
        if (v12 != 0) {
            HeapFree((void*)v12);
        }
    } else {
        At<void*>(self, 0x198) = (u8*)self + 0x190;
    }
    u64 v20 = self->mUnk160;
    if (v20 != 0) {
        u32 m58;
        for (;;) {
            u32 t12 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = t12 - 1;
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            }
            m58 = (u32)(t12 != 1);
            break;
        }
        if (m58 == 0) {
            u8* v21 = (u8*)self->mUnk160;
            if (v21 != 0) {
                HeapFree(v21);
            }
        }
    }
    u8* v28 = (u8*)self->mUnkE8;
    if (v28 != 0) {
        HeapFree(v28);
    }
    u8* v35 = (u8*)self->mUnkA0;
    if (v35 != 0) {
        HeapFree(v35);
        return;
    }
}
