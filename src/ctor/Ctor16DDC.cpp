// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BD2BA[] __asm__("g_71013BD2BA");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100016F54(u64, u64) __asm__("Fn_7100016F54");
Pair2 Fn_7100016FE4(u64, void*) __asm__("Fn_7100016FE4");
Result Fn_71000170D0(void*, u64, u64, u64, void*, void*, void*, void*, void*) __asm__("Fn_71000170D0");
u64 NvnErrorLog(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32,
                f32) __asm__("_Z11NvnErrorLogPKcz");

struct Obj16DDC;

struct Ret16DDC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_16DDC {
    u64 mUnk00;  // 0x00
};

Ret16DDC Fn_7100016DDC(Obj16DDC* self, Arg1_16DDC* a1, u64 a2, u64 a3) __asm__("Fn_7100016DDC");

// 0x7100016DDC
Ret16DDC Fn_7100016DDC(Obj16DDC* self, Arg1_16DDC* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc10[0x60];
    Ret16DDC ret;
    u64 v0 = a1->mUnk00;
    At<u8>(loc10, 0x3C) = (u8)(u32)a3;
    u64 r0 = Fn_7100016F54(v0, 0x15);
    u32 t0 = (u32)(((s32)(u32)r0 > (s32)(1 << 12)) ? (u32)r0 : 0x1000u);
    u64 v1 = a1->mUnk00;
    At<u32>(loc10, 0x38) = t0;
    u64 r1 = Fn_7100016F54(v1, 0x16);
    u32 t1 = (u32)(((s32)(u32)r1 > (s32)0x400u) ? (u32)r1 : 0x400u);
    u64 v2 = a1->mUnk00;
    At<u32>(loc10, 0x1C) = t1;
    u64 r2 = Fn_7100016F54(v2, 0x13);
    At<u32>(loc10, 0x18) = (u32)r2;
    u64 r3 = Fn_7100016F54(a1->mUnk00, 0x14);
    u64 v4 = a1->mUnk00;
    At<u32>(loc10, 0x14) = (u32)r3;
    u64 t2 = v4 + 0x7448ull;
    new (loc10) Result(Fn_71000170D0(self, v4, a2, t2, loc10 + 0x38, loc10 + 0x18, loc10 + 0x1C, loc10 + 0x14, loc10 + 0x3C));
    u64 v5 = At<u64>(loc10, 0);
    Pair2 p5 = Fn_7100016FE4(v5, a1);
    u64 y5 = p5.y;
    u64 m3;
    void* m2;
    if ((((u32)p5.x >> 0) & 1) == 0) {
        u64 r6 = NvnErrorLog(G_71013BD2BA, y5, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        m3 = 0;  // cold
        m2 = (u8*)&ret + 0x8;  // cold
    } else {
        u64 v6 = At<u64>(loc10, 0x8);
        At<u64>(loc10, 0) = 0;
        ret.mUnk08 = v6;
        m3 = v5;
        m2 = loc10 + 0x8;
    }
    ret.mUnk00 = m3;
    At<void*>(m2, 0) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v8 = At<u64>(loc10, 0x8);  // cold
        u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // cold
        ((void (*)(u64, u64))v10)(v8, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
