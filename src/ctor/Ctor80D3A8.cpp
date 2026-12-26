// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71018BC1C8[] __asm__("g_71018BC1C8");
u64 AddHandle(void*, void*) __asm__("Fn_710026DFF8");
u64 FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct Obj80D3A8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x248];
    u32 mUnk260;  // 0x260
};

struct Arg2_80D3A8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x84];
    u32 mUnk90;  // 0x90
};

u64 Fn_710080D3A8(Obj80D3A8* self, u8* a1, Arg2_80D3A8* a2, f32 f0) __asm__("Fn_710080D3A8");

// 0x710080D3A8
u64 Fn_710080D3A8(Obj80D3A8* self, u8* a1, Arg2_80D3A8* a2, f32 f0) {
    a2->mUnk00 = 0;
    a2->mUnk08 = 0;
    a2->mUnk90 = 0;
    u8* v0 = (u8*)self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x50);
    u64 m38;
    if ((u32)v1 == 0) {
        m38 = (u64)self;
    } else {
        u8* v2 = At<u8*>(v0, 0x58);
        u64 t0 = (u64)(v1 + (v1 << 1));
        u32 v3 = At<u32>(G_71018BC1C8, 0);
        u64 m35;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)v2 + 0x18;
        u64 l3 = t0 << 4;
        u64 l4 = (u64)v3;
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl2 = (u64)(u8*)l2 + 0x30;  // warm
            u32 v4 = At<u32>((void*)l2, -0x18);  // warm
            u64 m33;  // warm
            u64 m34;  // warm
            if (v4 == (u32)l4) {  // warm
                u64 v5 = At<u64>((void*)l2, 0);  // warm
                u64 m0;  // warm
                if (v5 != 0) {  // warm
                    m0 = (u64)At<u32>((void*)v5, 0x8);  // warm
                } else {
                    m0 = v5;  // warm
                }
                u32 v7 = self->mUnk260;  // warm
                u64 m31;  // warm
                u64 m32;  // warm
                if ((u32)m0 != v7) {  // warm
                    m31 = l1;  // warm
                    m32 = l4;  // warm
                } else {
                    u32 v8 = At<u32>((void*)l2, -4);  // warm
                    u64 m29;  // warm
                    u64 m30;  // warm
                    if ((u32)(v8 + 1) == 0) {  // warm
                        u64 r0 = FindGuidHandle((u8*)a1 + 0x38, (u8*)l2 - 0x14);  // warm
                        u64 m16;  // warm
                        u64 m18;  // warm
                        if ((u32)((u32)r0 + 1) == 0) {  // warm
                            m16 = r0;  // warm
                            m18 = l4;  // warm
                        } else {
                            u32 t2 = (u32)((u32)r0 & 0x1FFFFu);  // warm
                            u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);  // warm
                            u8* t4 = (u8*)((u64)((u8*)a1 + 0x570160) + t3);  // warm
                            u8* v9 = At<u8*>(t4, 0);  // warm
                            u64 m13;  // warm
                            u64 m15;  // warm
                            if (v9 == 0) {  // warm
                                m13 = r0;  // warm
                                m15 = l4;  // warm
                            } else {
                                u32 v10 = At<u32>(v9, 0x18);  // warm
                                u64 m10;  // warm
                                u64 m12;  // warm
                                if (v10 != (u32)r0) {  // warm
                                    m10 = r0;  // warm
                                    m12 = l4;  // warm
                                } else {
                                    u32 t5 = (u32)(((u32)At<u8>(v9, 0x1C)) & 6);  // warm
                                    u64 m7;  // warm
                                    u64 m9;  // warm
                                    if (t5 != 2) {  // warm
                                        m7 = r0;  // warm
                                        m9 = l4;  // warm
                                    } else {
                                        u8* v12 = At<u8*>(v9, 0x20);  // warm
                                        u64 m4;  // warm
                                        u64 m6;  // warm
                                        if (v12 == 0) {  // warm
                                            m4 = r0;  // warm
                                            m6 = l4;  // warm
                                        } else {
                                            u32 t6 = (u32)(((u32)At<u8>(v12, 0x1C)) & 0xF8u);  // warm
                                            u64 m1;  // warm
                                            u64 m3;  // warm
                                            if (t6 != 0xD8u) {  // warm
                                                m1 = r0;  // warm
                                                m3 = l4;  // warm
                                            } else {
                                                u64 r1 = AddHandle(a2, v12 + 0x18);  // warm
                                                u32 v14 = At<u32>(G_71018BC1C8, 0);  // warm
                                                m1 = r1;  // warm
                                                m3 = (u64)v14;  // warm
                                            }
                                            m4 = m1;  // warm
                                            m6 = m3;  // warm
                                        }
                                        m7 = m4;  // warm
                                        m9 = m6;  // warm
                                    }
                                    m10 = m7;  // warm
                                    m12 = m9;  // warm
                                }
                                m13 = m10;  // warm
                                m15 = m12;  // warm
                            }
                            m16 = m13;  // warm
                            m18 = m15;  // warm
                        }
                        m29 = m16;  // warm
                        m30 = m18;  // warm
                    } else {
                        u32 t7 = (u32)(v8 & 0x1FFFFu);  // warm
                        u64 t8 = (u64)(((u64)t7 & 0xFFFFFFFF) << 4);  // warm
                        u8* t9 = (u8*)((u64)((u8*)a1 + 0x570160) + t8);  // warm
                        u8* v15 = At<u8*>(t9, 0);  // warm
                        u64 m27;  // warm
                        u64 m28;  // warm
                        if (v15 == 0) {  // warm
                            m27 = (u64)v8;  // warm
                            m28 = l4;  // warm
                        } else {
                            u32 v16 = At<u32>(v15, 0x18);  // warm
                            u64 m25;  // warm
                            u64 m26;  // warm
                            if (v16 != v8) {  // warm
                                m25 = (u64)v8;  // warm
                                m26 = l4;  // warm
                            } else {
                                u32 t10 = (u32)(((u32)At<u8>(v15, 0x1C)) & 6);  // warm
                                u64 m23;  // warm
                                u64 m24;  // warm
                                if (t10 != 2) {  // warm
                                    m23 = (u64)v8;  // warm
                                    m24 = l4;  // warm
                                } else {
                                    u8* v18 = At<u8*>(v15, 0x20);  // warm
                                    u64 m21;  // warm
                                    u64 m22;  // warm
                                    if (v18 == 0) {  // warm
                                        m21 = (u64)v8;  // warm
                                        m22 = l4;  // warm
                                    } else {
                                        u32 t11 = (u32)(((u32)At<u8>(v18, 0x1C)) & 0xF8u);  // warm
                                        u64 m19;  // warm
                                        u64 m20;  // warm
                                        if (t11 != 0xD8u) {  // warm
                                            m19 = (u64)v8;  // warm
                                            m20 = l4;  // warm
                                        } else {
                                            u64 r2 = AddHandle(a2, v18 + 0x18);  // warm
                                            u32 v20 = At<u32>(G_71018BC1C8, 0);  // warm
                                            m19 = r2;  // warm
                                            m20 = (u64)v20;  // warm
                                        }
                                        m21 = m19;  // warm
                                        m22 = m20;  // warm
                                    }
                                    m23 = m21;  // warm
                                    m24 = m22;  // warm
                                }
                                m25 = m23;  // warm
                                m26 = m24;  // warm
                            }
                            m27 = m25;  // warm
                            m28 = m26;  // warm
                        }
                        m29 = m27;  // warm
                        m30 = m28;  // warm
                    }
                    m31 = m29;  // warm
                    m32 = m30;  // warm
                }
                m33 = m31;  // warm
                m34 = m32;  // warm
            } else {
                m33 = l1;  // warm
                m34 = l4;  // warm
            }
            again = l3 != 0x30ull;  // warm
            m35 = m33;  // warm
            l1 = m33;  // warm
            l2 = nl2;  // warm
            l3 = l3 - 0x30ull;  // warm
            l4 = m34;  // warm
        } while (again);  // warm
        m38 = m35;
    }
    return m38;
}
