// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity44[] __asm__("g_71013C2F14");
extern u8 Vtable_710180C550[] __asm__("g_710180C550");
void Fn_710061B818(void*) __asm__("Fn_710061B818");
void Fn_7100874F50(void*) __asm__("Fn_7100874F50");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj874E84 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x5E8];
    u32 mUnk60C;  // 0x60C
    u8 mPad610[0x4EC];
    f32 mUnkAFC;  // 0xAFC
    f32 mUnkB00;  // 0xB00
    u8 mPadB04[0x88];
    f32 mUnkB8C;  // 0xB8C
    f32 mUnkB90;  // 0xB90
    u8 mPadB94[0x10];
    u8 mUnkBA4;  // 0xBA4
};

u64 Fn_7100874E84(Obj874E84* self) __asm__("Fn_7100874E84");

// 0x7100874E84
u64 Fn_7100874E84(Obj874E84* self) {
    Fn_710061B818(self);
    self->mVtable = Vtable_710180C550;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk60C = 0;
    self->mUnkAFC = 0.5f;
    self->mUnkB00 = 0.5f;
    At<u64>(self, 0xB04) = 0x6400000078;
    RawMemcpy((u8*)self + 0xB0C, kIdentity44, 0x40);
    RawMemcpy((u8*)self + 0xB4C, kIdentity44, 0x40);
    self->mUnkB8C = 9.99999975e-06f;
    self->mUnkB90 = 1.0f;
    At<u64>(self, 0xB94) = 0;
    At<u64>(self, 0xB9C) = 0xFFFFFFFF;
    self->mUnkBA4 = 0;
    Fn_7100874F50((u8*)self + 0x10);
    return RawMemset((u8*)self + 0x510, 0, 0xFC);
}
