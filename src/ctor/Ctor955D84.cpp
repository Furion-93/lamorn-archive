// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_710090B5F8[] __asm__("g_710090B5F8");
extern u8 Vtable_71017C2A90[] __asm__("g_71017C2A90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");

struct Obj955D84 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x288];
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
};

void Fn_7100955D84(Obj955D84* self, u64 a1) __asm__("Fn_7100955D84");

// 0x7100955D84
void Fn_7100955D84(Obj955D84* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C2A90;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_710090B5F8;
    self->mUnk78 = 0;
    InitInlineBuf507B04((u8*)self + 0x80);
    InitInlineBuf507B04((u8*)self + 0x158);
    InitInlineBuf507B04((u8*)self + 0x230);
    self->mUnk318 = 0;
    self->mUnk310 = 0;
    self->mUnk308 = 0;
}
