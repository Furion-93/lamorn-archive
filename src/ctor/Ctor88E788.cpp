// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710088E2E0(void*, void*, void*, void*, void*, void*, void*, void*, u64, u64) __asm__("Fn_710088E2E0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj88E788 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_710088E788(Obj88E788* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_710088E788");

// 0x710088E788
u64 Fn_710088E788(Obj88E788* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m11;
    if (t0 != 0xD8u) {
        m11 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x3C);
        u64 m5;
        if (v1 == 0) {
            m5 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk20;
            u64 v3 = At<u64>((void*)v2, 0x38);
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x357370EB, 0xCFE5C5DF, (frame + 0x10));
            u64 v4 = self->mUnk30;
            u32 v5 = (u32)At<u8>((void*)v4, 0x50);
            u32 m0;
            if (v5 == 0) {
                m0 = 0xFFFFFFFF;  // cold
            } else {
                u64 v6 = self->mUnk20;
                u64 v7 = At<u64>((void*)v6, 0x90);
                u32 v8 = At<u32>((void*)v7, 0xC);
                m0 = v8;
            }
            At<void*>(frame, 0x0) = (frame + 0x10);
            At<u64>(frame, 0x8) = (u64)m0;
            Fn_710088E2E0(a1, (u8*)v4 + 0x8, (u8*)a3 + 0x8, (u8*)self + 0x80, (u8*)a2 + 0xC, (u8*)v3 + 0x30, self, (u8*)a2 + 0x8, (u64)At<void*>(frame, 0x0), (u64)At<u64>(frame, 0x8));
            u64 v9 = At<u64>(frame, 0x18);
            u64 r2 = Fn_Free(v9);
            m5 = r2;
        }
        m11 = m5;
    }
    return m11;
}
