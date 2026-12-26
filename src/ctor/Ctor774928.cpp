// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017D2930[] __asm__("g_71017D2930");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj774928 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100774928(Obj774928* self) __asm__("Fn_7100774928");

// 0x7100774928
void Fn_7100774928(Obj774928* self) {
    self->mVtable = Vtable_71017D2930;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    u64 v1 = At<u64>(r1, 0);
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk40 = v0;
    self->mUnk30 = v1;
    self->mUnk38 = v2;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
}
