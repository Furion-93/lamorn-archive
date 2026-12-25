// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100D92698(void*, u64, u64, u64) __asm__("Fn_7100D92698");

struct ObjD92688 {
    u8 mData[1];
};

u64 GetD92688(ObjD92688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D92688
u64 GetD92688(ObjD92688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return Fn_7100D92698(self, a3, a4, a5);
}
