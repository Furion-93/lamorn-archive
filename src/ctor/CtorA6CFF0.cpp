// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_7101875F90[] __asm__("g_7101875F90");
void Fn_7100A6D15C(u64, u64, u32, u32, u64, void*, u64) __asm__("Fn_7100A6D15C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA6CFF0 {
    u8 mData[1];
};

void Fn_7100A6CFF0(ObjA6CFF0* self) __asm__("Fn_7100A6CFF0");

// 0x7100A6CFF0
void Fn_7100A6CFF0(ObjA6CFF0* self) {
    Fn_memset(self, 0x0, 0x58);
    u64 l0 = 0x0;
    for (;;) {
        u32 t0 = (u32)((u32)l0 & 0xFFu);
        if (t0 == 0xBu) {
            break;
        } else {
            u64 m25;
            u64 m26;
            if (t0 == 0x4u) {
                u64 v0 = At<u64>(G_7101875F90, 0);  // warm 1
                u64 v1 = At<u64>(G_7101875F90, 0x8);  // warm 1
                if (v1 != 0) {  // warm 1
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                }
                u64 r1 = Fn__ZnwmPKcPv(0x458, G_71013B3A56, 0x0);  // warm 1
                Fn_7100A6D15C(r1, 0x4, 0xFFFFFFFF, 0x35, v0, G_71013C19FC, 0x100);  // warm 1
                u64 v2 = At<u64>((void*)r1, 0x0);  // warm 1
                u64 v3 = At<u64>((void*)v2, 0x10);  // warm 1
                ((void (*)(u64))v3)(r1);  // warm 1
                u64 v4 = At<u64>((void*)r1, 0x0);  // warm 1
                u64 v5 = At<u64>((void*)v4, 0x18);  // warm 1
                ((void (*)(u64))v5)(r1);  // warm 1
                if (!(v1 == 0)) {  // warm 1
                    u32 m5;  // warm 10
                    u32 t5 = __atomic_fetch_sub((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                    m5 = (u32)(t5 != 0x1u);  // warm 10
                    if (!(m5 != 0)) {  // warm 10
                        HeapFree((void*)v1);  // cold
                    }
                }
                m25 = (u64)((u64)self + 0x20);  // warm 1
                m26 = r1;  // warm 1
            } else {
                u64 t14 = (u64)((u64)(u64)self + (l0 << 3));
                m25 = t14;
                m26 = 0x0;
            }
            At<u64>((void*)m25, 0x0) = m26;
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        }
    }
}
