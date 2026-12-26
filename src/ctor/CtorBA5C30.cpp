// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71000D9088(void*, u64) __asm__("Fn_71000D9088");
void AcquireReadLock(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void ReleaseReadLock(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjBA5C30;

u32 GetBA5C30(ObjBA5C30* self, u64 a1);

// 0x7100BA5C30
u32 GetBA5C30(ObjBA5C30* self, u64 a1) {
    AcquireReadLock((u8*)self + 0x58);
    Pair2 p1 = Fn_71000D9088(self, a1);
    u64 r1 = p1.x;
    u32 m6;
    u32 m2;  // cold
    if ((!(r1 == 0)) || ((u64)((u64)self + 0x20) != p1.y)) {
        u64 t2 = __atomic_load_n((u64*)((u8*)At<u64>((void*)r1, 0x1C) + 0x38), __ATOMIC_ACQUIRE);
        u32 m4;
        if (t2 == 0) {
            m4 = 0;  // cold
        } else {
            u32 t3 = (u32)((At<u64>((void*)t2, 0) != 0) ? 1 : 0);
            m4 = t3;
        }
        m6 = m4;
    } else {
        m2 = 0;  // cold
        m6 = m2;  // cold
    }
    ReleaseReadLock((u8*)self + 0x58);
    return m6;
}
