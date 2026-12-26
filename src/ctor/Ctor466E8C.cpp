// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71004670B0(u64, void*, u64) __asm__("Fn_71004670B0");
u64 Get467360(u64, void*, void*) __asm__("_Z9Get467360P9Obj467360mPh");
u64 KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj466E8C;

struct Arg2_466E8C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x93];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

struct Arg3_466E8C {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
};

u32 Fn_7100466E8C(Obj466E8C* self, u64 a1, Arg2_466E8C* a2, Arg3_466E8C* a3, f32 f0) __asm__("Fn_7100466E8C");

// 0x7100466E8C
u32 Fn_7100466E8C(Obj466E8C* self, u64 a1, Arg2_466E8C* a2, Arg3_466E8C* a3, f32 f0) {
    u8* v2 = At<u8*>(At<u8*>((u8*)a3->mUnk88, 0x38), 0x140);
    void* m22;
    if (v2 == 0) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>(v2, 0x10);
        if (v3 == 0) {
            goto tail0;
        }
        void* m18;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v3;
        u64 l3 = 0;
        for (;;) {
            u32 v5 = At<u32>(At<u8*>(l2, 0x30), 0x278);
            u64 m0;
            if (v5 == 1) {
                u64 r0 = Get467360(l2, self, a2);  // warm 10
                if ((((u32)r0 >> 0) & 1) == 0) {  // warm 10
                    m0 = r0;
                    goto tail2;
                } else {  // warm 10
                    u64 r1 = Fn_71004670B0(l2, self, a1);
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        m18 = (u8*)l2 + 0x18;
                        break;
                    }
                    u64 v6 = At<u64>(l2, 0x110);
                    if (v6 != 0) {
                        u64 nl1 = r1;
                        u64 nl2 = v6;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = 1;
                        continue;
                    }
                    m18 = kNoParam;
                    break;
                }
            } else {
                m0 = l1;
                goto tail2;
            }
            tail2:;
            {
                u64 v7 = At<u64>(l2, 0x110);
                if (v7 != 0) {
                    u64 nl1 = m0;
                    u64 nl2 = v7;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
                if ((((u32)l3 >> 0) & 1) != 0) {
                    goto tail0;
                } else {
                    u64 v8 = At<u64>(v2, 0x10);
                    if (v8 == 0) {
                        goto tail0;
                    } else {
                        void* m14;
                        u64 l4 = m0;
                        u64 l5 = v8;
                        for (;;) {
                            u32 v10 = At<u32>(At<u8*>(l5, 0x30), 0x278);
                            u64 m9;
                            if (v10 == 1) {
                                m9 = l4;
                                goto tail5;
                            } else {
                                u64 r2 = Fn_71004670B0(l5, self, a1);
                                if ((((u32)r2 >> 0) & 1) != 0) {
                                    if ((((u32)a2->mUnk1C) & 0xF8u) != 0xD8u) {
                                        m9 = r2;
                                        goto tail5;
                                    } else {
                                        u32 v13 = At<u32>(At<u8*>(l5, 0x30), 0x278);
                                        if (v13 != 0) {
                                            if (v13 != 1) {
                                                m9 = r2;
                                                goto tail5;
                                            } else {
                                                u32 v14 = a2->mUnk18;
                                                if (v14 != At<u32>(l5, 0xFC)) {
                                                    m9 = r2;
                                                    goto tail5;
                                                } else {
                                                    m14 = (u8*)l5 + 0x18;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 v16 = a2->mUnkF0;
                                            u64 v17 = (u64)(s32)a2->mUnkE8;
                                            u64 m3;
                                            u64 m7;
                                            if ((u32)v17 == 0) {
                                                m3 = v16;
                                                goto tail7;
                                            }
                                            {
                                                u64 l6 = v16;
                                                u64 l7 = v17 << 2;
                                                for (;;) {
                                                    u32 v18 = At<u32>(l6, 0);
                                                    if (v18 == 0x9E20D0AFu) {
                                                        m3 = l6;
                                                        goto tail7;
                                                    } else {
                                                        u64 t2 = l7 - 4;
                                                        if (l7 == 4) {
                                                            break;
                                                        }
                                                        l6 = (u64)l6 + 0x4;
                                                        l7 = t2;
                                                    }
                                                }
                                                m7 = (u64)kNoParam;
                                                goto tail8;
                                            }
                                            tail7:;
                                            {
                                                u64 t3 = (u64)&((f32*)(v16))[v17];
                                                u64 m4;
                                                if (m3 == t3) {
                                                    m4 = (u64)kNoParam;
                                                } else {
                                                    u64 v19 = a2->mUnkB0;
                                                    m4 = v19 + (m3 - v16);
                                                }
                                                m7 = m4;
                                            }
                                            tail8:;
                                            u32 v20 = At<u32>(m7, 0);
                                            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v20, 0x9E20D0AFu);
                                            if (!ent0) {
                                                m9 = r2;
                                                goto tail5;
                                            } else {
                                                u8* v21 = (u8*)((u64)ent0);
                                                u8* v28 = At<u8*>(l5, 0x30);
                                                u64 r5 = KeyFlagSet1CD6D4_Overlaps(v21 + 0xF8, v28 + 0x110);
                                                if ((((u32)r5 >> 0) & 1) == 0) {
                                                    m9 = r5;
                                                    goto tail5;
                                                } else {
                                                    m14 = (u8*)l5 + 0x18;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m9 = r2;
                                    goto tail5;
                                }
                            }
                            tail5:;
                            {
                                u64 v29 = At<u64>(l5, 0x110);
                                if (v29 != 0) {
                                    l4 = m9;
                                    l5 = v29;
                                    continue;
                                }
                                m14 = kNoParam;
                                break;
                            }
                        }
                        m18 = m14;
                        break;
                    }
                }
            }
        }
        m22 = m18;
        goto tail10;
    }
    tail0:;
    {
        m22 = kNoParam;
    }
    tail10:;
    u32 v30 = At<u32>(m22, 0);
    return v30;
}
