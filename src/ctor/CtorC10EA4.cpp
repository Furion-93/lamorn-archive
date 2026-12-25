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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_71002CEDF4(void*, void*, void*) __asm__("Fn_71002CEDF4");
u64 Fn_7100356C68(void*, void*, u64, u64, void*) __asm__("Fn_7100356C68");
void Fn_71003DCBB8(void*, void*) __asm__("Fn_71003DCBB8");
Result Fn_Owner2F3A74_GetValue(void*) __asm__("_ZN11Owner2F3A748GetValueEv");

struct ObjC10EA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x20];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x4];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x130];
    u8 mUnk200;  // 0x200
    u8 mPad201[0x3];
    u32 mUnk204;  // 0x204
    u8 mPad208[0x18];
    f32 mUnk220;  // 0x220
    u8 mPad224[0x8];
    u32 mUnk22C;  // 0x22C
    u8 mPad230[0x8];
    u8 mUnk238;  // 0x238
};

void InitC10EA4(ObjC10EA4* self, u8* a1);

// 0x7100C10EA4
void InitC10EA4(ObjC10EA4* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u32 v2 = At<u32>((void*)v1, 0x0);
    u32 t0 = (u32)(0x3039u + v2 * 0x41C64E6Du);
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    f32 t2 = (f32)(u32)t1;
    u64 v3 = self->mUnk30;
    f32 v4 = At<f32>((void*)v3, 0x4C);
    f32 v5 = At<f32>((void*)v3, 0x50);
    At<u32>((void*)v1, 0x0) = t0;
    self->mUnk22C = 0x0;
    At<void*>(frame, 0x0) = G_71017BDB50;
    f32 t3 = t2 * 3.725290298461914e-09f;
    f32 t4 = __builtin_elementwise_fma(t3, v5, 0.0f);
    f32 t5 = v4 + t4;
    self->mUnk220 = t5;
    u64 r0 = Fn_7100356C68(self, (u8*)a1 + 0x38, 0x5D139ADF, 0x44ED3D2, (frame + 0x0));
    self->mUnkC4 = (u32)r0;
    self->mUnk204 = 0xFFFFFFFF;
    u64 v6 = self->mUnk30;
    self->mUnk200 = 0x0;
    u32 v7 = (u32)At<u8>((void*)v6, 0x67);
    self->mUnk238 = (u8)v7;
    new ((frame + 0x0)) Result(Fn_Owner2F3A74_GetValue(self));
    u32 v8 = (u32)At<u8>(frame, 0xC);
    if (v8 != 0) {
        Fn_71002CEDF4(self, a1, (frame + 0x0));  // warm 1
    }
    u32 v9 = self->mUnkA0;
    u32 m0;
    if (v9 == 0) {
        m0 = 0xFFFFFFFF;  // cold
    } else {
        u64 v10 = self->mUnk30;
        u32 t6 = (u32)(v9 - 0x1u);
        u32 v11 = At<u32>((void*)v10, 0x60);
        u32 t7 = (u32)(((s32)t6 < (s32)v11) ? t6 : v11);
        u32 t8 = (u32)(((s32)v11 < (s32)0x0u) ? 0x0u : t7);
        m0 = t8;
    }
    self->mUnkCC = m0;
    Fn_71003DCBB8(self, a1);
}
