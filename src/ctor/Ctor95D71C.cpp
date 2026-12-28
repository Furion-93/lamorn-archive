// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710095D7FC(u64) __asm__("Fn_710095D7FC");

struct Obj95D71C {
    u8 mPad00[0x3C];
    u8 mUnk3C;  // 0x3C
};

void Fn_710095D71C(Obj95D71C* self, u8* a1) __asm__("Fn_710095D71C");

// 0x710095D71C
void Fn_710095D71C(Obj95D71C* self, u8* a1) {
    alignas(8) u8 view[0x40];
    alignas(8) u8 it[0x68];
    if (self->mUnk3C != 0) {
        new (view) Result(Fn_710061577C(self, a1 + 0x38, 0xE7A417E5, 0xCEAFD99C, 0));
        new (it) Result(Fn_71007195F0(view));
        u64 at = At<u64>(it, 8);
        while (At<u64>(it, 0) != at) {
            EntityBase* e = FindLiveEntityRare((EntityWorld*)a1, At<u32>(it, 0x60));  // cold
            u64 next;  // cold
            if (!e) {  // cold
                next = at;  // cold
            } else {
                Fn_710095D7FC((u64)e);
                next = At<u64>(it, 8);
            }
            Advance(At<u64>(it, 0x10), it, next, it + 0x18);  // cold
            at = At<u64>(it, 8);  // cold
        }
        self->mUnk3C = 0;
    }
}
