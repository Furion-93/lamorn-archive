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

extern u8 G_7100FE8E3C[] __asm__("g_7100FE8E3C");
extern u8 G_7100FE8E8C[] __asm__("g_7100FE8E8C");
extern u8 G_7100FE9328[] __asm__("g_7100FE9328");
Result Fn_7100F010F4(void*, u64, u64, void*, f32) __asm__("Fn_7100F010F4") NOCAPTURE;
Result Fn_7100F0124C(void*, u64, u64, void*, f32) __asm__("Fn_7100F0124C") NOCAPTURE;

struct ObjFE8AC0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x74];
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x58];
    void* mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
};

u64 Fn_7100FE8AC0(ObjFE8AC0* self, u64 a1) __asm__("Fn_7100FE8AC0");

// 0x7100FE8AC0
u64 Fn_7100FE8AC0(ObjFE8AC0* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk30;
    f32 v1 = self->mUnkAC;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100FE9328;
    u32 v2 = At<u32>((void*)v0, 0x1C);
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    u32 t0 = (u32)((v2 == 0x8u) ? 0x7u : v2);
    new ((frame + 0x58)) Result(Fn_7100F0124C((u8*)self + 0xC8, a1, (u64)t0, (frame + 0x20), v1));
    u64 v3 = At<u64>(frame, 0x58);
    At<u64>(frame, 0x58) = 0x0;
    u64 v4 = self->mUnkB8;
    if ((u8*)v4 != (u8*)v3) {
        self->mUnkB8 = v3;
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
            u64 v7 = At<u64>(frame, 0x58);
            if (!(v7 == 0)) {
                At<u64>(frame, 0x58) = 0x0;
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                ((void (*)(u64))v9)(v7);
            }
        }
    }
    f32 v10 = self->mUnkAC;
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100FE8E8C;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x58)) Result(Fn_7100F010F4((u8*)self + 0xC8, a1, 0x0, (frame + 0x0), v10));
    u64 v11 = At<u64>(frame, 0x58);
    At<u64>(frame, 0x58) = 0x0;
    u64 v12 = self->mUnkC0;
    u64 m15;
    if ((u8*)v12 != (u8*)v11) {
        self->mUnkC0 = v11;
        u64 m14;
        if (v12 == 0) {
            m14 = v12;
        } else {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
            u64 v15 = At<u64>(frame, 0x58);
            u64 m12;
            if (v15 == 0) {
                m12 = v15;
            } else {
                At<u64>(frame, 0x58) = 0x0;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 r5 = ((u64 (*)(u64))v17)(v15);
                m12 = r5;
            }
            m14 = m12;
        }
        m15 = m14;
    } else {
        m15 = v12;
    }
    self->mUnk120 = self;
    self->mUnk128 = G_7100FE8E3C;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    return m15;
}
