// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710018AD98(u64, void*, void*) __asm__("Fn_710018AD98");
u64 Fn_7100F11F68(void*, void*, u64, void*, u32) __asm__("Fn_7100F11F68");
u64 Fn_710101FAAC(u64) __asm__("Fn_710101FAAC");
void Fn_710101FD6C(u64, void*) __asm__("Fn_710101FD6C");
u64 Fn_710102AAE4(u64) __asm__("Fn_710102AAE4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjA16D80 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
};

u64 InitA16D80(ObjA16D80* self, u8* a1, u8* a2, u8* a3);

// 0x7100A16D80
u64 InitA16D80(ObjA16D80* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = self->mUnk38;
    self->mUnk44 = v0;
    u64 v2 = At<u64>(a3, 0x18);
    u64 v3 = At<u64>(a3, 0x20);
    u32 v4 = At<u32>(a3, 0x28);
    self->mUnk58 = v4;
    self->mUnk48 = v2;
    self->mUnk50 = v3;
    u64 v5 = At<u64>(a3, 0x50);
    u64 v6 = At<u64>(a3, 0x58);
    u32 v7 = At<u32>(a3, 0x60);
    self->mUnk6C = v7;
    At<u64>(self, 0x64) = v6;
    At<u64>(self, 0x5C) = v5;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r1 = Fn_710101FAAC(r0);
    if (!(r1 == 0)) {
        u64 v8 = At<u64>(a3, 0x10);
        if (v8 == 0) {
            Fn_710101FD6C(r1, a1);  // cold
        } else {
            Fn_710018AD98(r1, a1, a3);
        }
    }
    u32 v9 = self->mUnk3C;
    u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v9);
    u64 r5 = Fn_710102AAE4(r4);
    if (!(r5 == 0)) {
        Fn_7100F11F68(self, a1, r5, (u8*)a3 + 0x18, 0x1);
    }
    u32 v10 = self->mUnk40;
    u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v10);
    u64 r8 = Fn_710102AAE4(r7);
    if (r8 == 0) {
        return r8;  // cold
    } else {
        return Fn_7100F11F68(self, a1, r8, (u8*)a3 + 0x50, 0x0);
    }
}
