// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B6D08[] __asm__("g_71017B6D08");
extern u8 G_71017B6DD8[] __asm__("g_71017B6DD8");
extern u8 G_71017B6E18[] __asm__("g_71017B6E18");
extern u8 G_71017B6E48[] __asm__("g_71017B6E48");
void Fn_710080C8BC(void*, u64, u64) __asm__("Fn_710080C8BC");
u64 RenderWorkerCall80C860(void*, u64, u64, u32) __asm__("_Z22RenderWorkerCall80C860PvS_S_j");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj80C7A8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u8 mPad30[0x248];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
};

void Fn_710080C7A8(Obj80C7A8* self, u64 a1, u64 a2, u32 a3, u32 a4) __asm__("Fn_710080C7A8");

// 0x710080C7A8
void Fn_710080C7A8(Obj80C7A8* self, u64 a1, u64 a2, u32 a3, u32 a4) {
    self->mUnk10 = 0;
    self->mVtable = Vtable_71017B6D08;
    self->mUnk08 = 0;
    self->mUnk28 = G_71017B6E48;
    self->mUnk18 = G_71017B6DD8;
    self->mUnk20 = G_71017B6E18;
    RawMemset((u8*)self + 0x30, 0, 0x130);
    u64 r1 = RenderWorkerCall80C860((u8*)self + 0x30, a1, a2, (u64)(u32)a3);
    Fn_710080C8BC((u8*)self + 0x160, r1, (u64)(u32)a4);
    self->mUnk278 = a1;
    self->mUnk280 = a2;
    At<void*>(self, 0x8) = (u8*)self + 0x160;
    self->mUnk10 = 0;
}
