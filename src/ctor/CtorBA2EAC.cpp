// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710001C460(void*, u64, u64, u64) __asm__("Fn_710001C460");

struct ObjBA2EAC {
    u8 mData[1];
};

u64 GetBA2EAC(ObjBA2EAC* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100BA2EAC
u64 GetBA2EAC(ObjBA2EAC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    return Fn_710001C460((u8*)self + 0x50, a1, a2, a4);
}
