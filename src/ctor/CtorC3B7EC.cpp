// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C3B908[] __asm__("g_7100C3B908");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7638[] __asm__("g_71017B7638");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC3B7EC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 InitC3B7EC(ObjC3B7EC* self, u8* a1);

// 0x7100C3B7EC
u64 InitC3B7EC(ObjC3B7EC* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u8* early0 = (u8*)self + 0x40;
    Fn_71001C2404((u8*)v1 + 0x1C0, early0);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v4 = At<u64>((void*)v2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v2, early0, (u64)t1);
    }
    u64 t2 = (u64)(a1) + 0x6F0260ull;
    u64 v6 = At<u64>((void*)t2, 0x0);
    u64 t3 = (u64)(v6 + 0x1080ull);
    u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r2, 0x0) = G_71017B7638;
    At<u64>((void*)r2, 0x8) = 0x0;
    At<u64>((void*)r2, 0x10) = 0x0;
    At<void*>((void*)r2, 0x18) = self;
    At<void*>((void*)r2, 0x20) = G_7100C3B908;
    At<u64>((void*)r2, 0x28) = 0x0;
    At<u64>((void*)r2, 0x30) = 0x0;
    At<u64>((void*)r2, 0x38) = t3;
    u64 v7 = At<u64>((void*)v6, 0x1088);
    At<u64>((void*)r2, 0x8) = v7;
    At<u64>((void*)r2, 0x10) = 0x0;
    if (!(v7 == 0)) {
        At<u64>((void*)v7, 0x10) = r2;
    }
    u64 v8 = At<u64>((void*)v6, 0x1090);
    At<void*>((void*)v6, 0x1090) = (u8*)v8 + 0x1;
    u64 v9 = At<u64>((void*)v6, 0x1080);
    if (v9 == 0) {
        At<u64>((void*)t3, 0x0) = r2;  // cold
    }
    u64 v10 = At<u64>((void*)v6, 0x1088);
    if (!(v10 != v7)) {
        At<u64>((void*)v6, 0x1088) = r2;
    }
    u64 v11 = self->mUnk80;
    if (v11 != r2) {
        self->mUnk80 = r2;  // warm 1
        if (v11 == 0) {  // warm 1
            return r2;  // warm 1
        } else {
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            return ((u64 (*)(u64, u64))v13)(v11, v13);  // warm 1
        }
    } else {
        return r2;
    }
}
