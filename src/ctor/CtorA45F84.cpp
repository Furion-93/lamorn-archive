// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100801228[] __asm__("g_7100801228") __attribute__((aligned(8)));
extern u8 G_7100F9F904[] __asm__("g_7100F9F904");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(8)));
extern u8 Vtable_71017CFC30[] __asm__("g_71017CFC30") __attribute__((aligned(8)));
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA45F84 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
};

void Fn_7100A45F84(ObjA45F84* self, u64 a1) __asm__("Fn_7100A45F84");

// 0x7100A45F84
void Fn_7100A45F84(ObjA45F84* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk120 = 0;
    self->mVtable = Vtable_71017CFC30;
    u8* callback = (u8*)G_7100F9F904;
    asm volatile("" : "+r"(callback));
    u8* noRef = (u8*)kNoRef;
    asm volatile("" : "+r"(noRef));
    u32 third = At<u32>(noRef, 0x10);
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    u8* callback2 = (u8*)G_7100801228;
    asm("" : "+r"(callback2));
    u64 second = At<u64>(noRef, 0x8);
    u64 first = At<u64>(noRef, 0);
    self->mUnkB0 = callback2;
    self->mUnkB8 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    asm volatile("" : : : "memory");
    self->mUnkE0 = 0;
    self->mUnkE8 = none;
    asm volatile("" : : : "memory");
    self->mUnkF0 = 0x7F7FFFFFFFFFFFFF;
    u8* at10C = (u8*)self + 0x10C;
    asm volatile("" : "+r"(at10C));
    asm volatile("" : : : "memory");
    self->mUnk108 = third;
    self->mUnk11C = third;
    self->mUnk130 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    asm("" : : "r"(at10C));
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    asm volatile("" : : : "memory");
    self->mUnkA0 = 0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkF8 = first;
    self->mUnk100 = second;
    At<u64>(at10C, 0) = first;
    At<u64>(at10C, 0x8) = second;
    asm volatile("" : : : "memory");
    u8* at129 = (u8*)self + 0x129;
    asm volatile("" : "+r"(at129));
    At<u32>(at129, 0) = 0;
}
