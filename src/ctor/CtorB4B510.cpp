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


struct ObjB4B510 {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

struct RetB4B510 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetB4B510 Fn_7100B4B510(ObjB4B510* self, u64 a1) __asm__("Fn_7100B4B510");

// 0x7100B4B510
RetB4B510 Fn_7100B4B510(ObjB4B510* self, u64 a1) {
    RetB4B510 ret;
    u64 v0 = self->mUnkA8;
    u64 v1 = self->mUnkB0;
    u64 v2 = self->mUnkB8;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((u8*)v1 + (u64)v3, 0x0);
            m0 = v4;
        }
        new (&ret) Result(((Result (*)(u64, u64, u64))m0)(t1, a1, m0));
        return ret;
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);  // cold
        u64 t4 = (u64)(t3 | v1);  // cold
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);  // cold
        if (v1 != 0) {  // cold
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);
                u64 v6 = At<u64>((u8*)v1 + (u64)v5, 0x0);
                m2 = v6;
            }
            new (&ret) Result(((Result (*)(u64, u64, u64))m2)(t6, a1, m2));
            return ret;
        } else {  // cold
            u64 v7 = self->mUnkC0;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);
                    u64 v9 = At<u64>((u8*)v1 + (u64)v8, 0x0);
                    m4 = v9;
                }
                new (&ret) Result(((Result (*)(u64, u64, u64))m4)(t8, a1, m4));
                return ret;
            } else {
                ret.mUnk0C = 0x0;
                return ret;
            }
        }
    }
}
