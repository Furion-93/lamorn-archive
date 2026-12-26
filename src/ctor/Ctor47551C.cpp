// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100475658(void*) __asm__("Fn_7100475658");
Pair2 Fn_7100475830(u64) __asm__("Fn_7100475830");

struct Obj47551C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x7C];
    u32 mUnkB0;  // 0xB0
};

u32 Get47551C(Obj47551C* self, u32 a1, u32 a2);

// 0x710047551C
u32 Get47551C(Obj47551C* self, u32 a1, u32 a2) {
    u32 v0 = self->mUnkB0;
    u32 v1 = self->mUnk30;
    u32 m20;
    if ((v0 == (u32)a1) ? v1 == 0 : 1) {
        m20 = 1;
    } else {
        Pair2 p0 = Fn_7100475658(self);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 t0 = (u32)r0 | (u32)a2;
        u32 m17;
        if ((((u32)r0 >> 0) & 1) != 0) {
            m17 = t0;
        } else {
            u32 m13;
            if ((((u32)a2 >> 0) & 1) != 0) {
                u64 l0 = y0;
                for (;;) {
                cont0:;
                    u8* v2 = (u8*)self->mUnk08;
                    if (v2 == 0) {
                        goto tail0;
                    } else {
                        u32 v3 = At<u8>(v2, 0x28);
                        u32 v4 = At<u32>(v2, 0x1C);
                        if ((v3 != 0) ? (u32)(v4 + 1) == 0 : 1) {
                            goto tail0;
                        } else {
                            u32 v5 = At<u32>(v2, 0x24);
                            if (v5 == 0) {
                                goto tail0;
                            } else {
                                u64 l1 = l0;
                                u64 l2 = 0;
                                u64 l3 = 0;
                                u64 l4 = (u64)v5;
                                for (;;) {
                                    u8* v6 = At<u8*>(v2, 0x8);
                                    u32 v7 = At<u8>(v6 + (u64)l2, 0x10);
                                    u64 m1;
                                    u64 m0;
                                    if (v7 == 0) {
                                        m1 = l4;
                                        m0 = l1;
                                        goto tail3;
                                    } else {
                                        u8* t2 = (u8*)((u64)(v6) + l2);
                                        u64 v8 = At<u64>(t2, 0);
                                        u8* v9 = At<u8*>(v8, 0);
                                        u64 v10 = At<u64>(v9, 0x18);
                                        Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                                        u64 y1 = p1.y;
                                        if ((((u32)p1.x >> 0) & 1) == 0) {
                                            l0 = y1;
                                            goto cont0;
                                        } else {
                                            u32 v11 = At<u32>(v2, 0x24);
                                            m1 = (u64)v11;
                                            m0 = y1;
                                            goto tail3;
                                        }
                                    }
                                    tail3:;
                                    {
                                        if ((u64)((u64)l3 + 0x1) < m1) {
                                            l1 = m0;
                                            l2 = (u64)l2 + 0x18;
                                            l3 = (u64)l3 + 0x1;
                                            l4 = m1;
                                            continue;
                                        }
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    }
                    tail0:;
                    {
                        u64 v12 = self->mUnk10;
                        if (v12 == 0) {
                            goto tail6;
                        } else {
                            u32 v13 = At<u8>(v12, 0x28);
                            u32 v14 = At<u32>(v12, 0x1C);
                            if ((v13 != 0) ? (u32)(v14 + 1) == 0 : 1) {
                                goto tail6;
                            } else {
                                Pair2 p2 = Fn_7100475830(v12);
                                u64 y2 = p2.y;
                                if ((((u32)p2.x >> 0) & 1) == 0) {
                                    l0 = y2;
                                    continue;
                                }
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            u64 v15 = self->mUnk18;
                            if (v15 == 0) {
                                goto tail9;
                            } else {
                                u32 v16 = At<u8>(v15, 0x28);
                                if (v16 == 0) {
                                    goto tail9;
                                } else {
                                    u32 v17 = At<u32>(v15, 0x1C);
                                    if ((u32)(v17 + 1) == 0) {
                                        goto tail9;
                                    } else {
                                        Pair2 p3 = Fn_7100475830(v15);
                                        u64 y3 = p3.y;
                                        if ((((u32)p3.x >> 0) & 1) == 0) {
                                            l0 = y3;
                                            continue;
                                        }
                                        goto tail9;
                                    }
                                }
                            }
                            tail9:;
                            {
                                u64 v18 = self->mUnk20;
                                if (v18 == 0) {
                                    break;
                                }
                                u32 v19 = At<u8>(v18, 0x28);
                                if (v19 == 0) {
                                    break;
                                }
                                u32 v20 = At<u32>(v18, 0x1C);  // warm 10
                                if ((u32)(v20 + 1) == 0) {  // warm 10
                                    break;
                                }  // warm 10
                                Pair2 p4 = Fn_7100475830(v18);
                                u64 y4 = p4.y;
                                if ((((u32)p4.x >> 0) & 1) == 0) {
                                    l0 = y4;
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                }
                m13 = 1;
            } else {
                m13 = t0;
            }
            m17 = m13;
        }
        m20 = m17;
    }
    return m20 & 1;
}
