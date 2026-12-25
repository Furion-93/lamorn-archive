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

Result Fn_710041FA40(u64) __asm__("Fn_710041FA40");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj135C698 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret135C698 {
    u8 mPad0[0x18];
};

Ret135C698 Get135C698(Obj135C698* self, u64 a1, u64 a2, u64 a3);

// 0x710135C698
Ret135C698 Get135C698(Obj135C698* self, u64 a1, u64 a2, u64 a3) {
    u64 m6;
    u64 m5;
    u64 m3;
    u64 m1;
    u64 m0;
    Ret135C698 ret;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x19D);
    if (v1 == 0) {
        u64 v2 = self->mUnk20;  // cold
        u64 v3 = At<u64>((void*)v2, 0x38);  // cold
        Fn_memcpy(&ret, v3, 0x30);  // cold
        return ret;
    } else {
        if ((u32)a2 == 0x1u) {
            if ((u32)((u32)a3 + 0x1u) == 0) {  // cold
                u64 v4 = self->mUnk20;  // cold
                m6 = v4;
            } else {
                u64 t0 = (u64)((u64)a3 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)(t1) + 0x570160ull;
                u64 v5 = At<u64>((void*)t2, 0x0);
                if (v5 == 0) {
                    u64 v6 = self->mUnk20;  // cold
                    m5 = v6;
                } else {
                    u32 v7 = At<u32>((void*)v5, 0x18);
                    if (v7 != (u32)a3) {
                        u64 v8 = self->mUnk20;  // cold
                        m3 = v8;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t3 = (u32)(v9 & 0x6u);
                        if (t3 != 0x2u) {
                            u64 v10 = self->mUnk20;  // cold
                            m1 = v10;
                        } else {
                            u64 v11 = At<u64>((void*)v5, 0x20);
                            if (v11 != 0) {
                                m0 = v11;
                            } else {
                                u64 v12 = self->mUnk20;
                                m0 = v12;
                            }
                            m1 = m0;
                        }
                        m3 = m1;
                    }
                    m5 = m3;
                }
                m6 = m5;
            }
            u64 v13 = At<u64>((void*)m6, 0x38);  // cold
            Fn_memcpy(&ret, v13, 0x30);  // cold
            return ret;
        } else {
            new (&ret) Result(Fn_710041FA40(a1));
            return ret;
        }
    }
}
