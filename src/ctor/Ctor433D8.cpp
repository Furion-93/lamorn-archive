// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");

struct Slot {
    u8 mPad00[8];
    u32 mHandle;
    u8 mPad0C[0x1DC];
    u64 mUnk1E8[2];
    u8 mPad1F8[0x1C0];
};

void Fn_710004349C(void*, f32) __asm__("Fn_710004349C");
void Fn_71000434C8(void*, u64, f32) __asm__("Fn_71000434C8");
void Fn_7100043914(void*, void*) __asm__("Fn_7100043914");

struct Obj433D8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Init433D8(Obj433D8* self, u8* a1);

// 0x71000433D8
void Init433D8(Obj433D8* self, u8* a1) {
    struct Pair {
        u64 a, b;
    };
    if (self->mUnk00 <= 0xA) {  // cold
        u32 handle = At<u32>(a1, 0);  // cold
        if (handle != 0xFFFFFFFF) {  // cold
            Slot* slot = &((Slot*)G_7101833118)[handle & 0x7F];  // cold
            if (slot->mHandle == handle)  // cold
                At<Pair>(slot->mUnk1E8, 0) = At<Pair>(self, 0);  // cold
        }
    }
    if (self->mUnk10 <= 0xA)
        Fn_7100043914(a1, &self->mUnk10);  // cold
    if (self->mUnk24 != 0)
        Fn_710004349C(a1, self->mUnk20);
    if (self->mUnk2C != 0) {
        f32 value = self->mUnk28;
        u32 handle = At<u32>(a1, 0);
        Fn_71000434C8(&handle, 2, value);
    }
}
