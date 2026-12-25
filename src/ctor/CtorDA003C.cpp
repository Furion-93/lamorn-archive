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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7100D4E25C(f32, f32, f32, f32, f32) __asm__("Fn_7100D4E25C");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDA003C {
    u8 mPad0[0x110];
    u64 mUnk110;  // 0x110
};

struct RetDA003C {
    u8 mPad0[0x18];
};

RetDA003C Fn_7100DA003C(ObjDA003C* self) __asm__("Fn_7100DA003C");

// 0x7100DA003C
RetDA003C Fn_7100DA003C(ObjDA003C* self) {
    RetDA003C ret;
    u64 v0 = self->mUnk110;
    if (v0 == 0) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
        return ret;  // cold
    } else {
        u32 v1 = (u32)At<u8>((void*)v0, 0x38);
        if (v1 == 0) {
            Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
            return ret;  // cold
        } else {
            f32 v2 = At<f32>((void*)v0, 0x20);
            f32 v3 = At<f32>((void*)v0, 0x24);
            f32 v4 = At<f32>((void*)v0, 0x78);
            f32 t0 = __builtin_elementwise_fma(v3, v4, v2);
            f32 v5 = At<f32>((void*)v0, 0x28);
            f32 v6 = At<f32>((void*)v0, 0x2C);
            f32 v7 = At<f32>((void*)v0, 0x18);
            f32 v8 = At<f32>((void*)v0, 0x1C);
            f32 t1 = __builtin_elementwise_fma(v6, v4, v5);
            f32 v9 = At<f32>((void*)v0, 0x30);
            f32 v10 = At<f32>((void*)v0, 0x34);
            f32 t2 = __builtin_elementwise_fma(v10, v4, v9);
            f32 v11 = At<f32>(G_71013BED94, 0);
            f32 t3 = t0 * v11;
            f32 v12 = At<f32>(G_71013BE478, 0);
            f32 t4 = t3 * v12;
            new (&ret) Result(Fn_7100D4E25C(t1, t2, v7, v8, t4));
            return ret;
        }
    }
}
