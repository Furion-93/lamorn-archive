// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013BD2BA[] __asm__("g_71013BD2BA");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100016F54(u64, u64) __asm__("Fn_7100016F54");
Pair2 Fn_7100016FE4(u64, void*) __asm__("Fn_7100016FE4");
Result Fn_71000170D0(void*, u64, u64, u64, void*, void*, void*, void*, void*) __asm__("Fn_71000170D0");
u64 Fn_NvnErrorLog(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11NvnErrorLogPKcz");

struct Obj16DDC {
    u8 mData[1];
};

struct Ret16DDC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret16DDC Fn_7100016DDC(Obj16DDC* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100016DDC");

// 0x7100016DDC
Ret16DDC Fn_7100016DDC(Obj16DDC* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc10[0x60];
    Ret16DDC ret;
    u64 v0 = At<u64>(a1, 0x0);
    At<u8>(loc10, 0x3C) = (u8)(u32)a3;
    u64 r0 = Fn_7100016F54(v0, 0x15);
    u32 t0 = (u32)(((s32)(u32)r0 > (s32)(0x1u << 12)) ? (u32)r0 : 0x1000u);
    u64 v1 = At<u64>(a1, 0x0);
    At<u32>(loc10, 0x38) = t0;
    u64 r1 = Fn_7100016F54(v1, 0x16);
    u32 t1 = (u32)(((s32)(u32)r1 > (s32)0x400u) ? (u32)r1 : 0x400u);
    u64 v2 = At<u64>(a1, 0x0);
    At<u32>(loc10, 0x1C) = t1;
    u64 r2 = Fn_7100016F54(v2, 0x13);
    At<u32>(loc10, 0x18) = (u32)r2;
    u64 v3 = At<u64>(a1, 0x0);
    u64 r3 = Fn_7100016F54(v3, 0x14);
    u64 v4 = At<u64>(a1, 0x0);
    At<u32>(loc10, 0x14) = (u32)r3;
    u64 t2 = (u64)(v4 + 0x7448ull);
    new ((loc10 + 0x0)) Result(Fn_71000170D0(self, v4, a2, t2, (loc10 + 0x38), (loc10 + 0x18), (loc10 + 0x1C), (loc10 + 0x14), (loc10 + 0x3C)));
    u64 v5 = At<u64>(loc10, 0x0);
    Pair2 p5 = Fn_7100016FE4(v5, a1);
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    u64 m3;
    void* m2;
    u64 m0;
    if ((((u32)r5 >> 0) & 1) == 0) {
        u64 r6 = Fn_NvnErrorLog(G_71013BD2BA, y5, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        m3 = 0x0;  // cold
        m2 = (u8*)&ret + 0x8;  // cold
        m0 = r6;  // cold
    } else {
        u64 v6 = At<u64>(loc10, 0x8);
        At<u64>(loc10, 0x0) = 0x0;
        ret.mUnk08 = v6;
        m3 = v5;
        m2 = (loc10 + 0x8);
        m0 = r5;
    }
    ret.mUnk00 = m3;
    At<void*>((void*)m2, 0x0) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(loc10, 0x8);
    u32 m7;
    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t8;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v8 = At<u64>(loc10, 0x8);  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v8, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
