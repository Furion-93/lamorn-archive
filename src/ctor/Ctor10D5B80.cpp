// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_71010D53D4(void*, void*) __asm__("Fn_71010D53D4");
u64 CastEntity6F6E20(u64) __asm__("_Z16CastEntity6F6E20P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj10D5B80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x48];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xA0];
    u32 mUnkFC;  // 0xFC
};

struct Arg2_10D5B80 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71010D5B80(Obj10D5B80* self, u8* a1, Arg2_10D5B80* a2) __asm__("Fn_71010D5B80");

// 0x71010D5B80
u32 Fn_71010D5B80(Obj10D5B80* self, u8* a1, Arg2_10D5B80* a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = self->mUnk58;
    u32 m2;
    if ((u32)(v0 + 1) == 0) {
        m2 = 1;
    } else {
        u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 v1 = At<u64>(r0, 0x20);
        u64 r1 = Fn_71010D53D4(self, a1);
        u64 v2 = At<u64>(r1, 0x38);
        u32 v3 = self->mUnkFC;
        f32 v4 = a2->mUnk00;
        f32 v5 = a2->mUnk04;
        At<u64>(frame, 0x60) = At<u64>(v2, 0);
        At<u32>(frame, 0x68) = At<u32>(v2, 0x8);
        At<u64>(frame, 0x50) = At<u64>(v2, 0x10);
        At<u32>(frame, 0x58) = At<u32>(v2, 0x18);
        u64 v10 = At<u64>(v2, 0x20);
        At<u32>(frame, 0x48) = At<u32>(v2, 0x28);
        u64 v12 = self->mUnk08;
        At<u64>(frame, 0x40) = v10;
        f32 v13 = At<f32>(v12, 0x34);
        f32 t0 = v5 + At<f32>(v12, 0x38);
        f32 v15 = At<f32>(v12, 0x3C);
        f32 t1 = v4 + v13;
        f32 t2 = a2->mUnk08 + v15;
        u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
        u64 r3 = CastEntity6F6E20(r2);
        u64 v17 = At<u64>(frame, 0x60);
        At<u8>(frame, 0x38) = 1;
        At<f32>(frame, 0x14) = t1;
        At<f32>(frame, 0x24) = t0;
        At<f32>(frame, 0x34) = t2;
        At<u64>(frame, 0x8) = v17;
        At<u32>(frame, 0x10) = At<u32>(frame, 0x68);
        At<u64>(frame, 0x18) = At<u64>(frame, 0x50);
        At<u32>(frame, 0x20) = At<u32>(frame, 0x58);
        At<u64>(frame, 0x28) = At<u64>(frame, 0x40);
        At<u32>(frame, 0x30) = At<u32>(frame, 0x48);
        u64 r4 = Fn_710023CD28(r3, a1, v1, frame + 0x8);
        m2 = (u32)r4;
    }
    return m2 & 1;
}
