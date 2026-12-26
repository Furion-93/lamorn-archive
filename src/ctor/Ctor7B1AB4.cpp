// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_7101811400[] __asm__("g_7101811400");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007B1B58(void*) __asm__("Fn_71007B1B58");
Result Fn_71007B1B7C(void*) __asm__("Fn_71007B1B7C");
Result Fn_71007B1BA0(void*) __asm__("Fn_71007B1BA0");

struct Obj7B1AB4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u8 mPad70[0x18];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x40];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
};

void Fn_71007B1AB4(Obj7B1AB4* self, u64 a1) __asm__("Fn_71007B1AB4");

// 0x71007B1AB4
void Fn_71007B1AB4(Obj7B1AB4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_7101811400;
    self->mUnk38 = 0;
    self->mUnk3C = 0;
    self->mUnk40 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = (u8*)self + 0x48;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    new ((u8*)self + 0x98) Result(Fn_71007B1B7C(v0 + 0x28));
    new ((u8*)self + 0xA8) Result(Fn_71007B1B58(((u8*)self->mUnk30) + 0x18));
    new ((u8*)self + 0xB8) Result(Fn_71007B1B58(((u8*)self->mUnk30) + 0x8));
    new ((u8*)self + 0xC8) Result(Fn_71007B1BA0(((u8*)self->mUnk30) + 0x38));
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE0 = 0;
    self->mUnkE4 = (u8)At<u8>(self->mUnk30, 0xBC);
}
