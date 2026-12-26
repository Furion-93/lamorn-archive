// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_710187C9A8 __asm__("g_710187C9A8");
void Fn_710085B228(void*, void*) __asm__("Fn_710085B228");
void InsertRecord14(u64, u64, void*) __asm__("_Z14InsertRecord14P16HeapRecordVectorI8Record14EPS0_PKS0_");

struct Obj85B17C;

struct Ret85B17C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret85B17C Init85B17C(Obj85B17C* self, u32 a1, u8* a2, u32 a3);

// 0x710085B17C
Ret85B17C Init85B17C(Obj85B17C* self, u32 a1, u8* a2, u32 a3) {
    Ret85B17C ret;
    Fn_710085B228(self, a2);
    u64 t0 = (u64)((u64)self + ((u64)(s32)(u32)a3 << 4));
    u64 t1 = (u64)(a2) + 0x6F0268ull;
    u64 v0 = At<u64>(t1, 0);
    u32 v1 = G_710187C9A8;
    f32 v2 = At<f32>(v0, 0xA4);
    ret.mUnk00 = v1;
    ret.mUnk04 = (u32)a3;
    ret.mUnk10 = (u32)a1;
    G_710187C9A8 = v1 + 1;
    u32 v3 = At<u32>(t0, 0);
    u32 v4 = At<u32>(t0, 0x4);
    ret.mUnk08 = v2;
    ret.mUnk0C = v2;
    if ((s32)v3 >= (s32)v4) {
        return ret;
    }
    u64 t3 = (u64)(s32)(u32)a3;
    InsertRecord14(t0, At<u64>((u64)self + (t3 << 4), 0x8), &ret);
    return ret;
}
