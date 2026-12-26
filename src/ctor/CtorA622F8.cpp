// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_7100A624E8(u64, u64, u64, void*) __asm__("Fn_7100A624E8");
u64 Fn_7100A626F0(void*, u64, void*, u64) __asm__("Fn_7100A626F0");
u64 Fn_7100A62A90(void*, u64, void*) __asm__("Fn_7100A62A90");
u64 InitA62864(void*, u64) __asm__("_Z10InitA62864P9ObjA62864m");

struct ObjA622F8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x58];
    u64 mUnkB10;  // 0xB10
    u8 mPadB18[0x574];
    u32 mUnk108C;  // 0x108C
};

struct Arg2_A622F8 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100A622F8(ObjA622F8* self, u64 a1, Arg2_A622F8* a2, f32 f0) __asm__("Fn_7100A622F8");

// 0x7100A622F8
u64 Fn_7100A622F8(ObjA622F8* self, u64 a1, Arg2_A622F8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = a2->mUnk00;
    if (v1 == At<u32>(v0, 0xC0)) {
        return Fn_7100A626F0(self, a1, a2, 1);  // cold
    }
    if (v1 == At<u32>(v0, 0xD4)) {
        return Fn_7100A626F0(self, a1, a2, 1);  // cold
    }
    if (v1 == At<u32>(v0, 0xAC)) {
        return Fn_7100A626F0(self, a1, a2, 1);  // cold
    }
    if (v1 == At<u32>(v0, 0x84)) {
        return InitA62864(self, a1);  // cold
    }
    if (v1 == At<u32>(v0, 0x48)) {
        if (self->mUnk108C == 0) {  // cold
            u32 v8 = self->mUnkAA8;  // cold
            if (v8 != 0) {  // cold
                self->mUnk108C = v8;  // cold
                if (!((s32)v8 < (s32)1)) {  // cold
                    f32 t0 = (f32)(s32)v8;  // cold
                    f32 t2 = (360.0f / t0) * G_71013BEF24;  // cold
                    f32 l0 = 0.0f;  // cold
                    u64 l1 = 0;  // cold
                    u64 l2 = 0;  // cold
                    for (;;) {  // cold
                        u64 v10 = self->mUnkB10;  // cold
                        u8* t3 = (u8*)(v10 + l1);  // cold
                        At<u32>(t3, 0) = (u32)l2;  // cold
                        At<f32>(t3, 0x4) = l0;  // cold
                        At<u32>(t3, 0x8) = FloatBits(45.0f);  // cold
                        f32 t4 = t2 + l0;  // cold
                        u64 v11 = (u64)(s32)self->mUnk108C;  // cold
                        if ((s64)(u64)((u64)l2 + 0x1) < (s64)v11) {  // cold
                            l0 = t4;  // cold
                            l1 = (u64)l1 + 0xC;  // cold
                            l2 = (u64)l2 + 0x1;  // cold
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        return Fn_7100A62A90(self, a1, a2);  // cold
    }
    if (v1 == At<u32>(v0, 0x70)) {
        if (self->mUnk108C == 0) {  // cold
            u32 v14 = self->mUnkAA8;  // cold
            if (v14 != 0) {  // cold
                self->mUnk108C = v14;  // cold
                if (!((s32)v14 < (s32)1)) {  // cold
                    f32 t5 = (f32)(s32)v14;  // cold
                    f32 t7 = (360.0f / t5) * G_71013BEF24;  // cold
                    f32 l3 = 0.0f;  // cold
                    u64 l4 = 0;  // cold
                    u64 l5 = 0;  // cold
                    for (;;) {  // cold
                        u64 v16 = self->mUnkB10;  // cold
                        u8* t8 = (u8*)(v16 + l4);  // cold
                        At<u32>(t8, 0) = (u32)l5;  // cold
                        At<f32>(t8, 0x4) = l3;  // cold
                        At<u32>(t8, 0x8) = FloatBits(45.0f);  // cold
                        f32 t9 = t7 + l3;  // cold
                        u64 v17 = (u64)(s32)self->mUnk108C;  // cold
                        if ((s64)(u64)((u64)l5 + 0x1) < (s64)v17) {  // cold
                            l3 = t9;  // cold
                            l4 = (u64)l4 + 0xC;  // cold
                            l5 = (u64)l5 + 0x1;  // cold
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        return Fn_7100A62A90(self, a1, a2);  // cold
    }
    if (v1 == At<u32>(v0, 0x98)) {
        if (self->mUnk108C == 0) {  // cold
            u32 v20 = self->mUnkAA8;  // cold
            if (v20 != 0) {  // cold
                self->mUnk108C = v20;  // cold
                if (!((s32)v20 < (s32)1)) {  // cold
                    f32 t10 = (f32)(s32)v20;  // cold
                    f32 t12 = (360.0f / t10) * G_71013BEF24;  // cold
                    f32 l6 = 0.0f;  // cold
                    u64 l7 = 0;  // cold
                    u64 l8 = 0;  // cold
                    for (;;) {  // cold
                        u64 v22 = self->mUnkB10;  // cold
                        u8* t13 = (u8*)(v22 + l7);  // cold
                        At<u32>(t13, 0) = (u32)l8;  // cold
                        At<f32>(t13, 0x4) = l6;  // cold
                        At<u32>(t13, 0x8) = FloatBits(45.0f);  // cold
                        f32 t14 = t12 + l6;  // cold
                        u64 v23 = (u64)(s32)self->mUnk108C;  // cold
                        if ((s64)(u64)((u64)l8 + 0x1) < (s64)v23) {  // cold
                            l6 = t14;  // cold
                            l7 = (u64)l7 + 0xC;  // cold
                            l8 = (u64)l8 + 0x1;  // cold
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        return Fn_7100A62A90(self, a1, a2);  // cold
    }
    u32 v24 = At<u32>(v0, 0x5C);
    u64 m74;
    if (v1 != v24) {
        m74 = (u64)self;
    } else {
        u64 v25 = (u64)(s32)self->mUnkAA8;
        u64 m68;
        if ((u32)v25 == 0) {
            m68 = (u64)self;
        } else {
            u64 v26 = self->mUnkAB0;
            u64 m61;
            f32 l9 = f0;
            u64 l10 = (u64)self;
            u64 l11 = v25 << 2;
            u64 l12 = v26;
            for (;;) {
                u64 v27 = (u64)(s32)At<u32>(l12, 0);
                u64 v28 = self->mUnkAA0;
                u8* t16 = (u8*)((u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x8Cu));
                u64 r7 = Fn_7100837AD0(a1, (u64)At<u32>(t16, 0x7C));
                u64 m55;
                if (r7 == 0) {
                    m55 = r7;
                } else {
                    At<u32>(loc4, 0) = 0xFFFFFFFF;
                    At<u64>(loc4, 0x4) = FloatPair(0.0f, 45.0f);
                    u64 r8 = Fn_7100A624E8(r7, a1, 5, loc4);
                    m55 = r8;
                }
                u64 t17 = l11 - 4;
                if (l11 == 4) {
                    m61 = m55;
                    break;
                }
                l10 = m55;
                l11 = t17;
                l12 = (u64)l12 + 0x4;
            }
            m68 = m61;
        }
        m74 = m68;
    }
    return m74;
}
