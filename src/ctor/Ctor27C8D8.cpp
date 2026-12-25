// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
extern u8 G_71013D0A34[] __asm__("g_71013D0A34");
void Fn_710019E638(void*) __asm__("Fn_710019E638");
void Fn_710019E67C(void*, void*) __asm__("Fn_710019E67C");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_710067FBD4(void*) __asm__("Fn_710067FBD4");
void Fn_710067FCDC(void*, void*) __asm__("Fn_710067FCDC");
void Fn_MaybeOwnedPtr_MoveAssign(void*, void*) __asm__("_ZN13MaybeOwnedPtr10MoveAssignEOS_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj27C8D8 {
    u8 mPad0[0x910];
    u64 mUnk910;  // 0x910
    u8 mPad918[0x53C];
    u8 mUnkE54;  // 0xE54
};

void Fn_710027C8D8(Obj27C8D8* self) __asm__("Fn_710027C8D8");

// 0x710027C8D8
void Fn_710027C8D8(Obj27C8D8* self) {
    alignas(16) u8 frame[0x3C0];
    u64 v0 = self->mUnk910;
    if (!(v0 == 0)) {
        self->mUnk910 = 0x0;
        Fn_71001F3B80(v0);
    }
    Fn_memset((frame + 0x8), 0x0, 0x1B0);
    u64 v1 = At<u64>(G_71013D0A2C, 0);
    u64 v2 = At<u64>(G_71013D0A34, 0);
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
    At<u8>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    Fn_MaybeOwnedPtr_MoveAssign((u8*)self + 0x920, (frame + 0x8));
    u32 v3 = (u32)At<u8>(frame, 0x8);
    if (!(v3 == 0)) {
        u64 v4 = At<u64>(frame, 0x10);
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
    }
    Fn_memset((frame + 0x8), 0x0, 0x368);
    At<u32>(frame, 0x20) = 0x3F800000;
    At<u64>(frame, 0x28) = 0x477FFF0000000000;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    Fn_memset((frame + 0x6C), 0x0, 0x100);
    At<u8>(frame, 0x1B0) = 0x0;
    At<u64>(frame, 0x16C) = 0x3F8000003F800000;
    At<u64>(frame, 0x1B8) = 0x0;
    At<u64>(frame, 0x1C0) = 0x0;
    At<u64>(frame, 0x1C8) = 0x0;
    At<u32>(frame, 0x1D0) = 0x3F800000;
    At<u64>(frame, 0x208) = v1;
    At<u64>(frame, 0x210) = v2;
    At<u64>(frame, 0x1D8) = 0x477FFF0000000000;
    At<u64>(frame, 0x1E0) = 0x0;
    At<u64>(frame, 0x1E8) = 0x0;
    At<u64>(frame, 0x1F0) = 0x0;
    At<u64>(frame, 0x1F8) = v1;
    At<u64>(frame, 0x200) = v2;
    Fn_memset((frame + 0x21C), 0x0, 0x100);
    At<u8>(frame, 0x360) = 0x0;
    At<u64>(frame, 0x31C) = 0x3F8000003F800000;
    Fn_710067FCDC((u8*)self + 0x930, (frame + 0x8));
    Fn_710067FBD4((frame + 0x8));
    self->mUnkE54 = 0x1;
}
