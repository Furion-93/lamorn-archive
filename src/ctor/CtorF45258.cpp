// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017C6A00[] __asm__("g_71017C6A00");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_7100EFD040(void*) __asm__("Fn_7100EFD040");

struct ObjF45258 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
};

void Fn_7100F45258(ObjF45258* self, u64 a1) __asm__("Fn_7100F45258");

// 0x7100F45258
void Fn_7100F45258(ObjF45258* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u64 v0 = self->mUnk30;
    self->mVtable = Vtable_71017C6A00;
    u32 v1 = At<u8>(v0, 0x3A8);
    self->mUnk39 = 0;
    self->mUnk38 = (u8)v1;
    new ((u8*)self + 0x40) Result(Fn_7100EFD040((u8*)v0 + 0x8));
}
