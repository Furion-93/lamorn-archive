// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017CC5B0[] __asm__("g_71017CC5B0");
extern u8 G_71018F9E74[] __asm__("g_71018F9E74") __attribute__((aligned(4)));
void Fn_71001C2C70(void*, void*, u64, u64, u64) __asm__("Fn_71001C2C70");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71006F96D8(u64, u64) __asm__("Fn_71006F96D8");
u64 Fn_7100F79F6C(void*, void*) __asm__("Fn_7100F79F6C");
void Fn_7100F79FF8(void*) __asm__("Fn_7100F79FF8");
void Fn_7100F7A154(void*, void*) __asm__("Fn_7100F7A154") NOCAPTURE;
void Fn_7100F7A1A8(void*, void*) __asm__("Fn_7100F7A1A8");
u64 Fn_7100F7A254(void*, void*) __asm__("Fn_7100F7A254");
void Fn_7100F7DD04(void*) __asm__("Fn_7100F7DD04") NOCAPTURE;
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_InitF7A0E0(void*, u64) __asm__("_Z10InitF7A0E0P9ObjF7A0E0m") NOCAPTURE;
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF79E38 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1FC];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x18];
    u64 mUnk250;  // 0x250
    u8 mPad258[0x1688];
    u64 mUnk18E0;  // 0x18E0
    u64 mUnk18E8;  // 0x18E8
    u32 mUnk18F0;  // 0x18F0
    u8 mPad18F4[0x34];
    u32 mUnk1928;  // 0x1928
};

u64 InitF79E38(ObjF79E38* self, u8* a1);

// 0x7100F79E38
u64 InitF79E38(ObjF79E38* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_7100F79F6C(self, a1);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        Fn_7100F79FF8(self);
        u64 r4 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<void*>((void*)r4, 0x0) = G_71017CC5B0;
        At<void*>((void*)r4, 0x8) = self;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<u64>((void*)r4, 0x18) = 0x0;
        Fn_InitF7A0E0((frame + 0x0), r4);
        Fn_7100F7A154((u8*)self + 0x248, (frame + 0x0));
        Fn_7100F7DD04((frame + 0x0));
        u32 v0 = self->mUnk234;
        u64 r8 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 v1 = At<u64>((void*)r8, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64))v2)(r8);
        u64 v3 = self->mUnk250;
        Fn_71006F96D8(r8, v3);
        u64 v4 = self->mUnk30;
        u32 v5 = At<u32>(G_71018F9E74, 0);
        u32 v6 = At<u32>((void*)v4, 0x1C8);
        self->mUnk1928 = v6;
        u64 t0 = (u64)((u64)(u64)self + 0x18F8ull);
        Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v5, 0x7328C8EB, t0);
        self->mUnk18E0 = 0xFFFFFFFEFFFFFFFE;
        self->mUnk18E8 = 0xFFFFFFFEFFFFFFFE;
        self->mUnk18F0 = 0xFFFFFFFE;
        Fn_7100F7A1A8(self, a1);
        return Fn_7100F7A254(self, a1);
    }
}
