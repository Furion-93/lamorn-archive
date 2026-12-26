// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_71007C2520(void*, u64) __asm__("Fn_71007C2520");
void ConstructAssetRef(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj7C23D4 {
    u8 mPad00[0x20];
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
    PruneEntries406FE8(self);
    u64 v1 = (u64)(s32)At<u32>((u8*)self->mUnk30, 0x38);
    Floats4f r1 = Fn_71007C2520((u8*)self + 0x38, v1);
    u8* v2 = (u8*)self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>(v2, 0x38);
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>(v2, 0x40);
        u8* t1 = (u8*)((u64)((u64)((frame + 0)) | 4));
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = v4;
        u64 l5 = v3 << 4;
        for (;;) {
            if (At<u64>((void*)l4, 0) == 0) {
                if (At<u64>((void*)l4, 0x8) != 0) {
                    u8* v7 = (u8*)self->mUnk20;
                    At<u32>(frame, 0) = 0x444C4F47;
                    u64 v8 = At<u64>((void*)l4, 0);
                    u64 v9 = At<u64>((void*)l4, 0x8);
                    u64 v10 = At<u64>(gLoader, 0);
                    At<u64>(t1, 0) = v8;
                    At<u64>(t1, 0x8) = v9;
                    u8* v11 = At<u8*>(v7, 0x90);
                    u64 v12 = At<u64>(v11, 0x10);
                    u64 v13 = At<u64>(v11, 0x18);
                    At<u64>(frame, 0x28) = 0;
                    At<u64>(frame, 0x14) = v12;
                    At<u64>(frame, 0x1C) = v13;
                    u64 v15 = (u64)VtableEntry(v10, 0x20);
                    new ((frame + 0x30)) Result(((Result (*)(u64, void*))v15)(v10, (frame + 0)));
                    u32 v16 = self->mUnk38;
                    u32 v17 = self->mUnk3C;
                    u32 m0;
                    if ((s32)v16 >= (s32)v17) {
                        u32 t2 = (u32)(v17 << 1);  // cold
                        u32 t3 = (u32)((v17 == 0) ? 4 : t2);  // cold
                        u64 t4 = (u64)(s32)t3;  // cold
                        Fn_71007C2520((u8*)self + 0x38, t4);  // cold
                        m0 = self->mUnk38;  // cold
                    } else {
                        m0 = v16;
                    }
                    u64 v19 = self->mUnk40;
                    u32 t5 = (u32)(m0 + 1);
                    self->mUnk38 = t5;
                    u64 t6 = (u64)(v19 + (u64)(s64)(s32)m0 * (u64)(s64)(s32)0x18u);
                    ConstructAssetRef(t6, (frame + 0x30));
                    u8* r5 = (u8*)AssetRef_Get(t6);
                    At<u64>((void*)t6, 0x10) = At<u64>(r5, 0x8);
                    Fn_7100019F00((frame + 0x30));
                }
            } else {
                u8* v21 = (u8*)self->mUnk20;
                At<u32>(frame, 0) = 0x444C4F47;
                u64 v22 = At<u64>((void*)l4, 0);
                u64 v23 = At<u64>((void*)l4, 0x8);
                u64 v24 = At<u64>(gLoader, 0);
                At<u64>(t1, 0) = v22;
                At<u64>(t1, 0x8) = v23;
                u8* v25 = At<u8*>(v21, 0x90);
                u64 v26 = At<u64>(v25, 0x10);
                u64 v27 = At<u64>(v25, 0x18);
                At<u64>(frame, 0x28) = 0;
                At<u64>(frame, 0x14) = v26;
                At<u64>(frame, 0x1C) = v27;
                u64 v29 = (u64)VtableEntry(v24, 0x20);
                new ((frame + 0x30)) Result(((Result (*)(u64, void*))v29)(v24, (frame + 0)));
                u32 v30 = self->mUnk38;
                u32 v31 = self->mUnk3C;
                u32 m5;
                if ((s32)v30 >= (s32)v31) {
                    u32 t7 = (u32)(v31 << 1);  // cold
                    u32 t8 = (u32)((v31 == 0) ? 4 : t7);  // cold
                    u64 t9 = (u64)(s32)t8;  // cold
                    Fn_71007C2520((u8*)self + 0x38, t9);  // cold
                    m5 = self->mUnk38;  // cold
                } else {
                    m5 = v30;
                }
                u64 v33 = self->mUnk40;
                u32 t10 = (u32)(m5 + 1);
                self->mUnk38 = t10;
                u64 t11 = (u64)(v33 + (u64)(s64)(s32)m5 * (u64)(s64)(s32)0x18u);
                ConstructAssetRef(t11, (frame + 0x30));
                u8* r10 = (u8*)AssetRef_Get(t11);
                At<u64>((void*)t11, 0x10) = At<u64>(r10, 0x8);
                Fn_7100019F00((frame + 0x30));
            }
            u64 t12 = l5 - 0x10ull;
            if (l5 == 0x10ull) {
                break;
            }
            l4 = (u64)((u64)l4 + 0x10);
            l5 = t12;
        }
    }
}
