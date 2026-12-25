// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Init5208AC(u64, u64) __asm__("_Z10Init5208ACP9Obj5208ACPh");

struct Obj520500 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100520500(Obj520500* self, u8* a1) __asm__("Fn_7100520500");

// 0x7100520500
u64 Fn_7100520500(Obj520500* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1E8u);
    u64 m56;
    if (v0 == t0) {
        m56 = t0;
    } else {
        u64 m2;
        if ((u64)((u64)v0 + 0x1E8) == t0) {
            m2 = v1;
        } else {
            u64 t1 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1E8u);
            u64 t2 = (u64)(t1 - 0x1E8ull);
            Fn_Init5208AC(v0, t2);
            u64 v2 = At<u64>((void*)t1, -0x8);
            At<u64>((void*)v0, 0x1E0) = v2;
            u64 v3 = (u64)(s32)self->mUnk00;
            m2 = v3;
        }
        u64 t3 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x1E8u);
        u64 v4 = At<u64>((void*)t3, -0x40);
        if (v4 != 0) {
            u32 m5;
            u32 t4 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m5 = (u32)(t4 != 0x1u);
            if (!(m5 != 0)) {
                u64 v5 = At<u64>((void*)t3, -0x40);
                if (!(v5 == 0)) {
                    HeapFree((void*)v5);
                }
            }
        }
        u64 v12 = At<u64>((void*)t3, -0x70);
        u64 v13 = At<u64>((void*)t3, -0x80);
        if (v13 != v12) {
            if (!(v12 == 0)) {
                HeapFree((void*)v12);
            }
        } else {
            u64 t18 = (u64)(t3 - 0x88ull);
            At<u64>((void*)t3, -0x80) = t18;
        }
        u64 v20 = At<u64>((void*)t3, -0xA8);
        u64 v21 = At<u64>((void*)t3, -0xB8);
        if (v21 != v20) {
            if (!(v20 == 0)) {
                HeapFree((void*)v20);
            }
        } else {
            u64 t24 = (u64)(t3 - 0xC0ull);
            At<u64>((void*)t3, -0xB8) = t24;
        }
        u64 v28 = At<u64>((void*)t3, -0xD8);
        u64 v29 = At<u64>((void*)t3, -0xE8);
        if (v29 != v28) {
            if (!(v28 == 0)) {
                HeapFree((void*)v28);
            }
        } else {
            u64 t30 = (u64)(t3 - 0xF0ull);
            At<u64>((void*)t3, -0xE8) = t30;
        }
        u64 t31 = (u64)(t3 - 0x1E8ull);
        u64 v36 = At<u64>((void*)t31, 0xC8);
        u64 v37 = At<u64>((void*)t31, 0xD8);
        if (v36 != v37) {
            if (!(v37 == 0)) {
                HeapFree((void*)v37);
            }
        } else {
            u64 t37 = (u64)(t3 - 0x128ull);
            At<u64>((void*)t31, 0xC8) = t37;
        }
        u64 v44 = At<u64>((void*)t31, 0x98);
        u64 v45 = At<u64>((void*)t31, 0xA8);
        if (v44 != v45) {
            if (!(v45 == 0)) {
                HeapFree((void*)v45);
            }
        } else {
            u64 t43 = (u64)(t3 - 0x158ull);
            At<u64>((void*)t31, 0x98) = t43;
        }
        u64 v52 = At<u64>((void*)t31, 0x60);
        u64 v53 = At<u64>((void*)t31, 0x70);
        if (v52 != v53) {
            if (!(v53 == 0)) {
                HeapFree((void*)v53);
            }
        } else {
            u64 t49 = (u64)(t3 - 0x190ull);
            At<u64>((void*)t31, 0x60) = t49;
        }
        u64 v60 = At<u64>((void*)t31, 0x30);
        u64 v61 = At<u64>((void*)t31, 0x40);
        if (v60 != v61) {
            if (!(v61 == 0)) {
                HeapFree((void*)v61);
            }
        } else {
            u64 t55 = (u64)(t3 - 0x1C0ull);
            At<u64>((void*)t31, 0x30) = t55;
        }
        u32 v68 = self->mUnk00;
        u32 t56 = (u32)(v68 - 0x1u);
        self->mUnk00 = t56;
        u64 v69 = At<u64>(a1, 0x0);
        m56 = v69;
    }
    return m56;
}
