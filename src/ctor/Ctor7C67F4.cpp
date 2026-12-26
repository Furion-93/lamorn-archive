// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101816238[] __asm__("g_7101816238");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void ConstructObj56FAA8(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");

struct Obj7C67F4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x9C];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x7];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0xF];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
};

void Fn_71007C67F4(Obj7C67F4* self, u64 a1) __asm__("Fn_71007C67F4");

// 0x71007C67F4
void Fn_71007C67F4(Obj7C67F4* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mVtable = Vtable_7101816238;
    ConstructObj56FAA8((u8*)self + 0x18, 0x61);
    self->mUnkC0 = 0;
    self->mUnkA4 = 0;
    self->mUnkAC = 0;
    self->mUnkBC = 0;
    self->mUnkD0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0xFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
}
