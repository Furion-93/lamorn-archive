// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_710029A110(u64, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_710029A110");
u64 Fn_7100984260(u64, u64) __asm__("Fn_7100984260");
u64 Fn_710121A390(u64, u64) __asm__("Fn_710121A390");
u64 Fn_FindEntity6C5E80(u64, u64) __asm__("_Z16FindEntity6C5E80RK8ParamSetP11EntityWorld");
u64 Fn_FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct Obj121F7E0 {
    u8 mData[1];
};

struct Ret121F7E0 {
    u8 mPad0[0x14];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
};

Ret121F7E0 Fn_710121F7E0(Obj121F7E0* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710121F7E0");

// 0x710121F7E0
Ret121F7E0 Fn_710121F7E0(Obj121F7E0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    Ret121F7E0 ret;
    u64 r0 = Fn_7100984260(a2, a1);
    if (r0 == 0) {
        ret.mUnk14 = 0x0;
        return ret;
    } else {
        u64 r1 = Fn_FindEntity6C5E80(a2, a1);
        if (r1 == 0) {
            ret.mUnk14 = 0x0;
            return ret;
        } else {
            u64 r2 = Fn_710121A390(a2, a1);
            if (r2 == 0) {
                ret.mUnk14 = 0x0;
                return ret;
            } else {
                u64 r3 = Fn_FindParamEntity7BE030(a2, a1);
                if (r3 == 0) {
                    ret.mUnk14 = 0x0;
                    return ret;
                } else {
                    u32 t0 = (u32)((u32)a3 & 0x1u);
                    u64 t1 = (u64)(((u32)((u32)a3 & 0x1u) != 0) ? 0x68ull : 0x1B4ull);
                    u64 t2 = (u64)(r0 + t1);
                    new (&ret) Result(Fn_710029A110(r3, a1, r0, r1, r2, JUNK_X(5), t2, (u64)t0, f0));
                    return ret;
                }
            }
        }
    }
}
