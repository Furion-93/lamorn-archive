// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_7101882690[] __asm__("g_7101882690") __attribute__((aligned(8)));
u64 AllocTagged(u64, u64, u64, u64, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 QueryOwningHeapB56AB0(void*) __asm__("_Z21QueryOwningHeapB56AB0Pv");

struct ObjB56980;

u64 GetB56980(ObjB56980* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100B56980
u64 GetB56980(ObjB56980* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = At<u64>(G_7101882690, 0);
    u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))VtableEntry(v0, 0x28))(v0, a1, a2, 2, 1, 0);
    u64 m2;
    if (r0 != 0) {
        m2 = r0;
    } else {
        u64 r1 = AllocTagged(a1, 2, 1, a2, a3, a4);  // count 400
        m2 = r1;  // count 400
    }
    if (!((u64)self == 0)) {
        if (m2 != 0) {
            u64 v3 = At<u64>(G_7101882690, 0);
            u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x40))(v3, self);
            u64 m7;
            if (r2 == 0) {
                u64 r3 = QueryOwningHeapB56AB0(self);  // cold
                m7 = r3;  // cold
            } else {
                m7 = r2;
            }
            asm("" : "+r"(a1));
            u64 t0 = (u64)(((u64)a1 < m7) ? (u64)a1 : m7);
            CopyMemory(m2, self, t0);
            u64 v6 = At<u64>(G_7101882690, 0);
            u64 r5 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x30))(v6, self);
            if ((((u32)r5 >> 0) & 1) == 0) {
                HeapFree(self);  // warm 1
            }
        }
    }
    return m2;
}
