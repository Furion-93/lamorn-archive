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

extern u8 G_71013CF960[] __asm__("g_71013CF960");
f32 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
Result Fn_Init82584(void*, u64) __asm__("_Z9Init82584P8Obj82584Ph");

struct Obj824A8 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

u64 Fn_71000824A8(Obj824A8* self, f32 f0) __asm__("Fn_71000824A8");

// 0x71000824A8
u64 Fn_71000824A8(Obj824A8* self, f32 f0) {
    alignas(16) u8 frame[0x110];
    u64 m10;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    for (;;) {  // warm
        u64 v0 = self->mUnk38;  // warm 10
        u32 v1 = At<u32>((void*)v0, 0x8);  // warm 10
        u32 t0 = (u32)(v1 - 0x1u);  // warm 10
        if (t0 > 0x2u) {  // warm 10
            m10 = l1;  // warm 10
            break;  // warm 10
        } else {
            u64 v2 = At<u64>((void*)v0, 0x10);  // warm 10
            u64 t1 = (u64)(G_71013CF960) + ((u64)(s32)t0 << 3);  // warm 10
            u64 v3 = At<u64>((void*)t1, 0x0);  // warm 10
            u64 v4 = At<u64>((void*)v2, 0x8);  // warm 10
            u64 t2 = (u64)((u8*)v4) + 0x7F5D0ull;  // warm 10
            u64 v5 = At<u64>((void*)t2, 0x0);  // warm 10
            u64 t3 = (u64)((u64)(u64)((u8*)v5 + 0x2D8) + (v3 << 5));  // warm 10
            u32 v6 = At<u32>((void*)t3, 0x1C);  // warm 10
            if (v6 == 0) {  // warm 10
                m10 = (u64)(u64)(u8*)v5 + 0x2D8;  // warm 10
                break;  // warm 10
            } else {
                new ((frame + 0x0)) Result(Fn_Init82584((u8*)v5 + 0x2D8, v0));  // warm 10
                u64 v7 = self->mUnk38;  // warm 10
                u64 v8 = At<u64>((void*)v7, 0x30);  // warm 10
                u64 v9 = At<u64>((void*)v8, 0x90);  // warm 10
                if (v9 != 0) {  // warm 10
                    u64 l2 = v9;  // warm 10
                    for (;;) {  // warm 10
                        u64 v10 = At<u64>((void*)l2, 0x18);  // warm 10
                        u64 v11 = At<u64>((void*)l2, 0x20);  // warm 10
                        u64 v12 = At<u64>((void*)l2, 0x28);  // warm 10
                        u64 t4 = (u64)(v10 + (u64)((s64)v12 >> 1));  // warm 10
                        u64 m0;  // warm 10
                        if ((((u32)v12 >> 0) & 1) == 0) {  // warm 10
                            m0 = v11;  // warm 10
                        } else {
                            u64 v13 = At<u64>((void*)t4, 0x0);  // warm 10
                            u64 t5 = (u64)((u8*)v13) + v11;  // warm 10
                            u64 v14 = At<u64>((void*)t5, 0x0);  // warm 10
                            m0 = v14;  // warm 10
                        }
                        u64 v15 = At<u64>((void*)l2, 0x10);  // warm 10
                        ((void (*)(u64, u64, void*))m0)(t4, v7, (frame + 0x0));  // warm 10
                        if (v15 != 0) {  // warm 10
                            l2 = v15;  // warm 10
                            continue;  // warm 10
                        } else {
                            break;  // warm 10
                        }
                    }
                }
                f32 r2 = Fn_71000C4DC4((frame + 0x38));  // warm 10
                f32 nl0 = r2;  // warm 10
                u64 nl1 = 0x0;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                continue;  // warm 10
            }
        }
    }
    return m10;
}
