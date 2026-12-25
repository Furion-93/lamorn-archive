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

u64 Fn_710025A340(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710025A340");

struct Obj25A230 {
    u8 mData[1];
};

struct Ret25A230 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret25A230 Get25A230(Obj25A230* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710025A230
Ret25A230 Get25A230(Obj25A230* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Ret25A230 ret;
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    if (v3 == 0) {
        goto tail0;
    } else {
        u32 v4 = (u32)At<u8>((void*)v3, 0x98);
        void* m3;
        if ((u32)(v4 & 0x78u) != 0) {
            u64 r0 = Fn_710025A340(a1, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
            if ((((u32)r0 >> 0) & 1) != 0) {  // cold
                m3 = (u8*)self + 0x50;  // cold
                goto tail1;  // cold
            } else {
                u64 v5 = At<u64>(a1, 0x10);  // warm 1
                u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
                u64 t1 = (u64)((u8*)v6) + 0x7F5D0ull;  // warm 1
                u64 v7 = At<u64>((void*)t1, 0x0);  // warm 1
                u64 v8 = At<u64>((void*)v7, 0x1A0);  // warm 1
                if (v8 == 0) {  // warm 1
                    goto tail3;  // warm 1
                } else {
                    u32 v9 = (u32)At<u8>((void*)v8, 0x98);  // warm 1
                    if ((u32)(v9 & 0x60u) != 0) {  // warm 1
                        m3 = (u8*)self + 0x60;  // warm 1
                        goto tail1;  // warm 1
                    } else {
                        goto tail3;  // warm 1
                    }
                }
                tail3:;
                {
                    ret.mUnk0C = 0x0;  // warm 1
                    return ret;  // warm 1
                }
            }
        } else {
            goto tail0;
        }
        tail1:;
        {
            u64 v10 = At<u64>((void*)m3, 0x0);
            if (v10 == 0) {
                ret.mUnk0C = 0x0;  // warm 1
                return ret;  // warm 1
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x18);
                new (&ret) Result(((Result (*)(u64, void*, u64, u64, u64, u64))v12)(v10, a1, a2, (u64)(u32)a3, (u64)(u32)a4, v12));
                return ret;
            }
        }
    }
    tail0:;
    {
        void* m7;
        if (!((u32)a4 != 0)) {
            goto tail8;
        }
        {
            void* m6;
            if ((u32)a4 != 0x1u) {
                if ((u32)a4 != 0x2u) {
                    goto tail8;
                }
                m6 = (u8*)self + 0x40;
            } else {
                m6 = (u8*)self + 0x30;
            }
            m7 = m6;
            goto tail9;
        }
        tail8:;
        {
            m7 = (u8*)self + 0x20;
        }
        tail9:;
        u64 v13 = At<u64>((void*)m7, 0x0);
        if (v13 == 0) {
            ret.mUnk0C = 0x0;  // warm 1
            return ret;  // warm 1
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x18);
            new (&ret) Result(((Result (*)(u64, void*, u64, u64, u64, u64))v15)(v13, a1, a2, (u64)(u32)a3, (u64)(u32)a4, v15));
            return ret;
        }
    }
}
