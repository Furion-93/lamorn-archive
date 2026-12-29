// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100207044[] __asm__("g_7100207044");
extern u8 Vtable_7101812338[] __asm__("g_7101812338");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj787594 {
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
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x84];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
};

void Fn_7100787594(Obj787594* self, u64 a1) __asm__("Fn_7100787594");

// 0x7100787594
void Fn_7100787594(Obj787594* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    self->mUnkC0 = 0;
    self->mVtable = Vtable_7101812338;
    u8* callback = (u8*)G_7100207044;
    asm volatile("" : "+r"(callback));
    u8* atC4 = (u8*)self + 0xC4;
    asm volatile("" : "+r"(atC4));
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    asm volatile("" : : : "memory");
    self->mUnk158 = atC4;
    asm volatile("" : : : "memory");
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk148 = 0;
    self->mUnk150 = 0;
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    At<u32>(self, 0x7F) = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    At<u64>(self, 0xB5) = 0;
}
