// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C1698[] __asm__("g_71017C1698");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100595CA4(void*, void*) __asm__("Fn_7100595CA4");

struct Obj6E2FF4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
};

void Fn_71006E2FF4(Obj6E2FF4* self, u64 a1) __asm__("Fn_71006E2FF4");

// 0x71006E2FF4
void Fn_71006E2FF4(Obj6E2FF4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk60 = 0;
    self->mVtable = Vtable_71017C1698;
    self->mUnk38 = 0xFFFFFFFF;
    u8* v0 = (u8*)self->mUnk30;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    KEEP_STORE_ORDER();
    self->mUnk68 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    Fn_7100595CA4(self, v0 + 0x8);
    self->mUnk68 = 1;
}
