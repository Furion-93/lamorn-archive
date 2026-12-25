// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
bool Fn_71005B2EE4(void*) __asm__("Fn_71005B2EE4");
u64 Fn_7100B7A54C(void*, u32) __asm__("Fn_7100B7A54C");
u64 Fn_7100D631C0(void*) __asm__("Fn_7100D631C0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev");
void Fn_CMemoryInStream_C2EPKhmi(void*, u64, u64, u64) __asm__("_ZN15CMemoryInStreamC2EPKhmi");

struct ObjD63000 {
    u8 mData[1];
};

u32 GetD63000(ObjD63000* self);

// 0x7100D63000
u32 GetD63000(ObjD63000* self) {
    alignas(16) u8 frame[0x40];
    bool r0 = Fn_71005B2EE4(self);
    u64 m22;
    if (!r0) {
        m22 = 0x0;
    } else {
        u64 r1 = Fn_7100B7A54C(self, 0x0);
        u64 v0 = At<u64>((void*)r1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x28);
        u64 r2 = ((u64 (*)(u64))v1)(r1);
        u64 m18;
        if (r2 == 0) {
            m18 = r2;
        } else {
            u64 v2 = At<u64>((void*)r1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x38);
            u64 r3 = ((u64 (*)(u64))v3)(r1);
            u64 t0 = (u64)(s32)(u32)r3;
            u64 r4 = Fn_AllocTagged(r2, 0x2, 0x1, t0, G_71013B3A56, G_710139F555);
            u64 v4 = At<u64>((void*)r1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x68);
            ((void (*)(u64, u64, u64, u32, u64))v5)(r1, r4, r2, 0x0, 0x0);
            Fn_CMemoryInStream_C2EPKhmi((frame + 0x0), r4, r2, 0x1);
            u64 r7 = Fn_7100D631C0((frame + 0x0));
            Fn_CInputStream_D2Ev((frame + 0x0));
            if (r4 != 0) {
                HeapFree((void*)r4);  // cold
            }
            m18 = (u64)(u32)r7;
        }
        u64 v12 = At<u64>((void*)r1, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(r1);
        m22 = m18;
    }
    u32 t6 = (u32)((u32)m22 & 0x1u);
    return t6;
}
