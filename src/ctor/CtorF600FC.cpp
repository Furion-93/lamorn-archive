// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100872DA4(void*, u64, void*) __asm__("Fn_7100872DA4");
Pair2 Fn_7100F5FFE4(void*) __asm__("Fn_7100F5FFE4");

struct ObjF600FC;

u32 InitF600FC(ObjF600FC* self);

// 0x7100F600FC
u32 InitF600FC(ObjF600FC* self) {
    alignas(16) u8 frame[0x10];
    Pair2 p0 = Fn_7100F5FFE4(self);
    u64 r0 = p0.x;
    At<u64>(frame, 0x8) = 0;
    At<u32>(frame, 0) = 1;
    Fn_7100872DA4(self, p0.y, frame);
    return 0;
}
