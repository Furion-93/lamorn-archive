// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018BC1C0[] __asm__("g_71018BC1C0");
void Fn_710093F304(void*, void*) __asm__("Fn_710093F304");
void Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
u64 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");

struct Obj93F19C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x208];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x4];
    u64 mUnk238;  // 0x238
    u8 mPad240[0x1C];
    u32 mUnk25C;  // 0x25C
};

void Fn_710093F19C(Obj93F19C* self, u8* a1) __asm__("Fn_710093F19C");

// 0x710093F19C
void Fn_710093F19C(Obj93F19C* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    self->mUnk230 = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    Fn_ConfigArray_Reserve((u8*)self + 0x230, v1);
    u64 v2 = self->mUnk10;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x50);
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>((void*)v2, 0x58);
        u64 t0 = (u64)(v3 + (v3 << 1));
        u32 v5 = At<u32>(G_71018BC1C0, 0);
        u64 t1 = (u64)(t0 << 4);
        u64 l0 = (u64)(u64)(u8*)v4 + 0x18;
        u64 l1 = t1;
        u64 l2 = (u64)v5;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, -0x18);
            u64 m55;
            if (v6 != (u32)l2) {
                m55 = l2;
            } else {
                u64 v7 = At<u64>((void*)l0, 0x0);
                u32 v8 = At<u32>((void*)v7, 0x8);
                u32 v9 = self->mUnk25C;
                u64 m54;
                if (v8 == v9) {
                    m54 = l2;
                } else {
                    u32 v10 = At<u32>((void*)l0, -0x4);
                    u64 m53;
                    if ((u32)(v10 + 0x1u) == 0) {
                        u64 r1 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)l0 - 0x14);
                        u64 m41;
                        if ((u32)((u32)r1 + 0x1u) == 0) {
                            m41 = l2;
                        } else {
                            u32 t2 = (u32)((u32)r1 & 0x1FFFFu);
                            u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);
                            u64 t4 = (u64)((u8*)a1 + 0x570160) + t3;
                            u64 v11 = At<u64>((void*)t4, 0x0);
                            u64 m34;
                            if (v11 == 0) {
                                m34 = l2;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m27;
                                if (v12 != (u32)r1) {
                                    m27 = l2;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t5 = (u32)(v13 & 0x6u);
                                    u64 m20;
                                    if (t5 != 0x2u) {
                                        m20 = l2;
                                    } else {
                                        u64 v14 = At<u64>((void*)v11, 0x20);
                                        u64 m13;
                                        if (v14 == 0) {
                                            m13 = l2;
                                        } else {
                                            u32 v15 = (u32)At<u8>((void*)v14, 0x1C);
                                            u32 t6 = (u32)(v15 & 0xF8u);
                                            u64 m6;
                                            if (t6 != 0xD8u) {
                                                m6 = l2;
                                            } else {
                                                At<u32>(frame, 0x1C) = v8;
                                                Fn_710093F304((u8*)self + 0x230, (frame + 0x1C));
                                                u32 v16 = At<u32>(G_71018BC1C0, 0);
                                                m6 = (u64)v16;
                                            }
                                            m13 = m6;
                                        }
                                        m20 = m13;
                                    }
                                    m27 = m20;
                                }
                                m34 = m27;
                            }
                            m41 = m34;
                        }
                        m53 = m41;
                    } else {
                        u32 t7 = (u32)(v10 & 0x1FFFFu);
                        u64 t8 = (u64)(((u64)t7 & 0xFFFFFFFF) << 4);
                        u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                        u64 v17 = At<u64>((void*)t9, 0x0);
                        u64 m51;
                        if (v17 == 0) {
                            m51 = l2;
                        } else {
                            u32 v18 = At<u32>((void*)v17, 0x18);
                            u64 m49;
                            if (v18 != v10) {
                                m49 = l2;
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                u32 t10 = (u32)(v19 & 0x6u);
                                u64 m47;
                                if (t10 != 0x2u) {
                                    m47 = l2;
                                } else {
                                    u64 v20 = At<u64>((void*)v17, 0x20);
                                    u64 m45;
                                    if (v20 == 0) {
                                        m45 = l2;
                                    } else {
                                        u32 v21 = (u32)At<u8>((void*)v20, 0x1C);
                                        u32 t11 = (u32)(v21 & 0xF8u);
                                        u64 m43;
                                        if (t11 != 0xD8u) {
                                            m43 = l2;
                                        } else {
                                            At<u32>(frame, 0x1C) = v8;
                                            Fn_710093F304((u8*)self + 0x230, (frame + 0x1C));
                                            u32 v22 = At<u32>(G_71018BC1C0, 0);
                                            m43 = (u64)v22;
                                        }
                                        m45 = m43;
                                    }
                                    m47 = m45;
                                }
                                m49 = m47;
                            }
                            m51 = m49;
                        }
                        m53 = m51;
                    }
                    m54 = m53;
                }
                m55 = m54;
            }
            u64 t12 = (u64)(l1 - 0x30ull);
            if (l1 != 0x30ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                u64 nl1 = t12;
                u64 nl2 = m55;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v23 = self->mUnk230;
    u32 t13 = (u32)(v23 - 0x1u);
    if ((s32)v23 > (s32)0x1u) {
        u64 v24 = self->mUnk20;
        u64 v25 = At<u64>((void*)v24, 0x90);
        u64 r4 = Fn_RandomRangeI(v25, 0x0, (u64)t13);
        u64 v26 = self->mUnk238;
        u64 t14 = (u64)(v26 + ((u64)(s32)(u32)r4 << 2));
        u32 v27 = At<u32>((void*)t14, 0x0);
        self->mUnk25C = v27;
    } else {
        if (!(v23 == 0)) {
            u64 v28 = self->mUnk238;
            u64 t15 = (u64)(v28 + ((u64)(s32)t13 << 2));
            u32 v29 = At<u32>((void*)t15, 0x0);
            self->mUnk25C = v29;
        }
    }
}
