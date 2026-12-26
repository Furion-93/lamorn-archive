// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E6F28[] __asm__("g_71017E6F28");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj66D784 {
    void* mVtable;  // 0x00
    u8 mPad08[0xC0];
    void* mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u8 mPad118[0xD8];
    void* mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x30];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    u8 mPad240[0x8];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u32 mUnk260;  // 0x260
    u16 mUnk264;  // 0x264
    u8 mUnk266;  // 0x266
};

void Fn_710066D784(Obj66D784* self) __asm__("Fn_710066D784");

// 0x710066D784
void Fn_710066D784(Obj66D784* self) {
    self->mVtable = Vtable_71017E6F28;
    u8* early5 = (u8*)self + 0x204;
    u8* early2 = (u8*)self + 0x34;
    RawMemset((u8*)self + 0x8, 0, 0x118);
    self->mUnkC8 = early2;
    self->mUnk110 = (u8*)self + 0xDC;
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    RawMemset((u8*)self + 0x120, 0, 0x128);
    self->mUnk1F0 = (u8*)self + 0x15C;
    self->mUnk238 = early5;
    self->mUnk228 = 0;
    self->mUnk258 = FloatPair(1.0f, 1.0f);
    self->mUnk230 = 0;
    self->mUnk260 = FloatBits(3.0f);
    self->mUnk248 = 0;
    self->mUnk250 = 0;
    self->mUnk264 = 1;
    self->mUnk266 = 1;
}
