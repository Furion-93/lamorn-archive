// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8FCD44 {
    u8 mPad00[0xAA8];
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x3C];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

Pair2 Init8FCD44(Obj8FCD44* self, u64 a1, u8* a2);

// 0x71008FCD44
Pair2 Init8FCD44(Obj8FCD44* self, u64 a1, u8* a2) {
    u64 m42;
    void* m41;
    if ((u32)((u32)a1 + 2) == 0) {
        u32 v0 = self->mUnkAA8;
        void* m1;
        if ((s32)v0 < (s32)1) {
            m1 = a2;
        } else {
            u64 l0 = 0;
            for (;;) {
                u8* t0 = (u8*)((u64)&((f32*)(a2))[l0]);
                At<u32>(t0, 0) = (u32)l0;
                u64 v1 = (u64)(s32)self->mUnkAA8;
                if ((s64)(u64)((u8*)l0 + 0x1) < (s64)v1) {
                    l0 = (u64)l0 + 0x1;
                    continue;
                }
                break;
            }
            m1 = a2;
        }
        m42 = (u64)v0;
        m41 = m1;
    } else {
        u64 m39;
        void* m38;
        if ((u32)((u32)a1 + 3) != 0) {
            u64 m34;
            void* m33;
            if ((u32)((u32)a1 + 4) != 0) {
                u32 m6;
                void* m5;
                if ((((u32)a1 >> 31) & 1) != 0) {
                    m6 = 0;
                    m5 = a2;
                } else {
                    u32 v2 = self->mUnkAA8;
                    u32 m3;
                    void* m2;
                    if ((s32)v2 <= (s32)(u32)a1) {
                        m3 = 0;
                        m2 = a2;
                    } else {
                        At<u32>(a2, 0) = (u32)a1;
                        m3 = 1;
                        m2 = a2;
                    }
                    m6 = m3;
                    m5 = m2;
                }
                m34 = (u64)m6;
                m33 = m5;
            } else {
                u32 v3 = self->mUnkAA8;
                u64 m30;
                void* m29;
                if ((s32)v3 < (s32)1) {
                    m30 = 0;
                    m29 = a2;
                } else {
                    u64 m27;
                    void* m26;
                    u64 l1 = 0;
                    u64 l2 = 0;
                    u64 l3 = (u64)v3;
                    for (;;) {
                        u64 v4 = self->mUnkAF0;
                        u64 v5 = (u64)(s32)self->mUnkAE8;
                        u64 m21;
                        u64 m20;
                        void* m19;
                        if ((u32)v5 == 0) {
                            u64 m9;
                            u64 m8;
                            void* m7;
                            if (v4 != (v4 + (v5 << 2))) {
                                m9 = l3;
                                m8 = l2;
                                m7 = a2;
                            } else {
                                u8* t2 = (u8*)((u64)(a2) + ((u64)(s32)(u32)l2 << 2));
                                At<u32>(t2, 0) = (u32)l1;
                                u32 t3 = (u32)l2 + 1;
                                m9 = (u64)self->mUnkAA8;
                                m8 = (u64)t3;
                                m7 = a2;
                            }
                            m21 = m9;
                            m20 = m8;
                            m19 = m7;
                        } else {
                            u64 m16;
                            u64 m15;
                            void* m14;
                            u64 l4 = v4;
                            u64 l5 = v5 << 2;
                            for (;;) {
                                if (At<u32>(l4, 0) == (u32)l1) {
                                    u64 t5 = (u64)&((f32*)(v4))[v5];
                                    if (l4 != t5) {
                                        m16 = l3;
                                        m15 = l2;
                                        m14 = a2;
                                        break;
                                    }
                                    u8* t6 = (u8*)((u64)(a2) + ((u64)(s32)(u32)l2 << 2));
                                    At<u32>(t6, 0) = (u32)l1;
                                    u32 t7 = (u32)l2 + 1;
                                    m16 = (u64)self->mUnkAA8;
                                    m15 = (u64)t7;
                                    m14 = a2;
                                    break;
                                }
                                u64 t8 = l5 - 4;
                                if (l5 == 4) {
                                    u8* t9 = (u8*)((u64)(a2) + ((u64)(s32)(u32)l2 << 2));
                                    At<u32>(t9, 0) = (u32)l1;
                                    u32 t10 = (u32)l2 + 1;
                                    m16 = (u64)self->mUnkAA8;
                                    m15 = (u64)t10;
                                    m14 = a2;
                                    break;
                                }
                                l4 = (u64)l4 + 0x4;
                                l5 = t8;
                            }
                            m21 = m16;
                            m20 = m15;
                            m19 = m14;
                        }
                        u32 t11 = (u32)l1 + 1;
                        if ((s32)t11 < (s32)(u32)m21) {
                            u64 nl2 = m20;
                            u64 nl3 = m21;
                            l1 = (u64)t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                        m27 = m20;
                        m26 = m19;
                        break;
                    }
                    m30 = m27;
                    m29 = m26;
                }
                m34 = m30;
                m33 = m29;
            }
            m39 = m34;
            m38 = m33;
        } else {
            u32 v10 = self->mUnkAE8;
            void* m36;
            if ((s32)v10 < (s32)1) {
                m36 = a2;
            } else {
                u64 l6 = 0;
                for (;;) {
                    u8* t12 = (u8*)((u64)((u8*)self->mUnkAF0) + (l6 << 2));
                    u32 v12 = At<u32>(t12, 0);
                    u8* t13 = (u8*)((u64)(a2) + (l6 << 2));
                    At<u32>(t13, 0) = v12;
                    u64 v13 = (u64)(s32)self->mUnkAE8;
                    if ((s64)(u64)((u8*)l6 + 0x1) >= (s64)v13) {
                        break;
                    }
                    l6 = (u64)l6 + 0x1;
                }
                m36 = a2;
            }
            m39 = (u64)v10;
            m38 = m36;
        }
        m42 = m39;
        m41 = m38;
    }
    u64 t14 = (u64)(s32)(u32)m42;
    return Pair2{(u64)m41, t14};
}
