// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100588578(u64) __asm__("Fn_7100588578");

struct ObjB84670 {
    u8 mData[1];
};

u32 GetB84670(ObjB84670* self, u64 a1, f32 f0);

// 0x7100B84670
u32 GetB84670(ObjB84670* self, u64 a1, f32 f0) {
    if ((u64)a1 == 0) {
        return 0x1;  // cold
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        u32 m0;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        u64 e3 = (u64)((u8*)l2 + l3);
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x0);
            u64 t1 = __atomic_load_n((u64*)((u8*)v0 + 0x38), __ATOMIC_ACQUIRE);
            if (t1 == 0) {
                m0 = 0x0;
                break;
            } else {
                u64 v1 = At<u64>((void*)t1, 0x0);
                if (v1 == 0) {
                    m0 = 0x0;
                    break;
                } else {
                    u64 r0 = Fn_7100588578(l2);
                    u64 v2 = At<u64>((void*)r0, 0x8);
                    u64 v3 = At<u64>((void*)v2, 0x50);
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r1 = ((u64 (*)(u64))v5)(v3);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m0 = 0x0;
                        break;
                    } else {
                        if ((u8*)l2 + 0x10 != (u8*)e3) {
                            f32 nl0 = 0.0f;  // cold
                            u64 nl1 = r1;  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;  // cold
                        } else {
                            m0 = 0x1;
                            break;
                        }
                    }
                }
            }
        }
        return m0;
    }
}
