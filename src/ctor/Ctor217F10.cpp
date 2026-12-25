// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_710024836C(void*, void*) __asm__("Fn_710024836C");
Floats4f _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(void*, u64) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");
u64 Fn_FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj217F10 {
    u8 mData[1];
};

struct Ret217F10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret217F10 Fn_7100217F10(Obj217F10* self, u8* a1, u8* a2) __asm__("Fn_7100217F10");

// 0x7100217F10
Ret217F10 Fn_7100217F10(Obj217F10* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2C0];
    Ret217F10 ret;
    u64 v0 = (u64)(s32)At<u32>(a2, 0xA8);
    if ((u32)v0 == 0) {
        u64 v1 = At<u64>(G_71013CB294, 0);
        u64 v2 = At<u64>(G_71013CB29C, 0);
        u32 v3 = G_71013CB2A4;
        ret.mUnk00 = v1;
        ret.mUnk08 = v2;
        ret.mUnk10 = v3;
    } else {
        u64 v4 = At<u64>(a2, 0xE8);
        u64 l0 = v0;
        u64 l1 = v4;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l1, 0x0);
            if (v5 != 0) {
                u64 v6 = (u64)(s32)At<u32>(a2, 0x0);
                At<u8>(frame, 0x4) = 0x0;
                At<u64>(frame, 0x290) = 0x0;
                At<u64>(frame, 0x298) = 0x0;
                At<void*>(frame, 0x2A0) = (frame + 0xC);
                At<u32>(frame, 0x0) = 0x0;
                At<u32>(frame, 0x8) = 0x0;
                Floats4f r0 = _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm((frame + 0x0), v6);
                u32 v7 = At<u32>(a2, 0x0);
                if (!((s32)v7 < (s32)0x1u)) {
                    f32 l2 = r0.f0;
                    f32 l3 = r0.f1;
                    f32 l4 = r0.f2;
                    f32 l5 = r0.f3;
                    u64 l6 = 0x0;
                    u64 l7 = 0x0;
                    u64 l8 = (u64)v7;
                    for (;;) {
                        u64 v8 = At<u64>(a2, 0xE8);
                        u64 t0 = (u64)((u8*)v8) + l7;
                        u32 v9 = (u32)At<u8>((void*)t0, 0x0);
                        u64 m5;
                        u64 m4;
                        if (v9 != 0) {
                            u64 v10 = At<u64>(a2, 0xA0);  // cold
                            u64 t1 = (u64)&((f32*)(v10))[l7];  // cold
                            u32 v11 = At<u32>((void*)t1, 0x0);  // cold
                            At<u32>(frame, 0x2AC) = v11;  // cold
                            u64 v12 = At<u64>(a2, 0xF8);  // cold
                            u64 v13 = At<u64>(a2, 0x100);  // cold
                            At<u64>(frame, 0x2B0) = v12;  // cold
                            At<u64>(frame, 0x2B8) = v13;  // cold
                            Pair2 p1 = Fn_710024836C((frame + 0x0), (frame + 0x2AC));  // cold
                            u64 r1 = p1.x;  // cold
                            u64 y1 = p1.y;  // cold
                            u32 v14 = At<u32>(a2, 0x0);  // cold
                            m5 = (u64)v14;  // cold
                            m4 = y1;  // cold
                        } else {
                            m5 = l8;
                            m4 = l6;
                        }
                        if ((s64)(u64)(u64)((u8*)l7 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                            u64 nl6 = m4;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                            u64 nl8 = m5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v15 = At<u32>(frame, 0x0);
                u64 m69;
                if (v15 != 0x1u) {
                    u64 t2 = (u64)(a1) + 0x6F0268ull;
                    u64 v16 = At<u64>((void*)t2, 0x0);
                    u32 v17 = At<u32>((void*)v16, 0x44);
                    u64 m63;
                    u64 m57;
                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v17, 0x3325A532u);
                    if (!ent0) {
                        u64 v20 = At<u64>(frame, 0x2A0);
                        m57 = v20;
                    } else {
                        u64 m51;
                        u64 m45;
                        u64 m39;
                        u64 v19 = (u64)ent0;
                        u64 v28 = (u64)(s32)At<u32>((void*)v19, 0x50);
                        u64 m32;
                        if ((u32)v28 == 0) {
                            u64 v29 = At<u64>(frame, 0x2A0);
                            m32 = v29;
                        } else {
                            u64 v30 = At<u64>((void*)v19, 0x58);
                            u64 t7 = (u64)(v28 + (v28 << 2));
                            u64 t8 = (u64)(t7 << 2);
                            u64 m24;
                            u64 l9 = v30;
                            u64 l10 = t8;
                            for (;;) {
                                u64 r3 = Fn_FlaggedU32Table_IsFlagged(a2, l9);
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    m24 = l9;
                                    break;
                                } else {
                                    u64 t9 = (u64)(l10 - 0x14ull);
                                    if (l10 != 0x14ull) {
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x14;
                                        u64 nl10 = t9;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        u64 v31 = At<u64>(frame, 0x2A0);
                                        m24 = v31;
                                        break;
                                    }
                                }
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
                    u64 v32 = At<u64>(frame, 0x2A0);
                    m69 = v32;
                }
                u64 v33 = At<u64>((void*)m69, 0x0);
                u64 v34 = At<u64>((void*)m69, 0x8);
                u32 v35 = At<u32>((void*)m69, 0x10);
                ret.mUnk10 = v35;
                u64 v36 = At<u64>(frame, 0x298);
                ret.mUnk00 = v33;
                ret.mUnk08 = v34;
                if (v36 != 0) {
                    u64 v37 = G_710182C358;
                    u64 v38 = G_710182C348;
                    u64 t10 = (u64)(v36 - v38);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v37) + t12;
                    u64 v39 = At<u64>((void*)t13, 0x0);
                    u64 v40 = G_710182C368;
                    u64 t14 = (u64)((v39 == 0x0ull) ? v40 : v39);
                    if (t14 == 0) {
                        break;
                    } else {
                        u64 v41 = At<u64>((void*)t14, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x30);
                        ((void (*)(u64, u64))v42)(t14, v36);
                        break;
                    }
                } else {
                    break;
                }
            } else {
                u64 t15 = (u64)(l0 - 0x1ull);
                if (l0 != 0x1ull) {
                    u64 nl0 = t15;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u64 v43 = At<u64>(G_71013CB294, 0);
                    u64 v44 = At<u64>(G_71013CB29C, 0);
                    u32 v45 = G_71013CB2A4;
                    ret.mUnk00 = v43;
                    ret.mUnk08 = v44;
                    ret.mUnk10 = v45;
                    break;
                }
            }
        }
    }
    return ret;
}
