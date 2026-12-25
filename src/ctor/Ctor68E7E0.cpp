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

extern u8 G_71007A2F34[] __asm__("g_71007A2F34");
extern u8 G_7100D27A00[] __asm__("g_7100D27A00");
extern u8 G_7100D27A24[] __asm__("g_7100D27A24");
extern u8 G_7101ABB664[] __asm__("g_7101ABB664") __attribute__((aligned(4)));
u64 Fn_710068E640(void*, void*, u64) __asm__("Fn_710068E640");
Result Fn_710068E960(u64, void*) __asm__("Fn_710068E960");
Result Fn_710068E968(void*, void*) __asm__("Fn_710068E968");
Result Fn_710068EA8C(void*, void*) __asm__("Fn_710068EA8C");
void Fn_710068EBC0(void*, void*) __asm__("Fn_710068EBC0");
u64 Fn_FindEntity68E6FC(u64, void*) __asm__("_Z16FindEntity68E6FCRK8ParamSetP11EntityWorld");

struct Obj68E7E0 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 Fn_710068E7E0(Obj68E7E0* self, u8* a1) __asm__("Fn_710068E7E0");

// 0x710068E7E0
u64 Fn_710068E7E0(Obj68E7E0* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    Fn_710068EBC0(self, (u8*)self + 0x40);
    u32 v0 = At<u32>(G_7101ABB664, 0);
    u64 r1 = Fn_710068E640(self, (u8*)a1 + 0x38, (u64)v0);
    if (!(r1 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100D27A00;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_710068E968((u8*)r1 + 0x88, (loc0 + 0x0)));
        u64 v1 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v2 = self->mUnk88;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk88 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc38, 0x0);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        At<u64>(loc0, 0x10) = 0x0;
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100D27A24;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_710068EA8C((u8*)r1 + 0xA0, (loc0 + 0x0)));
        u64 v8 = At<u64>(loc38, 0x0);
        u64 v9 = self->mUnk90;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk90 = v8;  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
        }
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v12 = At<u64>((void*)t0, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x20);
    u64 m20;
    if (v13 == 0) {
        m20 = v13;
    } else {
        u64 r7 = Fn_FindEntity68E6FC(v13, a1);
        u64 m19;
        if (r7 == 0) {
            m19 = r7;
        } else {
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_71007A2F34;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_710068E960(r7, (loc0 + 0x0)));
            u64 v14 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v15 = self->mUnk80;
            u64 m18;
            if ((u8*)v15 != (u8*)v14) {
                self->mUnk80 = v14;  // cold
                u64 m17;  // cold
                if (v15 == 0) {  // cold
                    m17 = v15;  // cold
                } else {
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(u64))v17)(v15);  // cold
                    u64 v18 = At<u64>(loc38, 0x0);  // cold
                    u64 m15;  // cold
                    if (v18 == 0) {  // cold
                        m15 = v18;  // cold
                    } else {
                        At<u64>(loc38, 0x0) = 0x0;  // cold
                        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                        u64 r10 = ((u64 (*)(u64))v20)(v18);  // cold
                        m15 = r10;  // cold
                    }
                    m17 = m15;  // cold
                }
                m18 = m17;  // cold
            } else {
                m18 = v15;
            }
            m19 = m18;
        }
        m20 = m19;
    }
    return m20;
}
