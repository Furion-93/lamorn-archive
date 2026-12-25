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

extern u8 G_710053E024[] __asm__("g_710053E024");
extern u8 G_710078E23C[] __asm__("g_710078E23C");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C") NOCAPTURE;
void Fn_7100A4FACC(void*, void*) __asm__("Fn_7100A4FACC");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_") NOCAPTURE;
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv") NOCAPTURE;

struct ObjA4F944 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x40];
    u64 mUnk88;  // 0x88
};

void InitA4F944(ObjA4F944* self, u8* a1);

// 0x7100A4F944
void InitA4F944(ObjA4F944* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a1, 0x6F0288);
    u64 v1 = At<u64>(a1, 0x6F0290);
    u64 v2 = self->mUnk30;
    new ((loc8 + 0x8)) Result(Fn_71003B8780(v0, v1, (u8*)v2 + 0x8, self));
    Fn_MoveKeyedRefPair6899F4((u8*)self + 0xE0, (loc8 + 0x8));
    Fn_TwoRefs5AD400_Release((loc8 + 0x8));
    u64 v3 = self->mUnk20;
    u32 v4 = (u32)self->mUnk1C;
    u64 v5 = At<u64>((void*)v3, 0x90);
    Fn_71001C2404((u8*)v5 + 0x6C0, (u8*)self + 0x80);
    u64 v6 = self->mUnk88;
    if (!(v6 == 0)) {
        u32 t0 = (u32)(v4 & 0xF8u);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        ((void (*)(u64, void*, u64))v8)(v6, (u8*)self + 0x80, (u64)t1);
    }
    u64 v9 = self->mUnk20;
    u64 r5 = Fn_FindEntity4EA0D0(v9, a1);
    if (!(r5 == 0)) {
        At<void*>(loc8, 0x8) = self;
        At<void*>(loc8, 0x10) = G_710053E024;
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008C1F44(r5, (loc8 + 0x8)));
        u64 v10 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v11 = self->mUnk38;
        if (v11 != v10) {
            self->mUnk38 = v10;
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
                u64 v14 = At<u64>(loc8, 0x0);
                if (!(v14 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(v14);
                }
            }
        }
        At<void*>(loc8, 0x8) = self;
        At<void*>(loc8, 0x10) = G_710078E23C;
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008C1F4C(r5, (loc8 + 0x8)));
        u64 v17 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v18 = self->mUnk40;
        if (v18 != v17) {
            self->mUnk40 = v17;
            if (!(v18 == 0)) {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
                u64 v21 = At<u64>(loc8, 0x0);
                if (!(v21 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64))v23)(v21);
                }
            }
        }
    }
    Fn_7100A4FACC(self, a1);
}
