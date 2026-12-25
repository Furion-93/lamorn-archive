// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71007880BC(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71007880BC");
Floats4f Fn_CInputStream_Read(u64, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct ObjBCDE50 {
    u8 mData[1];
};

Pair2 InitBCDE50(ObjBCDE50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10InitBCDE50P9ObjBCDE50Ph");

// 0x7100BCDE50
Pair2 InitBCDE50(ObjBCDE50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x18) = 0x0;
    u64 m17;
    u32 m18;
    u64 m8;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if (v0 == 0) {
        At<void*>(frame, 0x8) = a1;  // cold
        At<void*>(frame, 0x10) = self;  // cold
        Floats4f r0 = Fn_CInputStream_Read((u64)(u64)a1, (frame + 0x18), 0x4, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 v2 = At<u64>(frame, 0x10);  // cold
        u32 v3 = At<u32>(frame, 0x18);  // cold
        m17 = v1;  // cold
        m18 = v3;  // cold
        m8 = v2;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
        m3 = r0.f3;  // cold
        m4 = JUNK_S(4);  // cold
        m5 = JUNK_S(5);  // cold
        m6 = JUNK_S(6);  // cold
        m7 = JUNK_S(7);  // cold
    } else {
        u64 v4 = At<u64>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v4) + v5;
        u32 v6 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        u64 v7 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
        m17 = (u64)(u64)a1;
        m18 = v6;
        m8 = (u64)(u64)self;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
    }
    u32 v8 = At<u32>((void*)m17, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m18);
    u32 t2 = (u32)((v8 != 0x0u) ? m18 : t1);
    u64 m33;
    if ((u32)(t2 + 0x1u) == 0) {
        At<u64>(frame, 0x10) = m8;  // warm 1
        Fn_71007880BC(m17, 0x1, m0, m1, m2, m3, m4, m5, m6, m7);  // warm 1
        goto tail0;  // warm 1
    }
    {
        u32 v9 = (u32)At<u8>((void*)m17, 0x29);
        At<u32>(frame, 0x1C) = 0x0;
        if (v9 == 0) {
            At<u64>(frame, 0x10) = m8;  // warm 1
            Fn_CInputStream_Read(m17, (frame + 0x1C), 0x4, 0x0);  // warm 1
            goto tail0;  // warm 1
        }
        u64 v10 = At<u64>((void*)m17, 0x8);
        At<void*>((void*)m17, 0x8) = (u8*)v10 + 0x4;
        u64 v11 = At<u64>((void*)m17, 0x30);
        At<void*>((void*)m17, 0x30) = (u8*)v11 + 0x4;
        m33 = m8;
        goto tail1;
    }
    tail0:;
    {
        u64 v12 = At<u64>(frame, 0x10);
        m33 = v12;
    }
    tail1:;
    u64 v13 = At<u64>((void*)m33, 0x0);
    u64 v14 = At<u64>((void*)m33, 0x8);
    return Pair2{v13, v14};
}

