// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_710024836C(void*, void*) __asm__("Fn_710024836C");
Floats4f _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(void*,
                                                           u64) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");
u64 FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj217F10;

struct Ret217F10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

struct Arg2_217F10 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x9C];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x3C];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

Ret217F10 Fn_7100217F10(Obj217F10* self, u8* a1, Arg2_217F10* a2) __asm__("Fn_7100217F10");

// 0x7100217F10
Ret217F10 Fn_7100217F10(Obj217F10* self, u8* a1, Arg2_217F10* a2) {
    alignas(16) u8 frame[0x2C0];
    Ret217F10 ret;
    u64 v0 = (u64)(s32)a2->mUnkA8;
    if ((u32)v0 == 0) {
        u64 v1 = At<u64>(kNoRef, 0);
        u64 v2 = At<u64>(G_71013CB29C, 0);
        u32 v3 = G_71013CB2A4;
        ret.mUnk00 = v1;
        ret.mUnk08 = v2;
        ret.mUnk10 = v3;
    } else {
        u64 v4 = a2->mUnkE8;
        u64 l0 = v0;
        u64 l1 = v4;
        for (;;) {
            if (At<u8>(l1, 0) != 0) {
                u64 v6 = (u64)(s32)a2->mUnk00;
                At<u8>(frame, 0x4) = 0;
                At<u64>(frame, 0x290) = 0;
                At<u64>(frame, 0x298) = 0;
                At<void*>(frame, 0x2A0) = (frame + 0xC);
                At<u32>(frame, 0) = 0;
                At<u32>(frame, 0x8) = 0;
                Floats4f r0 = _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(frame, v6);
                u32 v7 = a2->mUnk00;
                if (!((s32)v7 < (s32)1)) {
                    f32 l2 = r0.f0;
                    f32 l3 = r0.f1;
                    f32 l4 = r0.f2;
                    f32 l5 = r0.f3;
                    u64 l6 = 0;
                    u64 l7 = 0;
                    u64 l8 = (u64)v7;
                    for (;;) {
                        u8* t0 = (u8*)((u64)((u8*)a2->mUnkE8) + l7);
                        u32 v9 = At<u8>(t0, 0);
                        u64 m5;
                        u64 m4;
                        if (v9 != 0) {
                            u8* t1 = (u8*)((u64)&((f32*)(a2->mUnkA0))[l7]);  // cold
                            At<u32>(frame, 0x2AC) = At<u32>(t1, 0);  // cold
                            u64 v12 = a2->mUnkF8;  // cold
                            u64 v13 = a2->mUnk100;  // cold
                            At<u64>(frame, 0x2B0) = v12;  // cold
                            At<u64>(frame, 0x2B8) = v13;  // cold
                            Pair2 p1 = Fn_710024836C(frame, frame + 0x2AC);  // cold
                            u64 r1 = p1.x;  // cold
                            u64 y1 = p1.y;  // cold
                            m5 = (u64)a2->mUnk00;  // cold
                            m4 = y1;  // cold
                        } else {
                            m5 = l8;
                            m4 = l6;
                        }
                        if ((s64)(u64)((u8*)l7 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                            l6 = m4;
                            l7 = (u64)l7 + 0x1;
                            l8 = m5;
                            continue;
                        }
                        break;
                    }
                }
                u32 v15 = At<u32>(frame, 0);
                u64 m69;
                if (v15 != 1) {
                    u8* t2 = (u8*)((u64)(a1) + 0x6F0268ull);
                    u32 v17 = At<u32>(At<u8*>(t2, 0), 0x44);
                    u64 m63;
                    u64 m57;
                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v17, 0x3325A532u);
                    if (!ent0) {
                        m57 = At<u64>(frame, 0x2A0);
                    } else {
                        u64 m51;
                        u64 m45;
                        u64 m39;
                        u8* v19 = (u8*)((u64)ent0);
                        u64 v28 = (u64)(s32)At<u32>(v19, 0x50);
                        u64 m32;
                        if ((u32)v28 == 0) {
                            m32 = At<u64>(frame, 0x2A0);
                        } else {
                            u64 v30 = At<u64>(v19, 0x58);
                            u64 t8 = (v28 + (v28 << 2)) << 2;
                            u64 m24;
                            u64 l9 = v30;
                            u64 l10 = t8;
                            for (;;) {
                                u64 r3 = FlaggedU32Table_IsFlagged(a2, l9);
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    m24 = l9;
                                    break;
                                }
                                u64 t9 = l10 - 0x14ull;
                                if (l10 == 0x14ull) {
                                    m24 = At<u64>(frame, 0x2A0);
                                    break;
                                }
                                l9 = (u64)l9 + 0x14;
                                l10 = t9;
                            }
                            m32 = m24;
                        }
                        m39 = m32;
                        m45 = m39;
                        m51 = m45;
                        m57 = m51;
                    }
                    m63 = m57;
                    m69 = m63;
                } else {
                    m69 = At<u64>(frame, 0x2A0);
                }
                u64 v33 = At<u64>(m69, 0);
                u64 v34 = At<u64>(m69, 0x8);
                ret.mUnk10 = At<u32>(m69, 0x10);
                u64 v36 = At<u64>(frame, 0x298);
                ret.mUnk00 = v33;
                ret.mUnk08 = v34;
                if (v36 != 0) {
                    u8* v37 = (u8*)G_710182C358;
                    u8* t13 = (u8*)((u64)(v37) + (((v36 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v39 = At<u64>(t13, 0);
                    u64 t14 = (v39 == 0) ? G_710182C368 : v39;
                    if (t14 == 0) {
                        break;
                    }
                    ((void (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v36);
                    break;
                }
                break;
            }
            u64 t15 = l0 - 1;
            if (l0 == 1) {
                u64 v43 = At<u64>(kNoRef, 0);
                u64 v44 = At<u64>(G_71013CB29C, 0);
                u32 v45 = G_71013CB2A4;
                ret.mUnk00 = v43;
                ret.mUnk08 = v44;
                ret.mUnk10 = v45;
                break;
            }
            l0 = t15;
            l1 = (u64)l1 + 0x1;
        }
    }
    return ret;
}
