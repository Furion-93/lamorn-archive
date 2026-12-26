// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
u64 Fn_71007AF394(u64, u64, void*, u64) __asm__("Fn_71007AF394");
u64 Target960698Of(u64, u64) __asm__("Fn_71007BDA48");
void Dispatch(void*, u64, void*) __asm__("Fn_71008183F4");
void ConstructRecord5F88A0(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA62168 {
    u8 mPad00[0xA40];
    u64 mUnkA40;  // 0xA40
    u8 mPadA48[0x58];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x540];
    u32 mUnk1038;  // 0x1038
    u32 mUnk103C;  // 0x103C
    u8 mPad1040[0x58];
    u32 mUnk1098;  // 0x1098
};

void InitA62168(ObjA62168* self, u64 a1, u8* a2, f32 f0);

// 0x7100A62168
void InitA62168(ObjA62168* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = (u64)(s32)self->mUnkAE8;
    void* m18;
    if ((u32)v0 == 0) {
        m18 = a2;
    } else {
        u64 v1 = self->mUnkAF0;
        void* m14;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0 << 2;
        u64 l3 = v1;
        for (;;) {  // warm
            u64 v2 = (u64)(s32)At<u32>(l3, 0);  // warm
            u8* t1 = (u8*)((u64)((u8*)self->mUnkAB0) + (v2 << 2));  // warm
            u64 v4 = (u64)(s32)At<u32>(t1, 0);  // warm
            u64 v5 = self->mUnkAA0;  // warm
            u8* t2 = (u8*)((u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu));  // warm
            u32 v7 = At<u32>(t2, 0x7C);  // warm
            At<u32>(t2, 0x70) = At<u32>(t2, 0x70) & 0xFFFFFFFEu;  // warm
            u32 v8 = At<u32>(kNoRef, 0x10);  // warm
            u64 v9 = At<u64>(kNoRef, 0);  // warm
            u64 v10 = At<u64>(kNoRef, 0x8);  // warm
            At<u64>(t2, 0x3C) = v9;  // warm
            At<u64>(t2, 0x44) = v10;  // warm
            At<u32>(t2, 0x4C) = v8;  // warm
            u64 r0 = Target960698Of(a1, (u64)v7);  // warm
            u64 m9;  // warm
            void* m11;  // warm
            if (r0 == 0) {  // warm
                m9 = r0;  // warm
                m11 = a2;  // warm
            } else {
                u32 v11 = At<u16>(r0, 0xDBE);  // warm
                u64 m6;  // warm
                if ((u32)(v11 & 0x140u) != 0) {  // warm
                    u32 v12 = At<u32>(a2, 0);  // warm  // cold
                    u64 m0;  // warm  // cold
                    if (v12 == 0x1344B4AAu) {  // warm  // cold
                        u64 v13 = (u64)(s32)self->mUnk1098;  // warm
                        u64 v14 = self->mUnkA40;  // warm
                        u64 t4 = v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u;  // warm
                        u64 t5 = (u64)(((u32)(self->mUnk1038 & 1) == 0) ? (u64)kNoRef : t4);  // warm
                        u64 r1 = Fn_71007AF394(r0, a1, a2, t5);  // warm
                        u32 v16 = self->mUnk103C;  // warm
                        self->mUnk103C = v16 | 1;  // warm
                        m0 = r1;  // warm
                    } else {  // cold
                        m0 = r0;  // warm
                    }
                    m6 = m0;  // warm  // cold
                } else {
                    u32 v17 = At<u8>(r0, 0x96C);  // warm
                    u32 v18 = At<u32>(r0, 0xD74);  // warm
                    u32 v19 = At<u32>(a2, 0);  // warm
                    u64 m3;  // warm
                    if ((v17 == 0 || v18 != 0) ? v19 != 0x1344B4AAu : 0) {  // warm
                        m3 = r0;  // warm
                    } else {
                        u64 v20 = (u64)(s32)self->mUnk1098;  // warm
                        u64 v21 = self->mUnkA40;  // warm
                        u64 t7 = v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x14u;  // warm
                        u64 t8 = (u64)(((u32)(self->mUnk1038 & 1) == 0) ? (u64)kNoRef : t7);  // warm
                        u64 r2 = Fn_71007AF394(r0, a1, a2, t8);  // warm
                        u32 v23 = self->mUnk103C;  // warm
                        self->mUnk103C = v23 | 1;  // warm
                        m3 = r2;  // warm
                    }
                    m6 = m3;  // warm
                }
                m9 = m6;  // warm
                m11 = a2;  // warm
            }
            u64 t10 = l2 - 4;  // warm
            if (l2 == 4) {  // warm
                m14 = m11;  // warm
                break;  // warm
            }
            l1 = m9;  // cold
            l2 = t10;  // cold
            l3 = (u64)l3 + 0x4;  // cold
        }
        m18 = m14;
    }
    At<u32>(loc8, 0) = 0xD;
    At<void*>(loc8, 0x8) = m18;
    ConstructRecord5F88A0(loc8 + 0x10);
    Dispatch(self, a1, loc8);
}
