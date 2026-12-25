// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882690[] __asm__("g_7101882690") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 Fn_QueryOwningHeapB56AB0(void*) __asm__("_Z21QueryOwningHeapB56AB0Pv");

struct ObjB56980 {
    u8 mData[1];
};

u64 GetB56980(ObjB56980* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100B56980
u64 GetB56980(ObjB56980* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = At<u64>(G_7101882690, 0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v2)(v0, a1, a2, 0x2, 0x1, 0x0);
    u64 m2;
    if (r0 != 0) {
        m2 = r0;
    } else {
        u64 r1 = Fn_AllocTagged(a1, 0x2, 0x1, a2, a3, a4);  // count 400
        m2 = r1;  // count 400
    }
    if (!((u64)(u64)self == 0)) {
        if (!(m2 == 0)) {
            u64 v3 = At<u64>(G_7101882690, 0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x40);
            u64 r2 = ((u64 (*)(u64, void*))v5)(v3, self);
            u64 m7;
            if (r2 == 0) {
                u64 r3 = Fn_QueryOwningHeapB56AB0(self);  // cold
                m7 = r3;  // cold
            } else {
                m7 = r2;
            }
            u64 t0 = (u64)(((u64)a1 < m7) ? (u64)a1 : m7);
            Fn_CopyMemory(m2, self, t0);
            u64 v6 = At<u64>(G_7101882690, 0);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x30);
            u64 r5 = ((u64 (*)(u64, void*))v8)(v6, self);
            if ((((u32)r5 >> 0) & 1) == 0) {
                HeapFree(self);  // warm 1
            }
        }
    }
    return m2;
}
