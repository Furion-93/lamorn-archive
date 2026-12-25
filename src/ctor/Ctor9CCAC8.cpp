// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71007AEE1C(void*, u64, void*, u64, void*) __asm__("Fn_71007AEE1C");
Result Fn_71009CCD00(void*, void*) __asm__("Fn_71009CCD00");
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct Obj9CCAC8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xD4];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x10];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
    u8 mPad398[0x200];
    u32 mUnk598;  // 0x598
    u8 mPad59C[0x31];
    u8 mUnk5CD;  // 0x5CD
};

void Init9CCAC8(Obj9CCAC8* self, u64 a1, u8* a2);

// 0x71009CCAC8
void Init9CCAC8(Obj9CCAC8* self, u64 a1, u8* a2) {
    alignas(8) u8 loc58[0xA8];
    alignas(8) u8 loc8[0x50];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        new ((loc58 + 0x98)) Result(Fn_71009CCD00(self, (u8*)a2 + 0x8));
        u64 v1 = At<u64>(loc58, 0x98);
        if (!(v1 == 0)) {
            u32 v2 = self->mUnk1E0;
            if (v2 != 0) {
                u32 t1 = (u32)(v2 - 0x1u);
                u64 v3 = self->mUnk390;
                u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x28u);
                u64 t3 = (u64)((u8*)v3) + t2;
                u64 v4 = At<u64>((void*)t3, 0x0);
                u32 v5 = (u32)self->mUnk5CD;
                if ((v4 != 0x0ull) ? v5 == 0x0u : 1) {
                    At<u8>(loc8, 0x48) = 0x0;
                    Fn_71007AEE1C(self, a1, (loc58 + 0x98), 0x0, (loc8 + 0x0));
                } else {
                    u64 v6 = self->mUnk20;
                    At<u8>(loc58, 0x90) = 0x0;
                    At<void*>(loc58, 0x50) = G_71017F3AB0;
                    At<u64>(loc58, 0x58) = v6;
                    u32 v7 = self->mUnkE0;
                    u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                    u64 v8 = At<u64>((void*)t6, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    ((void (*)(u64))v10)(v8);
                    u64 r3 = Fn_FindLinkedKind5ADAFC(v8, a1);
                    u32 m0;
                    if (r3 != 0) {
                        At<u8>(loc58, 0x40) = 0x0;
                        At<void*>(loc58, 0x0) = G_71017BF900;
                        At<u64>(loc58, 0x8) = r3;
                        m0 = 0x1;
                    } else {
                        m0 = 0x0;
                    }
                    At<u8>(loc58, 0x48) = (u8)m0;
                    u64 v11 = At<u64>((void*)v1, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    bool r4 = ((bool (*)(u64, u64, void*, void*))v12)(v1, a1, (loc58 + 0x50), (loc58 + 0x0));
                    if (r4) {
                        u64 v13 = self->mUnk1B8;
                        if (v13 != v1) {
                            ReleaseRefAtWarm1((u8*)self + 0x1C0);
                            u64 v18 = At<u64>(loc58, 0x98);
                            u64 v19 = At<u64>(loc58, 0xA0);
                            self->mUnk1B8 = v18;
                            self->mUnk1C0 = v19;
                            __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        ReleaseRefAtWarm1((u8*)self + 0x1D0);
                        self->mUnk1C8 = 0x0;
                        At<void*>(self, 0x1D0) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        self->mUnk598 = 0x0;
                    }
                    u32 v24 = (u32)At<u8>(loc58, 0x48);
                    if (!(v24 == 0)) {
                        u64 v25 = At<u64>(loc58, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        ((void (*)(void*))v26)((loc58 + 0x0));
                    }
                }
            } else {
                At<u8>(loc8, 0x48) = 0x0;
                Fn_71007AEE1C(self, a1, (loc58 + 0x98), 0x0, (loc8 + 0x0));
            }
        }
        ReleaseRefAtWarm1((u8*)loc58 + 0xA0);
    }
}
