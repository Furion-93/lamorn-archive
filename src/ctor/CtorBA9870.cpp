// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct ObjBA9870 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

u64 InitBA9870(ObjBA9870* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BA9870
u64 InitBA9870(ObjBA9870* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* v0 = (u8*)self->mUnk48;
    u32 v1 = At<u32>(v0, 0x30);
    u64 m29;
    if ((s32)v1 < (s32)1) {
        m29 = (u64)self;
    } else {
        u64 v2 = At<u64>(v0, 0x38);
        u64 m25;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = (u64)a1;
        u64 l10 = a2;
        u64 l11 = 0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 t0 = (u64)a1 + (u64)At<u16>(a1, 0x16);
            u64 v4 = (u64)(s16)At<u16>(t0, 0x28);
            u64 v5 = At<u64>((u8*)(t0 + v4), 0x20);
            u64 m22;
            u64 m23;
            if (v5 == 0) {
                m22 = l8;
                m23 = l9;
            } else {
                u32 v6 = At<u32>((u8*)(v2 + l11 * 0x50ull), 0x18);
                u64 m19;
                u64 m20;
                u64 l17 = v5;
                for (;;) {
                    if (At<u32>(l17, 0x20) == v6) {
                        u64 v8 = self->mUnk60;
                        u8* t3 = (u8*)((u64)(v8 + (l11 << 4)));
                        u64 v9 = At<u64>(t3, 0x8);
                        u64 m9;
                        if ((u8*)v9 == (u8*)l17) {
                            m9 = v9;
                        } else {
                            u64 m5;
                            if (v9 == 0) {
                                m5 = v9;
                            } else {
                                u32 m2;
                                for (;;) {
                                    u32 t4 = __atomic_load_n(&At<u32>(v9, 0x28), __ATOMIC_ACQUIRE);
                                    u32 t5 = t4 - 1;
                                    u32 t6 = t4;
                                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x28), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t7 == 0) {
                                        m2 = (u32)(t4 == 1);
                                        break;
                                    }
                                }
                                u64 m3;
                                if (m2 != 0) {
                                    u64 r0 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);
                                    m3 = r0;
                                } else {
                                    m3 = v9;
                                }
                                m5 = m3;
                            }
                            At<u64>(t3, 0x8) = l17;
                            __atomic_add_fetch(&At<u32>(l17, 0x28), 1, __ATOMIC_ACQ_REL);
                            m9 = m5;
                        }
                        u64 v12 = At<u64>(l17, 0x48);
                        u32 v13 = (u32)(s16)At<u16>(v12, 0x34);
                        u64 m17;
                        if ((s32)v13 < (s32)1) {
                            m17 = 0xFFFFFFFF;
                        } else {
                            u64 v14 = (u64)(s16)At<u16>(v12, 0x48);
                            u64 t13 = (u64)v13 & 0xFFFFull;
                            u64 t14 = v12 + v14;
                            u64 v15 = At<u64>(v12, 0x28);
                            u32 v16 = At<u32>((u8*)(v2 + l11 * 0x50ull), 0x10);
                            u64 m14;
                            u64 l18 = 0;
                            for (;;) {
                                u8* t15 = (u8*)((u64)&((u16*)(t14))[l18]);
                                u64 v17 = (u64)(s16)At<u16>(t15, 0);
                                u8* t16 = (u8*)((u64)((u8*)v12 + 0x4) + v17);
                                u64 v18 = (u64)(s16)At<u16>(t16, 0);
                                u8* t17 = (u8*)((u64)(v15 + (v18 << 5)));
                                if (At<u32>(t17, 0x10) == v16) {
                                    m14 = l18;
                                    break;
                                }
                                if (t13 != (u64)((u8*)l18 + 0x1)) {
                                    l18 = (u64)l18 + 0x1;
                                    continue;
                                }
                                m14 = 0xFFFFFFFF;
                                break;
                            }
                            m17 = m14;
                        }
                        u64 v20 = self->mUnk60;
                        u8* t18 = (u8*)((u64)(v20 + (l11 << 4)));
                        At<u32>(t18, 0x4) = (u32)m17;
                        u32 v21 = At<u32>((u8*)(v2 + l11 * 0x50ull), 0x8);
                        if ((u32)(0x7FFFFFFFu & (u32)~v21) != 0) {
                            Pair2 p1 = SetHandleFlag(self->mUnk40, (u64)v21, 1);
                            m19 = p1.x;
                            m20 = p1.y;
                            break;
                        }
                        m19 = m9;
                        m20 = (u64)v21;
                        break;
                    }
                    u64 v23 = At<u64>(l17, 0x38);
                    if (v23 == 0) {
                        m19 = l8;
                        m20 = l9;
                        break;
                    }
                    l17 = v23;
                }
                m22 = m19;
                m23 = m20;
            }
            u64 v24 = (u64)(s32)At<u32>(v0, 0x30);
            if ((s64)(u64)((u8*)l11 + 0x1) < (s64)v24) {
                l8 = m22;
                l9 = m23;
                l11 = (u64)l11 + 0x1;
                continue;
            }
            m25 = m22;
            break;
        }
        m29 = m25;
    }
    return m29;
}
