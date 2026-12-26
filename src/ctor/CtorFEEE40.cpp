// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017D7E38[] __asm__("g_71017D7E38");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71011283E8(void*) __asm__("Fn_71011283E8");

struct ObjFEEE40 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100FEEE40(ObjFEEE40* self, u64 a1) __asm__("Fn_7100FEEE40");

// 0x7100FEEE40
void Fn_7100FEEE40(ObjFEEE40* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017D7E38;
    new ((u8*)self + 0x38) Result(Fn_71011283E8(v0 + 0x8));
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0;
    self->mUnk50 = 0;
}
