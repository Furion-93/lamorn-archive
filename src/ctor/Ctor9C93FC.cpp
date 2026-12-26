// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 Fn_71009C9430(void*) __asm__("Fn_71009C9430");

struct Obj9C93FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_71009C93FC(Obj9C93FC* self) __asm__("Fn_71009C93FC");

// 0x71009C93FC
u64 Fn_71009C93FC(Obj9C93FC* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    return Fn_71009C9430((u8*)self + 0x18);
}
