// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_710029DC08(void*, void*) __asm__("Fn_710029DC08");
u64 CastEntity6F6E20(u64) __asm__("_Z16CastEntity6F6E20P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj29DD0C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA0];
    u32 mUnkBC;  // 0xBC
};

struct Arg2_29DD0C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_710029DD0C(Obj29DD0C* self, u8* a1, Arg2_29DD0C* a2) __asm__("Fn_710029DD0C");

// 0x710029DD0C
u32 Fn_710029DD0C(Obj29DD0C* self, u8* a1, Arg2_29DD0C* a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk18;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 m6;
    if (r0 == 0) {
        m6 = r0;
    } else {
        u64 v1 = At<u64>(r0, 0x20);
        u64 m3;
        if (v1 == 0) {
            m3 = 0;
        } else {
            u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkBC);
            u64 r2 = CastEntity6F6E20(r1);
            u64 m0;
            if (r2 == 0) {
                m0 = r2;
            } else {
                u8* r3 = (u8*)Fn_710029DC08(self, a1);
                u8* v3 = At<u8*>(r3, 0x38);
                f32 v4 = a2->mUnk00;
                f32 v5 = a2->mUnk04;
                u64 v6 = At<u64>(v3, 0);
                u32 v7 = At<u32>(v3, 0x8);
                u64 v8 = At<u64>(v3, 0x10);
                At<u64>(frame, 0x60) = v6;
                u32 v9 = At<u32>(v3, 0x18);
                u64 v10 = At<u64>(v3, 0x20);
                u32 v11 = At<u32>(v3, 0x28);
                At<u8>(frame, 0x38) = 1;
                u8* v12 = (u8*)self->mUnk08;
                At<u32>(frame, 0x48) = v11;
                At<u32>(frame, 0x68) = v7;
                At<u64>(frame, 0x50) = v8;
                At<u32>(frame, 0x58) = v9;
                At<u64>(frame, 0x40) = v10;
                At<u32>(frame, 0x10) = v7;
                f32 v13 = At<f32>(v12, 0x34);
                f32 v14 = At<f32>(v12, 0x38);
                At<u64>(frame, 0x8) = v6;
                At<u32>(frame, 0x20) = v9;
                u32 v15 = At<u32>(frame, 0x48);
                At<u64>(frame, 0x18) = v8;
                At<u64>(frame, 0x28) = v10;
                At<u32>(frame, 0x30) = v15;
                At<f32>(frame, 0x24) = v5 + v14;
                f32 v16 = At<f32>(v12, 0x3C);
                At<f32>(frame, 0x14) = v4 + v13;
                At<f32>(frame, 0x34) = a2->mUnk08 + v16;
                u64 r4 = Fn_710023CD28(r2, a1, v1, frame + 0x8);
                m0 = r4;
            }
            m3 = m0;
        }
        m6 = m3;
    }
    u32 t3 = (u32)m6 & 1;
    return t3;
}
