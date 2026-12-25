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

extern u8 G_71012A33EC[] __asm__("g_71012A33EC");
u64 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
Result Fn_710068E968(void*, void*) __asm__("Fn_710068E968") NOCAPTURE;
u64 Fn_71008256A4(void*, void*, u64) __asm__("Fn_71008256A4");
void Fn_ActiveList43F518_SetActive(void*, void*, u64, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct Obj945ACC {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u8 mUnk90;  // 0x90
};

u64 Fn_7100945ACC(Obj945ACC* self, u8* a1) __asm__("Fn_7100945ACC");

// 0x7100945ACC
u64 Fn_7100945ACC(Obj945ACC* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 r0 = Fn_71008256A4(self, (u8*)a1 + 0x38, 0xEBA385DE);
    void* m9;
    if (r0 == 0) {
        m9 = self;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71012A33EC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_710068E968((u8*)r0 + 0x80, (loc8 + 0x0)));
        u64 v0 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v1 = self->mUnk80;
        if (v1 != v0) {
            self->mUnk80 = v0;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(loc28, 0x0);
                if (!(v4 == 0)) {
                    At<u64>(loc28, 0x0) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        u32 v7 = At<u32>((void*)r0, 0x18);
        self->mUnk88 = v7;
        u32 v8 = At<u32>((void*)r0, 0xD8);
        u32 t0 = (u32)(v8 + 0x1u);
        u32 t1 = (u32)(0xEu >> (t0 & 31));
        u32 t2 = (u32)((t0 < 0x6u) ? 1 : 0);
        u32 t3 = (u32)(t2 & t1);
        self->mUnk90 = (u8)t3;
        m9 = self;
    }
    u64 r4 = Fn_7100065570(m9, (u8*)a1 + 0x38, 0x5B54D8A5, 0x25D40AC3);
    if (!((u32)((u32)r4 + 0x1u) == 0)) {
        u32 t4 = (u32)((u32)r4 & 0x1FFFFu);
        u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v9 = At<u64>((void*)t6, 0x0);
        if (!(v9 == 0)) {
            u32 v10 = At<u32>((void*)v9, 0x18);
            if (!(v10 != (u32)r4)) {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t7 = (u32)(v11 & 0x6u);
                if (!(t7 != 0x2u)) {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r5 = ((u64 (*)(u64))v13)(v9);
                    if (!((u32)r5 != 0xC04D4753u)) {
                        u32 v14 = (u32)At<u8>((void*)v9, 0x38);
                        At<u8>((void*)v9, 0x38) = 0x1;
                        if (!(v14 != 0)) {
                            u32 v15 = (u32)At<u8>((void*)v9, 0x1C);
                            u32 t8 = (u32)(v15 & 0xF8u);
                            if (!(t8 != 0xD8u)) {
                                Fn_ActiveList43F518_SetActive((u8*)v9 + 0x40, a1, v9, 0x1);
                            }
                        }
                        u32 v16 = At<u32>((void*)v9, 0x18);
                        At<u32>((void*)m9, 0x8C) = v16;
                    }
                }
            }
        }
    }
    u64 v17 = At<u64>((void*)m9, 0x48);
    u64 m61;
    if (v17 == 0) {
        m61 = v17;
    } else {
        u32 v18 = (u32)At<u8>((void*)m9, 0x1C);
        u32 t9 = (u32)(v18 & 0xF8u);
        u32 v19 = (u32)At<u8>((void*)m9, 0x90);
        u64 v20 = At<u64>((void*)v17, 0x0);
        u32 t10 = (u32)(((t9 == 0xD8u) ? v19 != 0x0u : 0) ? 1 : 0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r7 = ((u64 (*)(u64, void*, u64))v21)(v17, (u8*)m9 + 0x40, (u64)t10);
        m61 = r7;
    }
    return m61;
}
