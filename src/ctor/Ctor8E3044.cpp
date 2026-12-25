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

extern u64 G_7101823E58 __asm__("g_7101823E58");
Result Fn_71008E3130(void*, u64, void*) __asm__("Fn_71008E3130");
Result Fn_71008E32F0(u64) __asm__("Fn_71008E32F0");
void Fn_71008E338C(void*, void*) __asm__("Fn_71008E338C");
void Fn_710099DD9C(void*) __asm__("Fn_710099DD9C");

struct Obj8E3044 {
    u8 mPad0[0x778];
    u64 mUnk778;  // 0x778
};

u64 Init8E3044(Obj8E3044* self, u64 a1);

// 0x71008E3044
u64 Init8E3044(Obj8E3044* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    new ((loc8 + 0x20)) Result(Fn_71008E32F0(a1));
    Fn_71008E338C((u8*)self + 0x778, (loc8 + 0x20));
    Fn_710099DD9C((loc8 + 0x20));
    u64 v0 = G_7101823E58;
    u64 m8;
    u64 l0 = 0x0;
    u64 l1 = 0xFFFFFFFFFFFFFC10;
    for (;;) {
        u64 v1 = self->mUnk778;
        u64 t0 = (u64)((u64)(u64)((u8*)self + 0x6A0) + l1);
        At<u64>(loc8, 0x0) = t0;
        At<u64>(loc8, 0x8) = v0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71008E3130((u8*)v1 + 0x28, (u64)(u32)l0, (loc8 + 0x0)));
        u64 v2 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 t1 = (u64)&((u64*)((u8*)self + 0x6A0))[l0];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 m7;
        if ((u8*)v3 != (u8*)v2) {
            u64 t2 = (u64)&((u64*)((u8*)self + 0x6A0))[l0];
            At<u64>((void*)t2, 0x0) = v2;
            u64 m6;
            if (v3 == 0) {
                m6 = v3;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                ((void (*)(u64))v5)(v3);
                u64 v6 = At<u64>(loc8, 0x20);
                u64 m4;
                if (v6 == 0) {
                    m4 = v6;
                } else {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    u64 r5 = ((u64 (*)(u64))v8)(v6);
                    m4 = r5;
                }
                m6 = m4;
            }
            m7 = m6;
        } else {
            m7 = v3;
        }
        u64 t3 = (u64)(l1 + 0x30ull);
        if ((u64)(l1 + 0x30ull) != 0) {
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
            u64 nl1 = t3;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m8 = m7;
            break;
        }
    }
    return m8;
}
