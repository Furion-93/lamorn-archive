// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 FindQuery(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71002F7704");
u64 Fn_7100462A90(void*, void*) __asm__("Fn_7100462A90");
u64 Fn_7100EB655C(void*, void*) __asm__("Fn_7100EB655C");
u64 Fn_7100EB6994(void*, void*) __asm__("Fn_7100EB6994");
Result Fn_7100EF107C(void*, u64, u64, u64) __asm__("Fn_7100EF107C");
Result Fn_7100EF113C(u64, void*, u64, u64, u32) __asm__("Fn_7100EF113C");

struct Obj462408;

struct Ret462408 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x48];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x3];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
};

struct Arg3_462408 {
    u64 mUnk00;  // 0x00
};

Ret462408 Fn_7100462408(Obj462408* self, u8* a1, u64 a2, Arg3_462408* a3, u64 a4, f32 f0, f32 f1, f32 f2,
                        f32 f3) __asm__("Fn_7100462408");

// 0x7100462408
Ret462408 Fn_7100462408(Obj462408* self, u8* a1, u64 a2, Arg3_462408* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    Ret462408 ret;
    u64 v0 = a3->mUnk00;
    if (v0 == 0) {
        At<u64>(&ret, 0x0) = (u64)a1;
        ret.mUnk78 = 0;
        ret.mUnk08 = 0xFFFFFFFF;
        ret.mUnk7C = 0;
        At<u16>(&ret, 0x80) = 0;
        ret.mUnk10 = 0;
        ret.mUnk18 = 0;
        ret.mUnk20 = 0;
        ret.mUnk28 = 0;
        return ret;
    }
    u32 v1 = At<u32>(v0, 0x8);
    if (v1 != 0x10F8DE4Eu) {
        At<void*>(frame, 0x8) = self;
        At<u32>(frame, 0x2C) = (u32)a4;
        if (v1 != 0x8EB80168u) {
            if (v1 != 0xA1987308u) {
                if (v1 != 0x8533479Cu) {
                    At<u64>(&ret, 0x0) = (u64)a1;
                    ret.mUnk78 = 0;
                    ret.mUnk08 = 0xFFFFFFFF;
                    ret.mUnk7C = 0;
                    At<u16>(&ret, 0x80) = 0;
                    ret.mUnk10 = 0;
                    ret.mUnk18 = 0;
                    ret.mUnk20 = 0;
                    ret.mUnk28 = 0;
                    return ret;
                }
                u64 r0 = Fn_7100EB6994(a3, self);
                u64 v2 = At<u64>(frame, 0x8);
                u32 v3 = At<u32>(frame, 0x2C);
                if (r0 == 0) {
                    At<u64>(&ret, 0x0) = (u64)a1;
                    ret.mUnk78 = 0;
                    ret.mUnk08 = 0xFFFFFFFF;
                    ret.mUnk7C = 0;
                    At<u16>(&ret, 0x80) = 0;
                    ret.mUnk10 = 0;
                    ret.mUnk18 = 0;
                    ret.mUnk20 = 0;
                    ret.mUnk28 = 0;
                    return ret;
                }
                new (&ret) Result(Fn_7100EF113C(v2, a1, a2, r0, (u64)v3));
                return ret;
            }
            u64 r2 = Fn_7100EB655C(a3, self);
            u32 v4 = At<u32>(frame, 0x2C);
            if (r2 == 0) {
                At<u64>(&ret, 0x0) = (u64)a1;
                ret.mUnk78 = 0;
                ret.mUnk08 = 0xFFFFFFFF;
                ret.mUnk7C = 0;
                At<u16>(&ret, 0x80) = 0;
                ret.mUnk10 = 0;
                ret.mUnk18 = 0;
                ret.mUnk20 = 0;
                ret.mUnk28 = 0;
                return ret;
            }
            new (&ret) Result(Fn_7100EF107C(a1, a2, r2, (u64)v4));
            return ret;
        }
        u8* r4 = (u8*)Fn_7100462A90(a3, self);
        u32 v5 = At<u32>(frame, 0x2C);
        if (r4 == 0) {
            At<u64>(&ret, 0x0) = (u64)a1;
            ret.mUnk78 = 0;
            ret.mUnk08 = 0xFFFFFFFF;
            ret.mUnk7C = 0;
            At<u16>(&ret, 0x80) = 0;
            ret.mUnk10 = 0;
            ret.mUnk18 = 0;
        } else {
            void* m1;
            if (v5 == 1) {
                m1 = r4 + 0x10;
            } else {
                u32 v6 = At<u32>(frame, 0x2C);
                void* m0 = v6 != 0 ? r4 + 0x14 : r4 + 0xC;
                m1 = m0;
            }
            u32 v7 = At<u32>(m1, 0);
            At<u64>(&ret, 0x0) = (u64)a1;
            ret.mUnk78 = 0;
            u32 v8 = At<u32>(r4, 0x1C);
            u32 v9 = At<u8>(r4, 0x20);
            ret.mUnk08 = v7;
            u32 v10 = At<u8>(r4, 0x18);
            ret.mUnk10 = 0;
            ret.mUnk18 = 0;
            ret.mUnk7C = v8;
            At<u8>(&ret, 0x80) = (u8)v9;
            At<u8>(&ret, 0x81) = (u8)v10;
        }
        ret.mUnk20 = 0;
        ret.mUnk28 = 0;
        return ret;
    }
    u64 t0 = (u64)(((u32)a4 != 0) ? (v0 + 0x9C) : (u64)((u8*)v0 + 0xC));
    u64 t1 = (u64)(((u32)a4 == 1) ? (v0 + 0x54) : t0);
    u64 r5 = FindQuery(a1, self, At<u64>(At<u8*>(a1, 0), 0x90), t1, f0, f1, f2, f3);
    u32 v13 = At<u32>(v0, 0xE8);
    At<void*>(&ret, 0x0) = a1;
    ret.mUnk08 = (u32)(r5 >> 32);
    u32 v14 = At<u8>(v0, 0xEC);
    u32 v15 = At<u8>(v0, 0xE4);
    ret.mUnk78 = 0;
    ret.mUnk10 = 0;
    ret.mUnk18 = 0;
    ret.mUnk7C = v13;
    At<u8>(&ret, 0x81) = (u8)v15;
    At<u8>(&ret, 0x80) = (u8)v14;
    ret.mUnk20 = 0;
    ret.mUnk28 = 0;
    return ret;
}
