// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_71017919C0[] __asm__("g_71017919C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct Obj36F814 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Fn_710036F814(Obj36F814* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710036F814");

// 0x710036F814
u64 Fn_710036F814(Obj36F814* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_71017919C0;
    if (v0 != 0) {
        if ((s32)At<u32>((void*)v0, 0x18) >= (s32)1) {
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = 0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u8* t0 = (u8*)((u64)(At<u8*>((void*)v0, 0x20)) + (l11 << 3));
                u64 v3 = At<u64>(t0, 0);
                Floats4f r0 = ((Floats4f (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x128)))(v3);
                u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x18);
                if ((s64)(u64)((u8*)l11 + 0x1) < (s64)v6) {
                    l0 = r0.f0;
                    l1 = r0.f1;
                    l2 = r0.f2;
                    l3 = r0.f3;
                    l8 = 0;
                    l9 = 0;
                    l11 = (u64)(u8*)l11 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk10;
            if (v7 != 0) {
                __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
                FreeGameMemory(At<u64>((void*)v7, 0x20));
                FreeGameMemory(v7);
            }
        } else {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
            FreeGameMemory(At<u64>((void*)v0, 0x20));
            FreeGameMemory(v0);
        }
        self->mUnk10 = 0;
    }
    u64 v10 = self->mUnk18;
    if (v10 != 0) {
        self->mUnk18 = 0;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
    }
    u64 v13 = self->mUnk20;
    if (v13 != 0) {
        self->mUnk20 = 0;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);
    }
    u64 v16 = self->mUnk28;
    if (v16 != 0) {
        self->mUnk28 = 0;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v16, 0), 0x8)))(v16);
    }
    u64 v19 = self->mUnk30;
    u64 m60;
    if (v19 != 0) {
        self->mUnk30 = 0;
        u8* t12 = (u8*)((u64)((u8*)G_710182C358) + (((v19 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v22 = At<u64>(t12, 0);
        u64 t13 = (u64)((v22 == 0) ? G_710182C368 : v22);
        u64 m54;
        if (t13 == 0) {
            m54 = v19;
        } else {
            Pair2 p8 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t13, 0), 0x30)))(t13, v19);
            u64 r8 = p8.x;
            m54 = p8.y;
        }
        m60 = m54;
    } else {
        m60 = v19;
    }
    u64 v26 = self->mUnk28;
    u64 m66;
    if (v26 == 0) {
        m66 = m60;
    } else {
        self->mUnk28 = 0;
        Pair2 p9 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v26, 0), 0x8)))(v26, m60);
        u64 r9 = p9.x;
        m66 = p9.y;
    }
    u64 v29 = self->mUnk20;
    u64 m72;
    if (v29 != 0) {
        self->mUnk20 = 0;
        Pair2 p10 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v29, 0), 0x8)))(v29, m66);
        u64 r10 = p10.x;
        m72 = p10.y;
    } else {
        m72 = m66;
    }
    u64 v32 = self->mUnk18;
    u64 m78;
    u64 m77;
    if (v32 != 0) {
        self->mUnk18 = 0;
        Pair2 p11 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v32, 0), 0x8)))(v32, m72);
        m78 = p11.y;
        m77 = p11.x;
    } else {
        m78 = m72;
        m77 = v32;
    }
    u64 v35 = self->mUnk10;
    self->mVtable = gCountedRecordVtbl0;
    u64 m85;
    if (v35 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>((void*)v35, 0x20));
        u64 r13 = FreeGameMemory(v35);
        self->mUnk10 = 0;
        m85 = r13;
    } else {
        m85 = m77;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    return m85;
}
