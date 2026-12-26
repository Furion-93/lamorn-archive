// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017D4718[] __asm__("g_71017D4718");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void ConstructSetup584334(void*, void*) __asm__("_ZN11Setup584334C1ERK10Desc584334");

struct Obj939854 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x648];
    u64 mUnk680;  // 0x680
    u64 mUnk688;  // 0x688
};

void Fn_7100939854(Obj939854* self, u64 a1) __asm__("Fn_7100939854");

// 0x7100939854
void Fn_7100939854(Obj939854* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017D4718;
    ConstructSetup584334((u8*)self + 0x38, ((u8*)self->mUnk30) + 0x8);
    self->mUnk688 = 0;
    self->mUnk680 = 0;
}
