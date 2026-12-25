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

Result Fn_7100DD1BB0(f32, f32, f32, f32) __asm__("Fn_7100DD1BB0");
f32 Fn_7100DD1CA0(void*, f32) __asm__("Fn_7100DD1CA0");
Result Fn_InitB89580(f32, f32) __asm__("_Z10InitB89580P9ObjB89580ffff");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDD5000 {
    u8 mPad0[0x16];
    u16 mUnk16;  // 0x16
    u8 mPad18[0x14];
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x2C];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x6C];
    f32 mUnkCC;  // 0xCC
};

void Fn_7100DD5000(ObjDD5000* self, f32 f0, f32 f1) __asm__("Fn_7100DD5000");

// 0x7100DD5000
void Fn_7100DD5000(ObjDD5000* self, f32 f0, f32 f1) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = (u32)self->mUnk16;
    f32 m0;
    if (v0 != 0x3u) {
        new ((loc4 + 0x0)) Result(Fn_InitB89580(f0, f1));
        if (!((u64)((u64)self + 0x5C) == (u64)(u64)((loc4 + 0x0)))) {
            u64 v1 = (u64)(s32)At<u32>(loc4, 0x0);
            self->mUnk5C = (u32)v1;
            if (!((u32)v1 == 0)) {
                u64 t0 = (u64)(v1 << 3);
                Fn_memcpy((u8*)self + 0x60, (loc4 + 0x4), t0);
            }
        }
        m0 = f0;
    } else {
        f32 v2 = self->mUnkCC;
        u8* early0 = (u8*)self + 0x60;
        f32 r2 = Fn_7100DD1CA0((u8*)self + 0x5C, v2);
        new ((loc4 + 0x0)) Result(Fn_7100DD1BB0(v2, r2, f0, f1));
        if (!((u64)((u64)self + 0x5C) == (u64)(u64)((loc4 + 0x0)))) {
            u64 v3 = (u64)(s32)At<u32>(loc4, 0x0);
            self->mUnk5C = (u32)v3;
            if (!((u32)v3 == 0)) {
                u64 t1 = (u64)(v3 << 3);
                Fn_memcpy(early0, (loc4 + 0x4), t1);
            }
        }
        f32 v4 = self->mUnkCC;
        f32 t2 = v4 + f0;
        m0 = t2;
    }
    self->mUnk2C = m0;
}
