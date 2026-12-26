// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71001F6D2C(u64, u64) __asm__("Fn_71001F6D2C");
void Fn_71001F6F2C(u64) __asm__("Fn_71001F6F2C");

struct Obj2105D8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Fn_71002105D8(Obj2105D8* self) __asm__("Fn_71002105D8");

// 0x71002105D8
u64 Fn_71002105D8(Obj2105D8* self) {
    u64 v0 = self->mUnk00;
    self->mUnk00 = 0;
    u8 t0 = __atomic_load_n((u8*)((u8*)v0 + 0x178), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) != 0) {
        Fn_71001F6F2C(v0);  // cold
    } else {
        ((void (*)(u64))VtableEntry(v0, 0x1C8))(v0);
        ((void (*)(u64))VtableEntry(v0, 0x1E0))(v0);
        Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v0, 0x1D0))(v0);
        u64 r3 = p3.x;
        Fn_71001F6D2C(v0, p3.y);
    }
    for (;;) {
        u32 v7 = self->mUnk14;
        if (self->mUnk10 == v7) {
            break;
        }
        u32 v9 = self->mUnk14;  // warm 1
        u32 v10 = self->mUnk14;  // warm 1
        self->mUnk14 = (v10 + 1) & 7;  // warm 1
    }
    u64 v11 = self->mUnk00;
    if (v11 != 0) {
        self->mUnk00 = 0;  // warm 2
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);  // warm 2
        return ((u64 (*)(u64, u64))v13)(v11, v13);  // warm 2
    }
    return v11;
}
