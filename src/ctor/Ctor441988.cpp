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

u64 Fn_71000688C4(u64, u32, void*, u64) __asm__("Fn_71000688C4");
u64 Fn_710006914C(void*, void*, u32) __asm__("Fn_710006914C");
Result Fn_7100069CE0(void*, u64, u64, u64) __asm__("Fn_7100069CE0") NOCAPTURE;
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C") NOCAPTURE;
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94") NOCAPTURE;
bool Fn_7100117A50(u64, void*, void*) __asm__("Fn_7100117A50");

struct Obj441988 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    f32 mUnk3C;  // 0x3C
};

u64 Fn_7100441988(Obj441988* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100441988");

// 0x7100441988
u64 Fn_7100441988(Obj441988* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk38 = 0x1;
    self->mUnk3C = f0;
    if (!(f0 > 0.0f)) {
        if (!(f0 <= 0.0f)) {
            return (u64)(u64)self;
        } else {
            u32 v0 = self->mUnk18;
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v1 = At<u64>((void*)t0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x788);
            u64 m3;
            u32 m1;
            u64 m2;
            if (v2 == 0) {
                At<u64>(frame, 0x8) = (u64)v0;
                new ((frame + 0x28)) Result(Fn_7100069CE0(self, (u64)v0, a2, (u64)v0));
                Fn_7100069D94((u8*)v1 + 0x788, (frame + 0x28));
                Fn_7100069D1C((frame + 0x28));
                u64 v3 = At<u64>(frame, 0x8);
                u64 v4 = At<u64>((void*)v1, 0x788);
                u32 v5 = self->mUnk18;
                m3 = v4;
                m1 = v5;
                m2 = v3;
            } else {
                m3 = v2;
                m1 = v0;
                m2 = (u64)v0;
            }
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>((void*)v6, 0x90);
            u32 v8 = (u32)At<u16>((void*)v7, 0xC);
            u64 t1 = (u64)(m3 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x48u);
            u64 t2 = (u64)(t1 + 0x8ull);
            return Fn_71000688C4(t2, (u64)m1, a1, m2);
        }
    } else {
        u32 v9 = (u32)self->mUnk1C;
        u32 t3 = (u32)(v9 & 0xF8u);
        if (t3 != 0xD8u) {
            if (!(f0 <= 0.0f)) {
                return (u64)(u64)self;
            } else {
                u32 v10 = self->mUnk18;
                u64 t4 = (u64)(a1) + 0x6F0268ull;
                u64 v11 = At<u64>((void*)t4, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x788);
                u64 m7;
                u32 m5;
                u64 m6;
                if (v12 == 0) {
                    At<u64>(frame, 0x8) = (u64)v10;
                    new ((frame + 0x28)) Result(Fn_7100069CE0(self, (u64)v10, a2, (u64)v10));
                    Fn_7100069D94((u8*)v11 + 0x788, (frame + 0x28));
                    Fn_7100069D1C((frame + 0x28));
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 v14 = At<u64>((void*)v11, 0x788);
                    u32 v15 = self->mUnk18;
                    m7 = v14;
                    m5 = v15;
                    m6 = v13;
                } else {
                    m7 = v12;
                    m5 = v10;
                    m6 = (u64)v10;
                }
                u64 v16 = self->mUnk20;
                u64 v17 = At<u64>((void*)v16, 0x90);
                u32 v18 = (u32)At<u16>((void*)v17, 0xC);
                u64 t5 = (u64)(m7 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x48u);
                u64 t6 = (u64)(t5 + 0x8ull);
                return Fn_71000688C4(t6, (u64)m5, a1, m6);
            }
        } else {
            u64 t7 = (u64)(a1) + 0x6F0268ull;
            u64 v19 = At<u64>((void*)t7, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x788);
            if (v20 == 0) {
                u32 v21 = self->mUnk18;
                return Fn_710006914C(self, a1, (u64)v21);
            } else {
                bool r9 = Fn_7100117A50(v20, a1, self);
                if (!r9) {
                    u32 v22 = self->mUnk18;
                    return Fn_710006914C(self, a1, (u64)v22);
                } else {
                    return r9;
                }
            }
        }
    }
}
