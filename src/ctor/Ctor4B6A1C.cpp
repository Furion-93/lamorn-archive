// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReadU32x4(u64, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
void ReservePodElems4B779C(void*, u64) __asm__("_Z21ReservePodElems4B779CP12PodElemArrayILm20EEm");

struct Obj4B6A1C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

struct Arg1_4B6A1C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_71004B6A1C(Obj4B6A1C* self, Arg1_4B6A1C* a1) __asm__("Fn_71004B6A1C");

// 0x71004B6A1C
u64 Fn_71004B6A1C(Obj4B6A1C* self, Arg1_4B6A1C* a1) {
    alignas(8) u8 loc8[0x24];
    alignas(4) u8 loc2C[0x14];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        At<void*>(loc8, 0) = self;  // cold
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
        ReservePodElems4B779C(self, t2);  // cold
        u64 v2 = At<u64>(loc8, 0);  // cold
        u32 v3 = At<u32>(v2, 0);  // cold
        m4 = v2;  // cold
        m6 = v3;  // cold
    } else {
        m4 = (u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>(m4, 0x8);
    At<u32>(m4, 0) = m6 + 1;
    u64 t4 = (u64)(s32)m6;
    u64 t5 = v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x14u;
    u64 r1 = ReadU32x4(t5, a1);
    u32 v5 = a1->mUnk29;
    At<u32>(loc2C, 0) = 0;
    u32 m13;
    u64 m11;
    if (v5 == 0) {
        u64 r2 = CInputStream_Read(a1, loc2C, 4, 0);  // cold
        m13 = At<u32>(loc2C, 0);  // cold
        m11 = r2;  // cold
    } else {
        u8* v7 = (u8*)a1->mUnk20;
        u8* v8 = (u8*)a1->mUnk08;
        u32 v9 = At<u32>(v7 + (u64)v8, 0x0);
        At<void*>(a1, 0x8) = v8 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m13 = v9;
        m11 = r1;
    }
    u32 v11 = a1->mUnk38;
    u64 t8 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x14u;
    At<u32>(t8, 0x10) = (v11 != 0) ? m13 : ((u32)__builtin_bswap32(m13));
    return m11;
}
