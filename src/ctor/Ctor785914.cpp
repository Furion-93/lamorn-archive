// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_7100421944[] __asm__("g_7100421944");
extern u8 Vtable_71017DC9E0[] __asm__("g_71017DC9E0");
void ComponentBaseCtor(void*, void*) __asm__("Fn_7100283BC0");

struct Obj785914 {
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
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x30];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x7];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

struct Arg1_785914 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7100785914(Obj785914* self, Arg1_785914* a1) __asm__("Fn_7100785914");

// 0x7100785914
void Fn_7100785914(Obj785914* self, Arg1_785914* a1) {
    ComponentBaseCtor(self, a1);
    u8* vtable = Vtable_71017DC9E0;
    asm volatile("" : "+r"(vtable));
    self->mUnk80 = 0;
    u8* call = (u8*)G_7100421944;
    asm volatile("" : "+r"(call));
    self->mVtable = vtable;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = call;
    self->mUnk78 = 0;
    self->mUnk84 = a1->mUnk18;
    asm volatile("" : : : "memory");
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
}
