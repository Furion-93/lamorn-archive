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

extern u8 G_7100CD0D94[] __asm__("g_7100CD0D94");
extern u8 G_7100CD0F04[] __asm__("g_7100CD0F04");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjCD0C80 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xC];
    u8 mUnk94;  // 0x94
};

u64 InitCD0C80(ObjCD0C80* self, u64 a1);

// 0x7100CD0C80
u64 InitCD0C80(ObjCD0C80* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x1C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u32 v3 = (u32)self->mUnk94;
        u32 v4 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v4 & 0xF8u);
        u64 v5 = At<u64>((void*)v2, 0x0);
        u32 t1 = (u32)(((v3 != 0x0u) ? t0 == 0xD8u : 0) ? 1 : 0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64, void*, u64))v6)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 v7 = self->mUnk20;
    u64 r2 = Fn_FindEntity4EA0D0(v7, a1);
    u64 m8;
    if (r2 == 0) {
        m8 = r2;
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CD0D94;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r2, (frame + 0x0)));
        u64 v8 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v9 = self->mUnk80;
        if (v9 != v8) {
            self->mUnk80 = v8;
            if (!(v9 == 0)) {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
                u64 v12 = At<u64>(frame, 0x38);
                if (!(v12 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CD0F04;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        u64 r6 = Fn_71008A3E60(r2, 0x2B726F4, (frame + 0x0));
        m8 = r6;
    }
    return m8;
}
