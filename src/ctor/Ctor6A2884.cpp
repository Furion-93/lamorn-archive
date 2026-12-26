// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017C97D0[] __asm__("g_71017C97D0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710058BBB4(void*) __asm__("Fn_710058BBB4");

struct Obj6A2884 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_71006A2884(Obj6A2884* self, u64 a1) __asm__("Fn_71006A2884");

// 0x71006A2884
void Fn_71006A2884(Obj6A2884* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u64 v0 = self->mUnk30;
    self->mVtable = Vtable_71017C97D0;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk40 = At<u32>(v0, 0x30);
    new ((u8*)self + 0x48) Result(Fn_710058BBB4((u8*)v0 + 0x38));
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
}
