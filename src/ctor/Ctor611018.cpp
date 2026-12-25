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

extern u8 G_71000876F0[] __asm__("g_71000876F0");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_71005268C4(void*, void*) __asm__("Fn_71005268C4");
Result Fn_7100611150(void*, void*) __asm__("Fn_7100611150") NOCAPTURE;
u64 Fn_71006111E4(void*, void*, u64) __asm__("Fn_71006111E4");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj611018 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x70];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
};

u64 Init611018(Obj611018* self, u8* a1);

// 0x7100611018
u64 Init611018(Obj611018* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD6B7D86D);
    if ((u32)((u32)r1 + 0x1u) != 0) {
        u64 r2 = Fn_71006111E4(self, (u8*)a1 + 0x38, 0xD6B7D86D);  // cold
        if (r2 == 0) {  // cold
            u64 v0 = self->mUnk20;  // cold
            u64 v1 = At<u64>((void*)v0, 0x90);  // cold
            Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);  // cold
        } else {
            At<void*>(loc8, 0x0) = self;  // cold
            At<void*>(loc8, 0x8) = G_71000876F0;  // cold
            At<u64>(loc8, 0x10) = 0x0;  // cold
            At<u64>(loc8, 0x18) = 0x0;  // cold
            new ((loc28 + 0x0)) Result(Fn_7100611150((u8*)r2 + 0xC8, (loc8 + 0x0)));  // cold
            u64 v2 = At<u64>(loc28, 0x0);  // cold
            u64 v3 = self->mUnkC0;  // cold
            if (v3 != v2) {  // cold
                self->mUnkC0 = v2;  // cold
                if (!(v3 == 0)) {  // cold
                    u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                    u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                    ((void (*)(u64))v5)(v3);  // cold
                }
            }
            u64 v6 = At<u64>((void*)r2, 0x48);  // warm 1
            if (!(v6 == 0)) {  // warm 1
                u32 v7 = (u32)At<u8>((void*)r2, 0x1C);  // warm 1
                u32 t0 = (u32)(v7 & 0xF8u);  // warm 1
                u64 v8 = At<u64>((void*)r2, 0xC8);  // warm 1
                u64 v9 = At<u64>((void*)v6, 0x0);  // warm 1
                u32 t1 = (u32)(((t0 != 0xD8u) ? v8 != 0x0ull : 1) ? 1 : 0);  // warm 1
                u64 v10 = At<u64>((void*)v9, 0x10);  // warm 1
                ((void (*)(u64, void*, u64))v10)(v6, (u8*)r2 + 0x40, (u64)t1);  // warm 1
            }
        }
    } else {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>((void*)v11, 0x90);
        Fn_71001C2404((u8*)v12 + 0x2C0, (u8*)self + 0x40);
    }
    u64 v13 = self->mUnk48;
    if (!(v13 == 0)) {
        u32 v14 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v14 & 0xF8u);
        u64 v15 = self->mUnkC8;
        u64 v16 = At<u64>((void*)v13, 0x0);
        u32 t3 = (u32)(((t2 != 0xD8u) ? v15 != 0x0ull : 1) ? 1 : 0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        ((void (*)(u64, void*, u64))v17)(v13, (u8*)self + 0x40, (u64)t3);
    }
    return Fn_71005268C4(self, a1);
}
