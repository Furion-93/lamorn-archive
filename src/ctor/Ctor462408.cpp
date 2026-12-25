// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F7704(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71002F7704");
u64 Fn_7100462A90(void*, void*) __asm__("Fn_7100462A90");
u64 Fn_7100EB655C(void*, void*) __asm__("Fn_7100EB655C");
u64 Fn_7100EB6994(void*, void*) __asm__("Fn_7100EB6994");
Result Fn_7100EF107C(void*, u64, u64, u64) __asm__("Fn_7100EF107C");
Result Fn_7100EF113C(u64, void*, u64, u64, u32) __asm__("Fn_7100EF113C");

struct Obj462408 {
    u8 mData[1];
};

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

Ret462408 Fn_7100462408(Obj462408* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100462408");

// 0x7100462408
Ret462408 Fn_7100462408(Obj462408* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    Ret462408 ret;
    u64 v0 = At<u64>(a3, 0x0);
    if (v0 == 0) {
        At<u64>(&ret, 0x0) = (u64)(u64)a1;
        ret.mUnk78 = 0x0;
        ret.mUnk08 = 0xFFFFFFFF;
        ret.mUnk7C = 0x0;
        At<u16>(&ret, 0x80) = 0x0;
        ret.mUnk10 = 0x0;
        ret.mUnk18 = 0x0;
        ret.mUnk20 = 0x0;
        ret.mUnk28 = 0x0;
        return ret;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x10F8DE4Eu) {
            At<void*>(frame, 0x8) = self;
            At<u32>(frame, 0x2C) = (u32)a4;
            if (v1 != 0x8EB80168u) {
                if (v1 != 0xA1987308u) {
                    if (v1 != 0x8533479Cu) {
                        At<u64>(&ret, 0x0) = (u64)(u64)a1;
                        ret.mUnk78 = 0x0;
                        ret.mUnk08 = 0xFFFFFFFF;
                        ret.mUnk7C = 0x0;
                        At<u16>(&ret, 0x80) = 0x0;
                        ret.mUnk10 = 0x0;
                        ret.mUnk18 = 0x0;
                        ret.mUnk20 = 0x0;
                        ret.mUnk28 = 0x0;
                        return ret;
                    } else {
                        u64 r0 = Fn_7100EB6994(a3, self);
                        u64 v2 = At<u64>(frame, 0x8);
                        u32 v3 = At<u32>(frame, 0x2C);
                        if (r0 == 0) {
                            At<u64>(&ret, 0x0) = (u64)(u64)a1;
                            ret.mUnk78 = 0x0;
                            ret.mUnk08 = 0xFFFFFFFF;
                            ret.mUnk7C = 0x0;
                            At<u16>(&ret, 0x80) = 0x0;
                            ret.mUnk10 = 0x0;
                            ret.mUnk18 = 0x0;
                            ret.mUnk20 = 0x0;
                            ret.mUnk28 = 0x0;
                            return ret;
                        } else {
                            new (&ret) Result(Fn_7100EF113C(v2, a1, a2, r0, (u64)v3));
                            return ret;
                        }
                    }
                } else {
                    u64 r2 = Fn_7100EB655C(a3, self);
                    u32 v4 = At<u32>(frame, 0x2C);
                    if (r2 == 0) {
                        At<u64>(&ret, 0x0) = (u64)(u64)a1;
                        ret.mUnk78 = 0x0;
                        ret.mUnk08 = 0xFFFFFFFF;
                        ret.mUnk7C = 0x0;
                        At<u16>(&ret, 0x80) = 0x0;
                        ret.mUnk10 = 0x0;
                        ret.mUnk18 = 0x0;
                        ret.mUnk20 = 0x0;
                        ret.mUnk28 = 0x0;
                        return ret;
                    } else {
                        new (&ret) Result(Fn_7100EF107C(a1, a2, r2, (u64)v4));
                        return ret;
                    }
                }
            } else {
                u64 r4 = Fn_7100462A90(a3, self);
                u32 v5 = At<u32>(frame, 0x2C);
                if (r4 == 0) {
                    At<u64>(&ret, 0x0) = (u64)(u64)a1;
                    ret.mUnk78 = 0x0;
                    ret.mUnk08 = 0xFFFFFFFF;
                    ret.mUnk7C = 0x0;
                    At<u16>(&ret, 0x80) = 0x0;
                    ret.mUnk10 = 0x0;
                    ret.mUnk18 = 0x0;
                } else {
                    void* m1;
                    if (v5 == 0x1u) {
                        m1 = (u8*)r4 + 0x10;
                    } else {
                        u32 v6 = At<u32>(frame, 0x2C);
                        void* m0;
                        if (v6 != 0) {
                            m0 = (u8*)r4 + 0x14;
                        } else {
                            m0 = (u8*)r4 + 0xC;
                        }
                        m1 = m0;
                    }
                    u32 v7 = At<u32>((void*)m1, 0x0);
                    At<u64>(&ret, 0x0) = (u64)(u64)a1;
                    ret.mUnk78 = 0x0;
                    u32 v8 = At<u32>((void*)r4, 0x1C);
                    u32 v9 = (u32)At<u8>((void*)r4, 0x20);
                    ret.mUnk08 = v7;
                    u32 v10 = (u32)At<u8>((void*)r4, 0x18);
                    ret.mUnk10 = 0x0;
                    ret.mUnk18 = 0x0;
                    ret.mUnk7C = v8;
                    At<u8>(&ret, 0x80) = (u8)v9;
                    At<u8>(&ret, 0x81) = (u8)v10;
                }
                ret.mUnk20 = 0x0;
                ret.mUnk28 = 0x0;
                return ret;
            }
        } else {
            u64 rt1 = v0 + 0x9C;
            u64 t0 = (u64)(((u32)a4 != 0x0u) ? rt1 : (u64)(u64)((u8*)v0 + 0xC));
            u64 rt0 = v0 + 0x54;
            u64 t1 = (u64)(((u32)a4 == 0x1u) ? rt0 : t0);
            u64 v11 = At<u64>(a1, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x90);
            u64 r5 = Fn_71002F7704(a1, self, v12, t1, f0, f1, f2, f3);
            u64 t2 = (u64)(r5 >> 32);
            u32 v13 = At<u32>((void*)v0, 0xE8);
            At<void*>(&ret, 0x0) = a1;
            ret.mUnk08 = (u32)t2;
            u32 v14 = (u32)At<u8>((void*)v0, 0xEC);
            u32 v15 = (u32)At<u8>((void*)v0, 0xE4);
            ret.mUnk78 = 0x0;
            ret.mUnk10 = 0x0;
            ret.mUnk18 = 0x0;
            ret.mUnk7C = v13;
            At<u8>(&ret, 0x81) = (u8)v15;
            At<u8>(&ret, 0x80) = (u8)v14;
            ret.mUnk20 = 0x0;
            ret.mUnk28 = 0x0;
            return ret;
        }
    }
}
