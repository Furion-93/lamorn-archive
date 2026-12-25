// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void Fn_710019E60C(void*, void*) __asm__("Fn_710019E60C") NOCAPTURE;
void Fn_710019E638(void*) __asm__("Fn_710019E638") NOCAPTURE;
void Fn_710019E67C(void*, void*) __asm__("Fn_710019E67C") NOCAPTURE;
void Fn_71001C047C(void*) __asm__("Fn_71001C047C") NOCAPTURE;
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
u64 Fn_Init19E77C(u64, void*, void*, u64) __asm__("_Z10Init19E77CP9Obj19E77Cmmm") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset") NOCAPTURE;

struct Obj19E4A0 {
    u8 mPad0[0x910];
    u64 mUnk910;  // 0x910
};

void Init19E4A0(Obj19E4A0* self, u8* a1);

// 0x710019E4A0
void Init19E4A0(Obj19E4A0* self, u8* a1) {
    alignas(16) u8 frame[0x1C0];
    u64 v0 = self->mUnk910;
    if (!(v0 == 0)) {
        self->mUnk910 = 0x0;
        Fn_71001F3B80(v0);
    }
    Fn_memset((frame + 0x8), 0x0, 0x1B0);
    u64 v1 = At<u64>(G_71013D0A2C, 0);
    u64 v2 = At<u64>(G_71013D0A2C, 0x8);
    At<u32>(frame, 0x20) = 0x3F800000;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x28) = 0x477FFF0000000000;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    Fn_memset((frame + 0x6C), 0x0, 0x100);
    At<u8>(frame, 0x1B0) = 0x0;
    At<u64>(frame, 0x16C) = 0x3F8000003F800000;
    Fn_memcpy((u8*)self + 0xC98, (frame + 0x8), 0x16C);
    Fn_710019E67C((u8*)self + 0xE08, (frame + 0x178));
    Fn_710019E638((frame + 0x8));
    Fn_710019E60C((frame + 0x0), G_71013A57F2);
    At<u8>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x3F800000;
    At<u64>(frame, 0x28) = 0x477FFF0000000000;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    Fn_memset((frame + 0x6C), 0x0, 0x100);
    At<u64>(frame, 0x16C) = 0x3F8000003F800000;
    u64 t0 = (u64)(a1) + 0x6F0280ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 r8 = Fn_7100361788(v3);
    u64 r9 = Fn_Init19E77C(r8, (frame + 0x0), (frame + 0x8), 0x0);
    u64 v4 = self->mUnk910;
    if (!(v4 == r9)) {
        self->mUnk910 = r9;
        if (v4 != 0) {
            Fn_71001F3B80(v4);
        }
    }
    Fn_71001C047C((frame + 0x0));
}
