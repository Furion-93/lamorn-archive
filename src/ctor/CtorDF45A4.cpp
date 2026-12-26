// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100D4CA70(u64, f32, f32) __asm__("Fn_7100D4CA70");

struct ObjDF45A4 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitDF45A4(ObjDF45A4* self, u8* a1);

// 0x7100DF45A4
u32 InitDF45A4(ObjDF45A4* self, u8* a1) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = self->mUnk18;
    At<u32>(loc4, 0x4) = FloatBits(1.0f);
    At<u32>(loc4, 0x8) = FloatBits(1.0f);
    At<u32>(loc4, 0) = 1;
    At<u64>(loc4, 0x14) = 0;
    u64 r0 = ((u64 (*)(u64, void*))VtableEntry(v0, 0x78))(v0, loc4 + 0x18);
    u32 m28;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m28 = 0;
    } else {
        u64 v3 = self->mUnk20;
        u64 r1 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x78))(v3, loc4 + 0x14);
        u32 m24;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m24 = 0;
        } else {
            u64 v6 = self->mUnk28;
            u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x78))(v6, loc4 + 0x8);
            u32 m20;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m20 = 0;
            } else {
                u64 v9 = self->mUnk30;
                u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v9, 0x78))(v9, loc4 + 0x4);
                u32 m16;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m16 = 0;
                } else {
                    u64 v12 = self->mUnk38;
                    u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v12, 0x70))(v12, loc4);
                    u32 m12;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m12 = 0;
                    } else {
                        u32 v15 = At<u32>(loc4, 0);
                        At<u32>(a1, 0) = 0;
                        if (!((s32)v15 < (s32)1)) {
                            f32 l0 = At<f32>(loc4, 0x8);
                            f32 l1 = 1.0f;
                            u64 l2 = 0;
                            bool again;
#pragma nounroll
                            do {  // warm
                                f32 v17 = At<f32>(loc4, 0x14);  // warm
                                f32 r5 = Fn_7100D4CA70(0x100, l0 * At<f32>(loc4, 0x18), l0 * v17);  // warm
                                f32 v19 = At<f32>(a1, 0);  // warm
                                u32 t2 = (u32)l2 + 1;  // warm
                                f32 v20 = At<f32>(loc4, 0x4);  // warm
                                f32 v21 = At<f32>(loc4, 0x8);  // warm
                                [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(r5, l1, v19);  // warm
                                f32 t4 = v21 + v21;  // warm
                                f32 t5 = l1 * v20;  // warm
                                u32 v22 = At<u32>(loc4, 0);  // warm
                                At<f32>(loc4, 0x8) = t4;  // warm
                                At<f32>(a1, 0) = t3;  // warm
                                again = (s32)t2 < (s32)v22;  // warm
                                l0 = t4;  // warm
                                l1 = t5;  // warm
                                l2 = (u64)t2;  // warm
                            } while (again);  // warm
                        }
                        m12 = 1;
                    }
                    m16 = m12;
                }
                m20 = m16;
            }
            m24 = m20;
        }
        m28 = m24;
    }
    return m28;
}
