// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7101250A88(void*, u64) __asm__("Fn_7101250A88");
u64 NodePool12509C0_Free(void*, void*) __asm__("_ZN15NodePool12509C04FreeEP15PoolNode12509C0");

struct Obj1250A88;

u64 Get1250A88(Obj1250A88* self, u8* a1);

// 0x7101250A88
u64 Get1250A88(Obj1250A88* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    if (v0 != 0) {
        Fn_7101250A88(self, v0);
    }
    u64 v1 = At<u64>(a1, 0x8);
    if (v1 != 0) {
        Fn_7101250A88(self, v1);
    }
    return NodePool12509C0_Free(self, a1);
}
