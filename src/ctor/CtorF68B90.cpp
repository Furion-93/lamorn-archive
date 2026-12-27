// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017CB668[] __asm__("g_71017CB668");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void RawMemset(void*, int, s64) __asm__("memset");

struct ObjF68B90 {
    void* mVtable;  // 0x00
    u8 mPad08[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_7100F68B90(ObjF68B90* self) __asm__("Fn_7100F68B90");

// 0x7100F68B90
void Fn_7100F68B90(ObjF68B90* self) {
    auto* keep = Opaque(self);
    u8* early2 = (u8*)keep + 0x14;
    self->mVtable = Vtable_71017CB668;  // warm 100
    RawMemset((u8*)self + 0x8, 0, 0xF8);
    keep->mUnkA8 = early2;  // warm 1
    __builtin_memset((u8*)keep + 0xE0, 0, 0x10);  // cold
    keep->mUnkF0 = (u8*)keep + 0xBC;
    auto lhs = (u8*)keep;
    auto rhs = 0x100;  // warm 100
    __builtin_memset(lhs + rhs, 0, 0x10);  // warm 100
    new ((u8*)keep + 0x110) Result(MakeString(kEmptyText));
}
