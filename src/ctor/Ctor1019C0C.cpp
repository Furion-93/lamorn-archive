// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1019C0C {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
};

u32 Get1019C0C(Obj1019C0C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101019C0C
u32 Get1019C0C(Obj1019C0C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (self->mUnkD0 != 0) {
        u64 v1 = self->mUnkB0;
        u64 v2 = self->mUnkB8;
        u32 m16;
        if (v1 == v2) {
            m16 = 0;
        } else {
            u32 m12;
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
            u64 l11 = v1;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(l11, 0x10));
                if (!ent0) {
                    u64 v7 = At<u64>(l11, 0x8);
                    u64 v8 = self->mUnkB8;
                    if (v7 != v8) {
                        u64 nl8 = 0;
                        u64 nl11 = v7;
                        l11 = nl11;
                        continue;
                    } else {
                        m12 = 0;
                        break;
                    }
                } else {
                    u64 v6 = (u64)ent0;
                    Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u64 y0 = p0.y;
                    if ((u32)p0.x != 0xE1E1C49Cu) {
                        u64 v17 = At<u64>(l11, 0x8);
                        u64 v18 = self->mUnkB8;
                        if (v17 != v18) {
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl8 = 0;
                            u64 nl9 = y0;
                            u64 nl11 = v17;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l9 = nl9;
                            l11 = nl11;
                            continue;
                        } else {
                            m12 = 0;
                            break;
                        }
                    } else {
                        u8* v19 = At<u8*>(v6, 0x20);
                        u64 v20 = At<u64>(v19, 0xF0);
                        u64 v21 = (u64)(s32)At<u32>(v19, 0xE8);
                        u64 m10;
                        if ((u32)v21 == 0) {
                            u64 m0;  // cold
                            if (v20 == (v20 + (v21 << 2))) {  // cold
                                m0 = (u64)kNoParam;
                            } else {  // cold
                                m0 = At<u64>(v19, 0xB0) + (v20 - v20);
                            }
                            m10 = m0;  // cold
                        } else {
                            u64 m6;
                            u64 l17 = v20;
                            u64 l18 = v21 << 2;
                            for (;;) {
                                if (At<u32>(l17, 0) == 0x3175DF36u) {
                                    u64 t8 = (u64)&((f32*)(v20))[v21];
                                    if (l17 == t8) {
                                        m6 = (u64)kNoParam;
                                        break;
                                    } else {
                                        m6 = At<u64>(v19, 0xB0) + (l17 - v20);
                                        break;
                                    }
                                } else {
                                    u64 t11 = l18 - 4;
                                    if (l18 == 4) {
                                        m6 = (u64)kNoParam;
                                        break;
                                    }
                                    l17 = (u64)l17 + 0x4;
                                    l18 = t11;
                                }
                            }
                            m10 = m6;
                        }
                        if ((u32)(At<u32>(m10, 0) + 1) != 0) {
                            m12 = 1;
                            break;
                        } else {
                            u64 v26 = At<u64>(l11, 0x8);
                            u64 v27 = self->mUnkB8;
                            if (v26 == v27) {
                                m12 = 0;
                                break;
                            }
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl8 = 0;
                            u64 nl9 = y0;
                            u64 nl11 = v26;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l9 = nl9;
                            l11 = nl11;
                        }
                    }
                }
            }
            m16 = m12;
        }
        return m16;
    } else {
        return 0;
    }
}
