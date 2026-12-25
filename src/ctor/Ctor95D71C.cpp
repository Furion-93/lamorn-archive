// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710095D7FC(u64) __asm__("Fn_710095D7FC");

struct Obj95D71C {
    u8 mPad0[0x3C];
    u8 mUnk3C;  // 0x3C
};

void Fn_710095D71C(Obj95D71C* self, u8* a1) __asm__("Fn_710095D71C");

// 0x710095D71C
void Fn_710095D71C(Obj95D71C* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk3C;
    if (!(v0 == 0)) {
        new ((loc8 + 0x68)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xE7A417E5, 0xCEAFD99C, 0x0));
        new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
        u64 v1 = At<u64>(loc8, 0x0);
        u64 v2 = At<u64>(loc8, 0x8);
        if (v1 != v2) {
            u64 l0 = v2;
            for (;;) {
                u32 v3 = At<u32>(loc8, 0x60);
                u64 m6;
                if ((u32)(v3 + 0x1u) == 0) {
                    m6 = l0;
                } else {
                    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                    u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
                    u64 v4 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
                    u64 m5;
                    if (v4 == 0) {
                        m5 = l0;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x18);
                        u64 m3;
                        if (v5 != v3) {
                            m3 = l0;
                        } else {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                            u32 t3 = (u32)(v6 & 0x6u);
                            u64 m1;
                            if (t3 != 0x2u) {
                                m1 = l0;
                            } else {
                                Fn_710095D7FC(v4);  // warm 10
                                u64 v7 = At<u64>(loc8, 0x8);  // warm 10
                                m1 = v7;  // warm 10
                            }
                            m3 = m1;
                        }
                        m5 = m3;
                    }
                    m6 = m5;
                }
                u64 v8 = At<u64>(loc8, 0x10);
                Fn_7100085A70(v8, (loc8 + 0x0), m6, (loc8 + 0x18));
                u64 v9 = At<u64>(loc8, 0x0);
                u64 v10 = At<u64>(loc8, 0x8);
                if (v9 == v10) {
                    break;
                } else {
                    l0 = v10;
                    continue;
                }
            }
        }
        self->mUnk3C = 0x0;
    }
}
