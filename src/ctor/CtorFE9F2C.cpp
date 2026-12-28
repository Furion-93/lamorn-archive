// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D7520[] __asm__("g_71017D7520");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
extern u8 G_7100FE9FC0[] __asm__("Fn_7100FE9FC0");

struct ObjFE9F2C {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x204];
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    void* mUnk2E8;  // 0x2E8
    u32 mUnk2F0;  // 0x2F0
    u8 mUnk2F4;  // 0x2F4
};

void Fn_7100FE9F2C(ObjFE9F2C* self, u64 a1) __asm__("Fn_7100FE9F2C");

// 0x7100FE9F2C
void Fn_7100FE9F2C(ObjFE9F2C* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    u8* vtable = (u8*)Vtable_71017D7520;
    asm volatile("" : "+r"(vtable));
    self->mUnk80 = 0;
    asm volatile("" : : : "memory");
    self->mVtable = vtable;
    u8* callback = (u8*)G_7100FE9FC0;
    asm volatile("" : "+r"(callback));
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    u8* at90 = (u8*)self + 0x90;
    asm volatile("" : : : "memory");
    u8* atD4 = (u8*)self + 0xD4;
    asm volatile("" : "+r"(atD4));
    asm volatile("" : : : "memory");
    self->mUnkB0 = at90;
    asm volatile("" : : : "memory");
    u64 field30 = self->mUnk30;
    self->mUnk84 = 0;
    self->mUnk88 = 0;
    self->mUnkD0 = 0;
    self->mUnk2D8 = 0;
    self->mUnk2E0 = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0xC5) = 0;
    asm volatile("" : : : "memory");
    self->mUnk2E8 = atD4;
    self->mUnk2F0 = 0;
    self->mUnk2F4 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB8 = 0;
    At<u64>(self, 0xC0) = 0;
    self->mUnk2F0 = At<u32>(field30, 0x44);
    self->mUnk2F4 = At<u8>(field30, 0x4C);
}
