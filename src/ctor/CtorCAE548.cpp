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

extern u8 G_7100CAE744[] __asm__("g_7100CAE744");
extern u8 G_7100CAE838[] __asm__("g_7100CAE838");
extern u8 G_710120CCD0[] __asm__("g_710120CCD0");
extern u8 G_71019E7C70[] __asm__("g_71019E7C70") __attribute__((aligned(8)));
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
Result Fn_7100362E00(void*, u64) __asm__("Fn_7100362E00");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
u64 Fn_710074EC6C(void*, void*) __asm__("Fn_710074EC6C");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjCAE548 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x358];
    u32 mUnk3F0;  // 0x3F0
};

u64 InitCAE548(ObjCAE548* self, u8* a1);

// 0x7100CAE548
u64 InitCAE548(ObjCAE548* self, u8* a1) {
    alignas(8) u8 loc8[0x2B8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u8* early0 = (u8*)self + 0x40;
    Fn_71001C2404((u8*)v1 + 0xEC0, early0);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u64 v4 = At<u64>((void*)v2, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v2, early0, (u64)t1);
    }
    u64 v6 = At<u64>(a1, 0x30);
    At<u64>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x8) = G_710120CCD0;
    At<void*>(loc8, 0x0) = self;
    new ((loc8 + 0x2B0)) Result(Fn_710074EA38((u8*)v6 + 0x48, (loc8 + 0x0)));
    u64 v7 = At<u64>(loc8, 0x2B0);
    At<u64>(loc8, 0x2B0) = 0x0;
    u64 v8 = self->mUnk80;
    if (v8 != v7) {
        self->mUnk80 = v7;  // cold
        if (!(v8 == 0)) {  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            ((void (*)(u64))v10)(v8);  // cold
            u64 v11 = At<u64>(loc8, 0x2B0);  // cold
            if (!(v11 == 0)) {  // cold
                At<u64>(loc8, 0x2B0) = 0x0;  // cold
                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                ((void (*)(u64))v13)(v11);  // cold
            }
        }
    }
    u64 v14 = self->mUnk30;
    u64 v15 = self->mUnk20;
    u32 v16 = At<u32>((void*)v14, 0x80);
    self->mUnk3F0 = v16;
    u64 r5 = Fn_FindEntity4EA0D0(v15, a1);
    if (!(r5 == 0)) {
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<void*>(loc8, 0x8) = G_7100CAE744;
        At<void*>(loc8, 0x0) = self;
        new ((loc8 + 0x2B0)) Result(Fn_71003E6A4C(r5, (loc8 + 0x0)));
        u64 v17 = At<u64>(loc8, 0x2B0);
        At<u64>(loc8, 0x2B0) = 0x0;
        u64 v18 = self->mUnk88;
        if (v18 != v17) {
            self->mUnk88 = v17;  // cold
            if (!(v18 == 0)) {  // cold
                u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                ((void (*)(u64))v20)(v18);  // cold
                u64 v21 = At<u64>(loc8, 0x2B0);  // cold
                if (!(v21 == 0)) {  // cold
                    At<u64>(loc8, 0x2B0) = 0x0;  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
            }
        }
    }
    u32 v24 = At<u32>(G_71019E7C70, 0);
    u64 r9 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v24);
    if (!(r9 == 0)) {
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<void*>(loc8, 0x8) = G_7100CAE838;
        At<void*>(loc8, 0x0) = self;
        new ((loc8 + 0x2B0)) Result(Fn_7100619D7C(r9, (loc8 + 0x0)));
        u64 v25 = At<u64>(loc8, 0x2B0);
        At<u64>(loc8, 0x2B0) = 0x0;
        u64 v26 = self->mUnk90;
        if (v26 != v25) {
            self->mUnk90 = v25;  // cold
            if (!(v26 == 0)) {  // cold
                u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                ((void (*)(u64))v28)(v26);  // cold
                u64 v29 = At<u64>(loc8, 0x2B0);  // cold
                if (!(v29 == 0)) {  // cold
                    At<u64>(loc8, 0x2B0) = 0x0;  // cold
                    u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                    u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                    ((void (*)(u64))v31)(v29);  // cold
                }
            }
        }
    }
    u64 v32 = self->mUnk30;
    u64 v33 = self->mUnk20;
    new ((loc8 + 0x0)) Result(Fn_7100362E00((u8*)v32 + 0x84, v33));
    u64 r14 = Fn_710074EC6C((u8*)self + 0x9B0, (loc8 + 0x0));
    u32 v34 = (u32)At<u8>(loc8, 0x2A8);
    u64 m36;
    if (v34 == 0) {
        m36 = r14;
    } else {
        u64 v35 = At<u64>(loc8, 0x298);
        u64 r15 = Fn_Free(v35);
        m36 = r15;
    }
    return m36;
}
