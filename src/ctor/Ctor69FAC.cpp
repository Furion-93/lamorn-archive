// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void Fn_710006A094(void*) __asm__("Fn_710006A094");
void Fn_710057D14C(void*) __asm__("Fn_710057D14C");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj69FAC {
    u8 mPad00[0x910];
    u64 mUnk910;  // 0x910
    u64 mUnk918;  // 0x918
    u8 mUnk920;  // 0x920
    u8 mPad921[0x7];
    u64 mUnk928;  // 0x928
    u8 mPad930[0x368];
    u64 mUnkC98;  // 0xC98
    u64 mUnkCA0;  // 0xCA0
    u64 mUnkCA8;  // 0xCA8
    u64 mUnkCB0;  // 0xCB0
    u64 mUnkCB8;  // 0xCB8
    u64 mUnkCC0;  // 0xCC0
    u64 mUnkCC8;  // 0xCC8
    u64 mUnkCD0;  // 0xCD0
    u64 mUnkCD8;  // 0xCD8
    u64 mUnkCE0;  // 0xCE0
    u64 mUnkCE8;  // 0xCE8
    u64 mUnkCF0;  // 0xCF0
    u8 mUnkCF8;  // 0xCF8
    u8 mPadCF9[0x103];
    f32 mUnkDFC;  // 0xDFC
    f32 mUnkE00;  // 0xE00
    u8 mPadE04[0x1C];
    u8 mUnkE20;  // 0xE20
    u8 mPadE21[0x1F];
    u8 mUnkE40;  // 0xE40
    u8 mPadE41[0x7];
    u64 mUnkE48;  // 0xE48
};

void Fn_7100069FAC(Obj69FAC* self) __asm__("Fn_7100069FAC");

// 0x7100069FAC
void Fn_7100069FAC(Obj69FAC* self) {
    Fn_710057D14C(self);
    self->mUnk928 = 0;
    self->mUnk910 = 0;
    self->mUnk918 = 0;
    self->mUnk920 = 0;
    Fn_710006A094((u8*)self + 0x930);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkCA8 = 0;
    asm volatile("" : : : "memory");
    self->mUnkCB0 = FloatBits(1.0f);
    asm volatile("" : : : "memory");
    u8* same = (u8*)G_71013D0A2C;
    asm volatile("" : "+r"(same));
    self->mUnkCB8 = 0x477FFF0000000000;
    asm volatile("" : : : "memory");
    u64 first = At<u64>(same, 0);
    u64 second = At<u64>(same, 8);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkCA0 = 0;
    self->mUnkC98 = 0;
    self->mUnkCC0 = 0;
    self->mUnkCC8 = 0;
    self->mUnkCD0 = 0;
    self->mUnkCD8 = first;
    self->mUnkCE0 = second;
    self->mUnkCF0 = second;
    self->mUnkCE8 = first;
    self->mUnkCF8 = 0;
    RawMemset((u8*)self + 0xCFC, 0, 0x100);
    self->mUnkE20 = 0;
    At<u64>(self, 0xDFC) = FloatPair(1.0f, 1.0f);
    u8* atE48 = (u8*)self + 0xE48;
    asm volatile("" : "+r"(atE48));
    self->mUnkE40 = 0;
    self->mUnkE48 = 0;
    At<u64>(atE48, 5) = 0;
}
