// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710088E2E0(void*, void*, void*, void*, u64, void*, void*, void*, u64, u64) __asm__("Fn_710088E2E0");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjFBD5C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_7100FBD5C4(ObjFBD5C4* self, u8* a1) __asm__("Fn_7100FBD5C4");

// 0x7100FBD5C4
void Fn_7100FBD5C4(ObjFBD5C4* self, u8* a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x40];
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x357370EB, 0xCFE5C5DF, (loc10 + 0x10));
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x50);
    u32 m0;
    if (v1 == 0) {
        m0 = 0xFFFFFFFF;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0x90);
        u32 v4 = At<u32>((void*)v3, 0xC);
        m0 = v4;
    }
    u64 v5 = At<u64>((void*)v0, 0x8);
    u64 v6 = At<u64>((void*)v0, 0x10);
    At<u64>(loc10, 0x0) = v5;
    At<u64>(loc10, 0x8) = v6;
    u64 t0 = (u64)(v5 | v6);
    if (t0 == 0) {
        u64 v7 = At<u64>((void*)v0, 0x1C);  // cold
        u64 v8 = At<u64>((void*)v0, 0x24);  // cold
        At<u64>(loc10, 0x0) = v7;  // cold
        At<u64>(loc10, 0x8) = v8;  // cold
    }
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0x38);
    At<void*>(loc0, 0x0) = (loc10 + 0x10);
    At<u64>(loc0, 0x8) = (u64)m0;
    Fn_710088E2E0(a1, (loc10 + 0x0), (u8*)self + 0xD4, (u8*)self + 0x80, v10, (u8*)v10 + 0x30, self, (u8*)self + 0xE8, (u64)At<void*>(loc0, 0x0), (u64)At<u64>(loc0, 0x8));
    u64 v11 = At<u64>(loc10, 0x18);
    Fn_Free(v11);
}
