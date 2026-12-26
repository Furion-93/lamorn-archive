// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24");
u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
u64 WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct ObjFB2ECC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3F8];
    u32 mUnk430;  // 0x430
    u8 mPad434[0x4];
    u64 mUnk438;  // 0x438
    u32 mUnk440;  // 0x440
    u8 mPad444[0x4];
    u64 mUnk448;  // 0x448
};

u32 InitFB2ECC(ObjFB2ECC* self, u8* a1, u8* a2);

// 0x7100FB2ECC
u32 InitFB2ECC(ObjFB2ECC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = (u64)(s32)self->mUnk430;
    if ((u32)v0 == 0) {
        return 0xFFFFFFFF;
    }
    self->mUnk440 = 0;
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = At<f32>(a2, 0xC);
    f32 v3 = At<f32>(kDegToRadCF, 0);
    f32 v4 = At<f32>(a2, 0x28);
    f32 v5 = At<f32>(a2, 0x2C);
    u64 v6 = self->mUnk438;
    At<f32>(loc14, 0x4) = v1;
    At<f32>(loc14, 0x8) = v4;
    f32 l0 = v1;
    u64 l1 = (u64)self;
    u64 l2 = v6;
    u64 l3 = v0 << 2;
    for (;;) {  // warm
        u32 v7 = At<u32>(l2, 0);  // warm
        At<u32>(loc14, 0) = v7;  // warm
        u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);  // warm
        u64 m6;  // warm
        if (r0 == 0) {  // warm
            m6 = r0;  // warm
        } else {
            u8* v8 = At<u8*>(r0, 0x20);  // warm
            u64 m4;  // warm
            if (v8 == 0) {  // warm
                m4 = r0;  // warm
            } else {
                u32 t1 = At<u8>(v8, 0x1C) & 0xF8u;  // warm
                u64 m2;  // warm
                if (t1 != 0xD8u) {  // warm
                    m2 = r0;  // warm
                } else {
                    u8* v10 = At<u8*>(v8, 0x38);  // warm
                    u8* v11 = (u8*)self->mUnk30;  // warm
                    f32 v12 = At<f32>(v10, 0x3C);  // warm
                    f32 v13 = At<f32>(v10, 0x44);  // warm
                    At<f32>(loc8, 0x4) = v12 - v2;  // warm
                    At<f32>(loc8, 0x8) = v13 - v5;  // warm
                    At<f32>(loc8, 0) = At<f32>(v11, 0xD4) * v3;  // warm
                    u64 r1 = WithinAngle2D(loc14 + 0x4, loc8 + 0x4, loc8);  // warm
                    u64 m0;  // warm
                    if ((((u32)r1 >> 0) & 1) == 0) {  // warm
                        m0 = r1;  // warm
                    } else {
                        u64 r2 = Fn_71003821FC((u8*)self + 0x440, loc14);  // warm
                        m0 = r2;  // warm
                    }
                    m2 = m0;  // warm
                }
                m4 = m2;  // warm
            }
            m6 = m4;  // warm
        }
        u64 t5 = l3 - 4;  // warm
        if (l3 == 4) {  // warm
            break;  // warm
        }
        l1 = m6;  // cold
        l2 = (u64)l2 + 0x4;  // cold
        l3 = t5;  // cold
    }
    u32 v15 = self->mUnk440;
    u32 m11;
    if (v15 == 0) {
        m11 = 0xFFFFFFFF;
    } else {
        u32 r3 = RandomRangeI(At<u64>((u8*)self->mUnk20, 0x90), 0, (u64)(v15 - 1));
        u8* t7 = (u8*)((u64)((u8*)self->mUnk448) + ((u64)(s32)(u32)r3 << 2));
        m11 = At<u32>(t7, 0);
    }
    return m11;
}
