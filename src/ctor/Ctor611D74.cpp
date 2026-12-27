// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017D0C18[] __asm__("g_71017D0C18");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_7100611ED4(void*, s64) __asm__("Fn_7100611ED4");
u64 RawMemset(void*, int, s32) __asm__("memset");

struct Obj611D74 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x24];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u8 mPad88[0xB8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
};

u64 Fn_7100611D74(Obj611D74* self, u64 a1) __asm__("Fn_7100611D74");

// 0x7100611D74
u64 Fn_7100611D74(Obj611D74* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017D0C18;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk44 = 0;
    self->mUnk48 = 0;  // warm 100
    __builtin_memset((u8*)self + 0x70, 0, 0x10);
    self->mUnk80 = (u8*)self + 0x50;
    u8* early3 = (u8*)self + 0x140;
    RawMemset((u8*)self + 0x88, 0, 0xB4);
    __builtin_memset(early3, 0, 0x28);
    u8* early4 = (u8*)self + 0x150;
    Fn_7100611E00(early3, 8);
    return Fn_7100611ED4(early4, 8);
}
