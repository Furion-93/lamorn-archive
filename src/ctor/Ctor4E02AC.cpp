// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj4E02AC {
    u8 mPad00[0x6F0140];
    u64 mUnk6F0140;  // 0x6F0140
};

void Init4E02AC(Obj4E02AC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004E02AC
void Init4E02AC(Obj4E02AC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a1, 0);
    if (!((s32)v0 < (s32)1)) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l11 = 0;
        u64 l17 = (u64)v0;
        for (;;) {
            u64 t0 = (u64)&((Stride<16>*)(self->mUnk6F0140))[l11];
            u64 v3 = (u64)(s32)At<u32>((void*)t0, 0);
            u64 v4 = At<u64>((void*)t0, 0x8);
            u64 m94;
            u8* e18 = (u8*)((u64)((u8*)v4 + (v3 << 4)));
            if ((u8*)v4 == e18) {
                u64 t1 = (u64)(v4 + (v3 << 4));
                u64 m42;
                if (v4 == t1) {
                    m42 = l17;
                } else {
                    u64 m27;
                    u64 m25;
                    if ((u64)((u64)v4 + 0x10) == t1) {
                        m27 = v4;
                        m25 = v3;
                    } else {
                        u32 t2 = (u32)((u32)v3 - 1);
                        u64 t3 = (u64)(v4 + ((u64)(s32)t2 << 4));
                        u64 v5 = At<u64>((void*)v4, 0);
                        u64 v6 = At<u64>((void*)t3, 0);
                        u64 m18;
                        u64 m16;
                        if (v5 == v6) {
                            m18 = v4;
                            m16 = v3;
                        } else {
                            ReleaseRefAtWarm1((u8*)v4 + 0x8);
                            At<u64>((void*)v4, 0) = At<u64>((void*)t3, 0);
                            At<u64>((void*)v4, 0x8) = At<u64>((void*)t3, 0x8);
                            At<u64>((void*)t3, 0) = 0;
                            At<u64>((void*)t3, 0x8) = v1;
                            ADD_REF_COUNT(v1);
                            u64 v13 = At<u64>((void*)t0, 0x8);
                            u64 v14 = (u64)(s32)At<u32>((void*)t0, 0);
                            m18 = v13;
                            m16 = v14;
                        }
                        m27 = m18;
                        m25 = m16;
                    }
                    u64 t12 = (u64)(m27 + (m25 << 4));
                    if ((s32)DROP_REF_COUNT(At<u64>((void*)t12, -8)) <= 0) {
                        u64 v16 = At<u64>((void*)t12, -8);
                        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v16, 0), 0x8)))(v16);
                    }
                    u32 t17 = (u32)(At<u32>((void*)t0, 0) - 1);
                    At<u32>((void*)t0, 0) = t17;
                    m42 = (u64)At<u32>(a1, 0);
                }
                m94 = m42;
            } else {
                u64 t19 = (u64)((u8*)At<u64>(a1, 0x8)) + (l11 << 4);
                u64 v22 = At<u64>((void*)t19, 0);
                u64 m86;
                u8* l19 = (u8*)(v4);
                for (;;) {
                    if ((u8*)At<u64>(l19, 0) == (u8*)v22) {
                        u64 t21 = (u64)&((Stride<16>*)(v4))[v3];
                        if ((u64)l19 == t21) {
                            m86 = l17;
                            break;
                        }
                        u64 m70;
                        u64 m68;
                        if ((u64)(l19 + 0x10) == t21) {
                            m70 = v4;
                            m68 = v3;
                        } else {
                            u32 t22 = (u32)((u32)v3 - 1);
                            u64 t23 = (u64)(v4 + ((u64)(s32)t22 << 4));
                            u64 v24 = At<u64>(l19, 0);
                            u64 v25 = At<u64>((void*)t23, 0);
                            u64 m61;
                            u64 m59;
                            if (v24 == v25) {
                                m61 = v4;
                                m59 = v3;
                            } else {
                                ReleaseRefAtWarm1((u8*)l19 + 0x8);
                                At<u64>(l19, 0) = At<u64>((void*)t23, 0);
                                At<u64>(l19, 0x8) = At<u64>((void*)t23, 0x8);
                                At<u64>((void*)t23, 0) = 0;
                                At<u64>((void*)t23, 0x8) = v1;
                                ADD_REF_COUNT(v1);
                                u64 v32 = At<u64>((void*)t0, 0x8);
                                u64 v33 = (u64)(s32)At<u32>((void*)t0, 0);
                                m61 = v32;
                                m59 = v33;
                            }
                            m70 = m61;
                            m68 = m59;
                        }
                        u64 t32 = (u64)(m70 + (m68 << 4));
                        if ((s32)DROP_REF_COUNT(At<u64>((void*)t32, -8)) <= 0) {
                            u64 v35 = At<u64>((void*)t32, -8);
                            ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v35, 0), 0x8)))(v35);
                        }
                        u32 t37 = (u32)(At<u32>((void*)t0, 0) - 1);
                        At<u32>((void*)t0, 0) = t37;
                        m86 = (u64)At<u32>(a1, 0);
                        break;
                    }
                    u8* nl19 = l19 + 0x10;
                    if (nl19 == e18) {
                        m86 = l17;
                        break;
                    }
                    l19 = nl19;
                }
                m94 = m86;
            }
            if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)(u32)m94) {
                l11 = (u64)((u64)l11 + 0x1);
                l17 = m94;
                continue;
            }
            break;
        }
    }

}
