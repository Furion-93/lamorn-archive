// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 ApplierD8A884_Apply(void*, u64, u64,
                        u64) __asm__("_ZN13ApplierD8A8845ApplyEP20MaskedChildSetD8A884PK9KeyD8A884PKm");

struct ObjD8A874;

u64 GetD8A874(ObjD8A874* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D8A874
u64 GetD8A874(ObjD8A874* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return ApplierD8A884_Apply(self, a3, a4, a5);
}
