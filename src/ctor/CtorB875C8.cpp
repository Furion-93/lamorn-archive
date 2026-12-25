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

Result Fn_7100052F7C(void*, void*, u64) __asm__("Fn_7100052F7C");
Result Fn_71000ECAA4(void*, void*, u64, f32, f32) __asm__("Fn_71000ECAA4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct ObjB875C8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x38];
    u32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x60];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x60];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x3];
    u8 mUnk138;  // 0x138
    u8 mUnk139;  // 0x139
};

void InitB875C8(ObjB875C8* self);

// 0x7100B875C8
void InitB875C8(ObjB875C8* self) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x0);
    self->mUnk139 = (u8)v1;
    if (!(v1 == 0)) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x58);
        self->mUnk138 = (u8)v2;
        Fn_memcpy((u8*)self + 0x18, (u8*)v0 + 0x4, 0x30);
        Fn_memcpy((u8*)self + 0x48, (u8*)v0 + 0x34, 0x24);
        u32 v3 = self->mUnk48;
        f32 m7;
        f32 m8;
        if (!(v3 != 0)) {
            f32 v14 = self->mUnk4C;
            f32 v15 = self->mUnk50;
            f32 v16 = self->mUnk64;
            f32 v17 = self->mUnk68;
            f32 t0 = v14 * 0.5f;
            f32 r3 = Fn_tanf(t0);
            f32 t1 = v16 * r3;
            f32 t2 = -(v16 * r3);
            f32 t3 = -(v15 * t1);
            At<f32>(frame, 0xD8) = t3;
            At<f32>(frame, 0xDC) = t2;
            f32 t4 = v15 * t1;
            At<f32>(frame, 0xE0) = t4;
            At<f32>(frame, 0xE4) = t1;
            m7 = v16;
            m8 = v17;
            goto tail0;
        }
        {
            if (v3 != 0x2u) {
                if (!(v3 != 0x1u)) {
                    f32 v4 = self->mUnk54;
                    f32 v5 = self->mUnk60;
                    f32 v6 = self->mUnk64;
                    At<f32>(frame, 0xE0) = v4;
                    At<f32>(frame, 0xE4) = v5;
                    u64 v7 = self->mUnk58;
                    f32 v8 = self->mUnk68;
                    At<u64>(frame, 0xD8) = v7;
                    m7 = v6;
                    m8 = v8;
                    goto tail0;
                }
                At<u32>(frame, 0xC) = 0x0;
                At<u32>(frame, 0x70) = 0x0;
                At<u8>(frame, 0xD4) = 0x0;
            } else {
                f32 v9 = self->mUnk54;
                f32 v10 = self->mUnk60;
                f32 v11 = self->mUnk64;
                u64 v12 = self->mUnk58;
                At<u64>(frame, 0xD8) = v12;
                At<f32>(frame, 0xE0) = v11;
                At<f32>(frame, 0xE4) = v9;
                f32 v13 = self->mUnk68;
                At<f32>(frame, 0xE8) = v10;
                At<f32>(frame, 0xEC) = v13;
                new ((frame + 0xC)) Result(Fn_7100052F7C((u8*)self + 0x18, (frame + 0xD8), 0xFF));
            }
            goto tail1;
        }
        tail0:;
        {
            new ((frame + 0xC)) Result(Fn_71000ECAA4((u8*)self + 0x18, (frame + 0xD8), 0xFF, m7, m8));
        }
        tail1:;
        if (!((u64)((u64)self + 0x6C) == (u64)(u64)((frame + 0xC)))) {
            u64 v18 = (u64)(s32)At<u32>(frame, 0xC);
            self->mUnk6C = (u32)v18;
            if (!((u32)v18 == 0)) {
                u64 t5 = (u64)(v18 << 4);
                Fn_memcpy((u8*)self + 0x70, (frame + 0x10), t5);
            }
            u32 v19 = At<u32>(frame, 0x70);
            self->mUnkD0 = v19;
            if (!(v19 == 0)) {
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v19 * (u64)(s64)(s32)0xCu);
                u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t8 = (u64)(t7 >> 3);
                u64 t9 = (u64)(0xCull + t8 * 0xCull);
                Fn_memcpy((u8*)self + 0xD4, (frame + 0x74), t9);
            }
        }
        u32 v20 = (u32)At<u8>(frame, 0xD4);
        self->mUnk134 = (u8)v20;
    }
}
