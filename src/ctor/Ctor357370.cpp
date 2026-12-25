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

void Fn_memcpy(void*, u64, u64, u64) __asm__("memcpy");

struct Obj357370 {
    u8 mPad0[0x5D0];
    u64 mUnk5D0;  // 0x5D0
    u64 mUnk5D8;  // 0x5D8
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
};

struct Ret357370 {
    u8 mPad0[0x18];
};

Ret357370 Get357370(Obj357370* self, u64 a1, u64 a2);

// 0x7100357370
Ret357370 Get357370(Obj357370* self, u64 a1, u64 a2) {
    Ret357370 ret;
    u64 v0 = self->mUnk5D0;
    u64 v1 = self->mUnk5D8;
    u64 v2 = self->mUnk5E0;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);  // cold
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
        u64 m0;  // cold
        if (t0 == 0) {  // cold
            m0 = v1;  // cold
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);  // cold
            u64 v4 = At<u64>((u8*)v1 + (u64)v3, 0x0);  // cold
            m0 = v4;  // cold
        }
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m0)(t1, a1, a2, m0));  // cold
        return ret;  // cold
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);
        u64 t4 = (u64)(t3 | v1);
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
            u64 m2;  // cold
            if (t3 == 0) {  // cold
                m2 = v1;  // cold
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);  // cold
                u64 v6 = At<u64>((u8*)v1 + (u64)v5, 0x0);  // cold
                m2 = v6;  // cold
            }
            new (&ret) Result(((Result (*)(u64, u64, u64, u64))m2)(t6, a1, a2, m2));  // cold
            return ret;  // cold
        } else {
            u64 v7 = self->mUnk5E8;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
                u64 m4;  // cold
                if (t3 == 0) {  // cold
                    m4 = v1;  // cold
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);  // cold
                    u64 v9 = At<u64>((u8*)v1 + (u64)v8, 0x0);  // cold
                    m4 = v9;  // cold
                }
                new (&ret) Result(((Result (*)(u64, u64, u64, u64))m4)(t8, a1, a2, m4));  // cold
                return ret;  // cold
            } else {
                Fn_memcpy(&ret, a2, 0x30, v1);
                return ret;
            }
        }
    }
}
