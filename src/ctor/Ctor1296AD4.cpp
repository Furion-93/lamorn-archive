// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101811C08[] __asm__("g_7101811C08");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1296AD4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x24];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u8 mPad88[0x18];
    u8 mUnkA0;  // 0xA0
};

u64 Fn_7101296AD4(Obj1296AD4* self, u64 a1) __asm__("Fn_7101296AD4");

// 0x7101296AD4
u64 Fn_7101296AD4(Obj1296AD4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101811C08;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = (u8*)self + 0x50;
    self->mUnkA0 = 0x0;
    u8* early2 = (u8*)self + 0xF8;
    Fn_memset((u8*)self + 0xA8, 0x0, 0x78);
    Fn_7100611E00(early2, 0x8);
    return Fn_SoundVoiceHeap_Reserve((u8*)self + 0x108, 0x8);
}
