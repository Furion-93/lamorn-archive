// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 ApplierD94CC0_Apply(void*, u64, u64,
                        u64) __asm__("_ZN13ApplierD94CC05ApplyEP20MaskedChildSetD94CC0PK9KeyD94CC0PKPKc");

struct ObjD94CB0;

u64 GetD94CB0(ObjD94CB0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D94CB0
u64 GetD94CB0(ObjD94CB0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return ApplierD94CC0_Apply(self, a3, a4, a5);
}
