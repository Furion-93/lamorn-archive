// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180F158[] __asm__("g_710180F158");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj9960F4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
};

void Fn_71009960F4(Obj9960F4* self, u64 a1) __asm__("Fn_71009960F4");

// 0x71009960F4
void Fn_71009960F4(Obj9960F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710180F158;
    RawMemset((u8*)self + 0x38, 0, 0x98);
    self->mUnkD0 = 0xFFFFFFFF;
    u32 v1 = At<u8>(self->mUnk30, 0x28);
    self->mUnkD8 = 0xFFFFFFFF;
    self->mUnkD4 = (u8)v1;
}
