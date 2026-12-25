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


struct ObjF1CF80 {
    u8 mPad0[0x1538];
    u64 mUnk1538;  // 0x1538
    u64 mUnk1540;  // 0x1540
    u64 mUnk1548;  // 0x1548
    u64 mUnk1550;  // 0x1550
};

struct RetF1CF80 {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

RetF1CF80 InitF1CF80(ObjF1CF80* self);

// 0x7100F1CF80
RetF1CF80 InitF1CF80(ObjF1CF80* self) {
    RetF1CF80 ret;
    u64 v0 = self->mUnk1538;
    u64 v1 = self->mUnk1540;
    u64 v2 = self->mUnk1548;
    u64 m0;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);  // cold
        m0 = t0;  // cold
        goto tail0;  // cold
    } else {
        u64 t1 = (u64)(v2 & 0x1ull);
        u64 t2 = (u64)(t1 | v1);
        u32 t3 = (u32)(((v2 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            m0 = t1;  // cold
            goto tail0;  // cold
        } else {
            u64 v3 = self->mUnk1550;
            if ((t3 != 0x0u) ? v3 != 0x0ull : 1) {
                m0 = t1;  // cold
                goto tail0;  // cold
            } else {
                ret.mUnkBB8 = 0x0;
                return ret;
            }
        }
    }
    tail0:;
    {
        u64 t4 = (u64)(self) + 0x1598ull;
        u32 v4 = (u32)At<u8>((void*)t4, 0x0);
        u64 t5 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m3;
        if (m0 == 0) {
            m3 = v1;
        } else {
            u64 v5 = At<u64>((void*)t5, 0x0);
            u64 t6 = (u64)((u8*)v5) + v1;
            u64 v6 = At<u64>((void*)t6, 0x0);
            m3 = v6;
        }
        new (&ret) Result(((Result (*)(u64, u64, u64))m3)(t5, (u64)v4, m3));
        return ret;
    }
}
