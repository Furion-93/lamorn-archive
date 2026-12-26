// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101819680[] __asm__("g_7101819680");
void Fn_71008C291C(void*, u64) __asm__("Fn_71008C291C");
void ConstructBuildSet8C2948(void*, void*) __asm__("_ZN14BuildSet8C2948C1EP12Source8C2948");

struct Obj8C28BC {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x258];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u16 mUnk27C;  // 0x27C
    u8 mPad27E[0x2];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
};

void Fn_71008C28BC(Obj8C28BC* self, u64 a1) __asm__("Fn_71008C28BC");

// 0x71008C28BC
void Fn_71008C28BC(Obj8C28BC* self, u64 a1) {
    Fn_71008C291C(self, a1);
    self->mVtable = Vtable_7101819680;
    ConstructBuildSet8C2948((u8*)self + 0x18, ((u8*)self->mUnk08) + 0x8);
    self->mUnk270 = 0;
    self->mUnk268 = 0;
    self->mUnk278 = 0xFFFFFFFF;
    self->mUnk27C = 0;
    self->mUnk280 = 0;
    self->mUnk288 = 0;
    self->mUnk290 = 0;
    self->mUnk298 = 0;
}
