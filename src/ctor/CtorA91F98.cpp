// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA91F98 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u8 mUnk48;  // 0x48
};

void Fn_7100A91F98(ObjA91F98* self) __asm__("Fn_7100A91F98");

// 0x7100A91F98
void Fn_7100A91F98(ObjA91F98* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk10 = v0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x30) Result(MakeString(kEmptyText));
    self->mUnk48 = 0;
}
