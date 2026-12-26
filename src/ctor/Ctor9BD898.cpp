// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009BD8C4(void*, u64, void*) __asm__("Fn_71009BD8C4");

struct Obj9BD898;

void Init9BD898(Obj9BD898* self, u64 a1, u8* a2);

// 0x71009BD898
void Init9BD898(Obj9BD898* self, u64 a1, u8* a2) {
    u64 r0 = Fn_71009BD8C4((u8*)self + 0x130, a1, a2);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(r0, 0) = At<u64>(a2, 0);
    At<u64>(r0, 0x8) = v1;
}
