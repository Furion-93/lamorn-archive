// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_71007C2520(void*, u64) __asm__("Fn_71007C2520");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj7C23D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Init7C23D4(Obj7C23D4* self);

// 0x71007C23D4
void Init7C23D4(Obj7C23D4* self) {
    alignas(16) u8 frame[0x40];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x38);
    Floats4f r1 = Fn_71007C2520((u8*)self + 0x38, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x38);
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>((void*)v2, 0x40);
        u64 t0 = (u64)(v3 << 4);
        u64 t1 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = v4;
        u64 l5 = t0;
        for (;;) {
            u64 v5 = At<u64>((void*)l4, 0x0);
            if (v5 == 0) {
                u64 v6 = At<u64>((void*)l4, 0x8);
                if (v6 != 0) {
                    u64 v7 = self->mUnk20;
                    At<u32>(frame, 0x0) = 0x444C4F47;
                    u64 v8 = At<u64>((void*)l4, 0x0);
                    u64 v9 = At<u64>((void*)l4, 0x8);
                    u64 v10 = At<u64>(G_7101874E00, 0);
                    At<u64>((void*)t1, 0x0) = v8;
                    At<u64>((void*)t1, 0x8) = v9;
                    u64 v11 = At<u64>((void*)v7, 0x90);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u64 v13 = At<u64>((void*)v11, 0x18);
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x14) = v12;
                    At<u64>(frame, 0x1C) = v13;
                    u64 v14 = At<u64>((void*)v10, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x20);
                    new ((frame + 0x30)) Result(((Result (*)(u64, void*))v15)(v10, (frame + 0x0)));
                    u32 v16 = self->mUnk38;
                    u32 v17 = self->mUnk3C;
                    u32 m0;
                    if ((s32)v16 >= (s32)v17) {
                        u32 t2 = (u32)(v17 << 1);  // cold
                        u32 t3 = (u32)((v17 == 0x0u) ? 0x4u : t2);  // cold
                        u64 t4 = (u64)(s32)t3;  // cold
                        Fn_71007C2520((u8*)self + 0x38, t4);  // cold
                        u32 v18 = self->mUnk38;  // cold
                        m0 = v18;  // cold
                    } else {
                        m0 = v16;
                    }
                    u64 v19 = self->mUnk40;
                    u32 t5 = (u32)(m0 + 0x1u);
                    self->mUnk38 = t5;
                    u64 t6 = (u64)(v19 + (u64)(s64)(s32)m0 * (u64)(s64)(s32)0x18u);
                    Fn_AssetRef_C1ERKS_(t6, (frame + 0x30));
                    u64 r5 = Fn_AssetRef_Get(t6);
                    u64 v20 = At<u64>((void*)r5, 0x8);
                    At<u64>((void*)t6, 0x10) = v20;
                    Fn_7100019F00((frame + 0x30));
                }
            } else {
                u64 v21 = self->mUnk20;
                At<u32>(frame, 0x0) = 0x444C4F47;
                u64 v22 = At<u64>((void*)l4, 0x0);
                u64 v23 = At<u64>((void*)l4, 0x8);
                u64 v24 = At<u64>(G_7101874E00, 0);
                At<u64>((void*)t1, 0x0) = v22;
                At<u64>((void*)t1, 0x8) = v23;
                u64 v25 = At<u64>((void*)v21, 0x90);
                u64 v26 = At<u64>((void*)v25, 0x10);
                u64 v27 = At<u64>((void*)v25, 0x18);
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x14) = v26;
                At<u64>(frame, 0x1C) = v27;
                u64 v28 = At<u64>((void*)v24, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x20);
                new ((frame + 0x30)) Result(((Result (*)(u64, void*))v29)(v24, (frame + 0x0)));
                u32 v30 = self->mUnk38;
                u32 v31 = self->mUnk3C;
                u32 m5;
                if ((s32)v30 >= (s32)v31) {
                    u32 t7 = (u32)(v31 << 1);  // cold
                    u32 t8 = (u32)((v31 == 0x0u) ? 0x4u : t7);  // cold
                    u64 t9 = (u64)(s32)t8;  // cold
                    Fn_71007C2520((u8*)self + 0x38, t9);  // cold
                    u32 v32 = self->mUnk38;  // cold
                    m5 = v32;  // cold
                } else {
                    m5 = v30;
                }
                u64 v33 = self->mUnk40;
                u32 t10 = (u32)(m5 + 0x1u);
                self->mUnk38 = t10;
                u64 t11 = (u64)(v33 + (u64)(s64)(s32)m5 * (u64)(s64)(s32)0x18u);
                Fn_AssetRef_C1ERKS_(t11, (frame + 0x30));
                u64 r10 = Fn_AssetRef_Get(t11);
                u64 v34 = At<u64>((void*)r10, 0x8);
                At<u64>((void*)t11, 0x10) = v34;
                Fn_7100019F00((frame + 0x30));
            }
            u64 t12 = (u64)(l5 - 0x10ull);
            if (l5 != 0x10ull) {
                u64 nl4 = (u64)((u64)l4 + 0x10);
                u64 nl5 = t12;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}

