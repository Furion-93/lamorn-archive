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

Result Fn_InitF2E4CC(void*, void*) __asm__("_Z10InitF2E4CCP9ObjF2E4CCPh") NOCAPTURE;

struct Obj7CB31C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x84];
    u64 mUnk108;  // 0x108
};

u64 Fn_71007CB31C(Obj7CB31C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007CB31C");

// 0x71007CB31C
u64 Fn_71007CB31C(Obj7CB31C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u32 v0 = self->mUnk80;
    u64 v1 = self->mUnk108;
    if ((v0 != 0x0u) ? v1 != 0x0ull : 0) {
        f32 l0 = f0;  // warm 300
        f32 l1 = f1;  // warm 300
        f32 l2 = f2;  // warm 300
        f32 l3 = f3;  // warm 300
        f32 l4 = f4;  // warm 300
        f32 l5 = f5;  // warm 300
        f32 l6 = f6;  // warm 300
        f32 l7 = f7;  // warm 300
        u64 l8 = (u64)(u64)self;  // warm 300
        u64 l9 = a4;  // warm 300
        u64 l10 = a5;  // warm 300
        u64 l11 = a6;  // warm 300
        u64 l12 = a7;  // warm 300
        u64 l13 = v1;  // warm 300
        u64 l14 = (u64)(u64)(u8*)self + 0x80;  // warm 300
        for (;;) {  // warm 300
            u32 v2 = At<u32>((void*)l13, 0x0);
            if (v2 != (u32)a2) {
                u64 t0 = (u64)(((u64)(u64)((u8*)l13 + 0x4) == (u64)(u64)((u8*)l14 + 0x84)) ? (u64)(u64)((u8*)l14 + 0x4) : (u64)(u64)((u8*)l13 + 0x4));
                u64 v3 = At<u64>((void*)l14, 0x90);
                if (t0 == v3) {
                    break;
                } else {
                    if (t0 != 0) {
                        l13 = t0;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                At<u64>(loc0, 0x0) = l14;
                At<u64>(loc0, 0x8) = l13;
                new ((loc10 + 0x0)) Result(Fn_InitF2E4CC((u8*)self + 0x80, (loc0 + 0x0)));
                u64 v4 = At<u64>(loc10, 0x0);
                u64 v5 = At<u64>(loc10, 0x8);
                if (v5 != 0) {
                    u64 nl13 = v5;
                    u64 nl14 = v4;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v6 = self->mUnk48;
    if (v6 == 0) {
        return v6;
    } else {
        u32 v7 = (u32)self->mUnk1C;
        u32 t1 = (u32)(v7 & 0xF8u);
        u32 v8 = self->mUnk80;
        u64 v9 = At<u64>((void*)v6, 0x0);
        u32 t2 = (u32)(((t1 == 0xD8u) ? (s32)v8 > (s32)0x0u : 0) ? 1 : 0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v10)(v6, (u8*)self + 0x40, (u64)t2, v10);
    }
}
