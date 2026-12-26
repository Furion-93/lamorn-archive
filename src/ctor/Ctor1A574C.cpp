// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0") NOCAPTURE;
void Fn_7100B60858(u64, u64, void*, void*) __asm__("Fn_7100B60858") NOCAPTURE;
Result Fn_7100EB2098(void*, u64, u64, u64, void*) __asm__("Fn_7100EB2098") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj1A574C;

struct Ret1A574C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

Ret1A574C Fn_71001A574C(Obj1A574C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) __asm__("Fn_71001A574C");

// 0x71001A574C
Ret1A574C Fn_71001A574C(Obj1A574C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(8) u8 loc58[0x18];
    alignas(8) u8 loc10[0x48];
    alignas(8) u8 loc0[0x10];
    Ret1A574C ret;
    new (loc0) Result(Fn_7100EB2098(self, a1, a2, a3, a4));
    u64 v0 = At<u64>(loc0, 0);
    u64 t0 = (u64)a2 & 0xFFFFFFFFull;
    void* m3;
    void* m4;
    void* m2;
    if ((u64)a4 == 0) {
        f32 v1 = At<f32>(a5, 0xC);
        f32 v2 = At<f32>(a5, 0x1C);
        At<f32>(loc58, 0) = v1;
        At<f32>(loc58, 0x4) = v2;
        f32 v3 = At<f32>(a5, 0x2C);
        At<f32>(loc58, 0x8) = v3;
        At<f32>(loc58, 0xC) = v1;
        At<f32>(loc58, 0x10) = v2;
        At<f32>(loc58, 0x14) = v3;
        m3 = a5;
        m4 = a4;
        m2 = a6;
    } else {
        u32 v4 = At<u32>(a4, 0);
        void* m1;
        void* m0;
        if (v4 != 0) {
            Fn_memcpy(loc10, a5, 0x30);  // cold
            u64 v5 = At<u64>(a6, 0);  // cold
            At<u64>(loc10, 0x3C) = 0;  // cold
            At<u32>(loc10, 0x44) = 0;  // cold
            At<u64>(loc10, 0x30) = v5;  // cold
            At<u32>(loc10, 0x38) = At<u32>(a6, 0x8);  // cold
            new (loc58) Result(Fn_71001960E0(a4, loc10));  // cold
            m1 = a5;  // cold
            m0 = a6;  // cold
        } else {
            f32 v7 = At<f32>(a5, 0xC);
            f32 v8 = At<f32>(a5, 0x1C);
            At<f32>(loc58, 0) = v7;
            At<f32>(loc58, 0x4) = v8;
            f32 v9 = At<f32>(a5, 0x2C);
            At<f32>(loc58, 0x8) = v9;
            At<f32>(loc58, 0xC) = v7;
            At<f32>(loc58, 0x10) = v8;
            At<f32>(loc58, 0x14) = v9;
            m1 = a5;
            m0 = a6;
        }
        m3 = m1;
        m4 = a4;
        m2 = m0;
    }
    At<void*>(loc10, 0) = m4;
    Fn_memcpy(loc10 + 0x8, m3, 0x30);
    u64 v10 = At<u64>(m2, 0);
    u32 v11 = At<u32>(m2, 0x8);
    At<u64>(loc10, 0x38) = v10;
    At<u32>(loc10, 0x40) = v11;
    u64 t2 = v0 + (u64)(u32)((u64)a3 & 0xFFFFull) * (u64)(u32)0x50u;
    Fn_7100B60858(t2, t0, loc58, loc10);
    u64 v12 = At<u64>(loc0, 0x8);
    ADD_REF_COUNT(v12);
    ret.mUnk00 = v0;
    ret.mUnk08 = v12;
    ADD_REF_COUNT(v12);
    ret.mUnk10 = (u32)a2;
    ret.mUnk14 = (u32)a3;
    if ((s32)DROP_REF_COUNT(v12) <= 0) {
        u64 r5 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
        u64 v16 = At<u64>(loc0, 0x8);  // cold
        u64 v18 = (u64)VtableEntry(v16, 0x8);  // cold
        ((void (*)(u64, u64))v18)(v16, v18);  // cold
        return ret;  // cold
    }
    return ret;
}
