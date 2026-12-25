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

extern u8 G_7101015418[] __asm__("g_7101015418");
u64 Fn_71003D87C8(u64) __asm__("Fn_71003D87C8");
Result Fn_InitF00A54(u64, u64, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf");

struct Obj42BD18 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2F8];
    u64 mUnk330;  // 0x330
};

void Init42BD18(Obj42BD18* self, u64 a1);

// 0x710042BD18
void Init42BD18(Obj42BD18* self, u64 a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xE4);
    if (!(v1 == 0x8u)) {
        u64 r0 = Fn_71003D87C8(a1);
        if (!(r0 == 0)) {
            u64 v2 = self->mUnk30;
            u32 v3 = At<u32>((void*)v2, 0xE4);
            f32 v4 = At<f32>((void*)v2, 0xEC);
            __builtin_memset((u8*)loc8 + 0x10, 0, 0x10);
            At<void*>(loc8, 0x8) = G_7101015418;
            At<void*>(loc8, 0x0) = self;
            u32 t0 = (u32)((v3 == 0x8u) ? 0x7u : v3);
            new ((loc28 + 0x0)) Result(Fn_InitF00A54(r0, a1, (u64)t0, (loc8 + 0x0), v4));
            u64 v5 = At<u64>(loc28, 0x0);
            At<u64>(loc28, 0x0) = 0x0;
            u64 v6 = self->mUnk330;
            if (v6 != v5) {
                self->mUnk330 = v5;  // warm 1
                if (!(v6 == 0)) {  // warm 1
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                    u64 v9 = At<u64>(loc28, 0x0);
                    if (!(v9 == 0)) {
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((u64 (*)(u64))v11)(v9);
                    }
                }
            }
        }
    }
}
