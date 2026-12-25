// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_71010D53D4(void*, void*) __asm__("Fn_71010D53D4");
u64 Fn_CastEntity6F6E20(u64) __asm__("_Z16CastEntity6F6E20P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj10D5B80 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x48];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xA0];
    u32 mUnkFC;  // 0xFC
};

u32 Fn_71010D5B80(Obj10D5B80* self, u8* a1, u8* a2) __asm__("Fn_71010D5B80");

// 0x71010D5B80
u32 Fn_71010D5B80(Obj10D5B80* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = self->mUnk58;
    u32 m2;
    if ((u32)(v0 + 0x1u) == 0) {
        m2 = 0x1;
    } else {
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 v1 = At<u64>((void*)r0, 0x20);
        u64 r1 = Fn_71010D53D4(self, a1);
        u64 v2 = At<u64>((void*)r1, 0x38);
        u32 v3 = self->mUnkFC;
        f32 v4 = At<f32>(a2, 0x0);
        f32 v5 = At<f32>(a2, 0x4);
        u64 v6 = At<u64>((void*)v2, 0x0);
        At<u64>(frame, 0x60) = v6;
        u32 v7 = At<u32>((void*)v2, 0x8);
        At<u32>(frame, 0x68) = v7;
        u64 v8 = At<u64>((void*)v2, 0x10);
        At<u64>(frame, 0x50) = v8;
        u32 v9 = At<u32>((void*)v2, 0x18);
        At<u32>(frame, 0x58) = v9;
        u64 v10 = At<u64>((void*)v2, 0x20);
        u32 v11 = At<u32>((void*)v2, 0x28);
        At<u32>(frame, 0x48) = v11;
        u64 v12 = self->mUnk08;
        At<u64>(frame, 0x40) = v10;
        f32 v13 = At<f32>((void*)v12, 0x34);
        f32 v14 = At<f32>((void*)v12, 0x38);
        f32 t0 = v5 + v14;
        f32 v15 = At<f32>((void*)v12, 0x3C);
        f32 t1 = v4 + v13;
        f32 v16 = At<f32>(a2, 0x8);
        f32 t2 = v16 + v15;
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
        u64 r3 = Fn_CastEntity6F6E20(r2);
        u64 v17 = At<u64>(frame, 0x60);
        At<u8>(frame, 0x38) = 0x1;
        At<f32>(frame, 0x14) = t1;
        At<f32>(frame, 0x24) = t0;
        At<f32>(frame, 0x34) = t2;
        At<u64>(frame, 0x8) = v17;
        u32 v18 = At<u32>(frame, 0x68);
        At<u32>(frame, 0x10) = v18;
        u64 v19 = At<u64>(frame, 0x50);
        At<u64>(frame, 0x18) = v19;
        u32 v20 = At<u32>(frame, 0x58);
        At<u32>(frame, 0x20) = v20;
        u64 v21 = At<u64>(frame, 0x40);
        At<u64>(frame, 0x28) = v21;
        u32 v22 = At<u32>(frame, 0x48);
        At<u32>(frame, 0x30) = v22;
        u64 r4 = Fn_710023CD28(r3, a1, v1, (frame + 0x8));
        m2 = (u32)r4;
    }
    u32 t3 = (u32)(m2 & 0x1u);
    return t3;
}
