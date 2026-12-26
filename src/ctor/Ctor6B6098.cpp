// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71006B6260(void*, void*) __asm__("Fn_71006B6260");
void Fn_71006B6354(void*, u64) __asm__("Fn_71006B6354");
void Fn_71006B6398(u64, u64, u64) __asm__("Fn_71006B6398");
u32 FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
void Free(u64) __asm__("_Z4FreePv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6B6098 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

void Init6B6098(Obj6B6098* self, u8* a1, u64 a2);

// 0x71006B6098
void Init6B6098(Obj6B6098* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    At<u32>(frame, 0x28) = 0;
    At<u8>(frame, 0x2C) = 0;
    u64 t0 = (u64)(s32)(u32)a2;
    At<u32>(frame, 0x30) = 0;
    At<u64>(frame, 0x78) = 0;
    At<u64>(frame, 0x80) = 0;
    At<void*>(frame, 0x88) = (frame + 0x34);
    Fn_71006B6354((frame + 0x28), t0);
    u8* v0 = (u8*)self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x50);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 t1 = (u64)(v1 + (v1 << 1));
        u64 l0 = v2;
        u64 l1 = t1 << 4;
        for (;;) {
            if (At<u32>((void*)l0, 0) == 0x25028817u) {
                u32 v4 = At<u32>((void*)l0, 0x14);
                u64 v5 = At<u64>((void*)l0, 0x4);
                u64 v6 = At<u64>((void*)l0, 0xC);
                At<u64>(frame, 0x10) = v5;
                At<u64>(frame, 0x18) = v6;
                At<u32>(frame, 0x20) = v4;
                if ((u32)(v4 + 1) == 0) {
                    u32 r1 = FindGuidHandle((u8*)a1 + 0x38, (frame + 0x10));  // cold
                    if (!((u32)(r1 + 1) == 0)) {  // cold
                        u32 t3 = (u32)(r1 & 0x1FFFFu);  // cold
                        u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);  // cold
                        u8* t5 = (u8*)((u64)((u8*)a1 + 0x570160) + t4);  // cold
                        u8* v7 = At<u8*>(t5, 0);  // cold
                        if (v7 != 0) {  // cold
                            if (At<u32>(v7, 0x18) == r1) {  // cold
                                u32 t6 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);  // cold
                                if (t6 == 2) {  // cold
                                    u8* v10 = At<u8*>(v7, 0x20);  // cold
                                    if (v10 != 0) {  // cold
                                        u32 t7 = (u32)(((u32)At<u8>(v10, 0x1C)) & 0xF8u);  // cold
                                        if (t7 == 0xD8u) {  // cold
                                            u8* v12 = At<u8*>((void*)l0, 0x18);  // cold
                                            u32 m0;  // cold
                                            if (v12 == 0) {  // cold
                                                m0 = 1;  // cold
                                            } else {
                                                u32 v13 = At<u32>(v12, 0x8);  // cold
                                                u32 t8 = (u32)(((s32)v13 > (s32)1) ? v13 : 0 + 1);  // cold
                                                m0 = t8;  // cold
                                            }
                                            f32 t9 = (f32)(s32)m0;  // cold
                                            At<f32>(frame, 0xC) = t9;  // cold
                                            Fn_71006B6260((frame + 0x28), (frame + 0xC));  // cold
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u32 t10 = (u32)(v4 & 0x1FFFFu);
                    u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
                    u8* t12 = (u8*)((u64)((u8*)a1 + 0x570160) + t11);
                    u8* v14 = At<u8*>(t12, 0);
                    if (v14 != 0) {
                        if (At<u32>(v14, 0x18) == v4) {
                            u32 t13 = (u32)(((u32)At<u8>(v14, 0x1C)) & 6);
                            if (t13 == 2) {
                                u8* v17 = At<u8*>(v14, 0x20);
                                if (v17 != 0) {
                                    u32 t14 = (u32)(((u32)At<u8>(v17, 0x1C)) & 0xF8u);
                                    if (t14 == 0xD8u) {
                                        u8* v19 = At<u8*>((void*)l0, 0x18);
                                        u32 m13;
                                        if (v19 == 0) {
                                            m13 = 1;  // cold
                                        } else {
                                            u32 v20 = At<u32>(v19, 0x8);
                                            u32 t15 = (u32)(((s32)v20 > (s32)1) ? v20 : 0 + 1);
                                            m13 = t15;
                                        }
                                        f32 t16 = (f32)(s32)m13;
                                        At<f32>(frame, 0xC) = t16;
                                        Fn_71006B6260((frame + 0x28), (frame + 0xC));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 t17 = l1 - 0x30ull;
            if (l1 == 0x30ull) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x30);
            l1 = t17;
        }
    }
    if (At<u32>(frame, 0x28) == 0) {
        At<u32>(frame, 0xC) = FloatBits(1.0f);  // cold
        Fn_71006B6260((frame + 0x28), (frame + 0xC));  // cold
    }
    u64 r5 = AllocTagged(0x68, kAllocTag, 0);
    u64 v22 = At<u64>(frame, 0x88);
    u64 v23 = (u64)(s32)At<u32>(frame, 0x28);
    Fn_71006B6398(r5, v22, v23);
    u64 v24 = self->mUnk80;
    u64 m35;
    if (v24 == r5) {
        m35 = r5;
    } else {
        self->mUnk80 = r5;
        u64 m28;
        if (v24 == 0) {
            m28 = r5;
        } else {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v24, 0), 0x8)))(v24);
            m28 = self->mUnk80;
        }
        m35 = m28;
    }
    if (m35 != 0) {
        At<u32>((void*)m35, 0x8) = At<u32>((u8*)self->mUnk30, 0x8);
    }
    Free(At<u64>(frame, 0x80));
}
