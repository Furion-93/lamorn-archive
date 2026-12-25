// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D497C[] __asm__("g_71013D497C");
extern u8 G_71013D4984[] __asm__("g_71013D4984");

struct Obj11676A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get11676A0(Obj11676A0* self, u64 a1, u8* a2);

// 0x71011676A0
u32 Get11676A0(Obj11676A0* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 m75;
    if (r0 == 0) {
        m75 = 0x1;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 m67;
        if (v2 == 0) {
            m67 = 0x1;
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 t0 = (u64)(v3 + (v4 << 2));
                u64 m0;
                if (v3 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t1 = (u64)(v3 - v3);
                    u64 t2 = (u64)(v5 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v4 << 2);
                u64 m4;
                u64 l0 = v3;
                u64 l1 = t3;
                for (;;) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0xBCA078F7u) {
                        u64 t4 = (u64)(v3 + (v4 << 2));
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t5 = (u64)(l0 - v3);
                            u64 t6 = (u64)(v7 + t5);
                            m4 = t6;
                            break;
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v8 = At<u32>((void*)m11, 0x0);
            u32 m59;
            u32 m52;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xBCA078F7u);
            if (!ent0) {
                m52 = 0x1;
            } else {
                u32 m45;
                u32 m38;
                u32 m31;
                u32 m25;
                u64 v9 = (u64)ent0;
                u64 v16 = At<u64>((void*)v9, 0x2E8);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = self->mUnk08;
                u32 v19 = (u32)At<u8>((void*)v18, 0x10);
                u64 t12 = (u64)((v19 == 0x0u) ? (u64)((u64)v17 + 0x4E0) : (u64)((u64)v17 + 0x4E4));
                u32 v20 = At<u32>((void*)t12, 0x0);
                u32 m20;
                if (v20 > 0x4u) {
                    m20 = 0x1;
                } else {
                    u32 v21 = At<u32>((void*)v18, 0xC);
                    u32 m16;
                    if (v21 > 0x5u) {
                        m16 = 0x0;  // cold
                    } else {
                        u32 v22 = At<u32>((void*)v18, 0x8);
                        u64 t13 = (u64)(G_71013D4984) + ((u64)(u32)v20 << 2);
                        u32 v23 = At<u32>((void*)t13, 0x0);
                        u32 m15;
                        switch (v21) {
                            case 3:
                            {
                                u32 t14 = (u32)(((s32)v23 >= (s32)v22) ? 1 : 0);  // warm 300
                                m15 = t14;  // warm 300
                            }
                            break;
                            case 0:
                            {
                                u32 t15 = (u32)((v23 == v22) ? 1 : 0);
                                m15 = t15;
                            }
                            break;
                            case 2:
                            {
                                u32 t16 = (u32)(((s32)v23 > (s32)v22) ? 1 : 0);
                                m15 = t16;
                            }
                            break;
                            case 5:
                            {
                                u32 t17 = (u32)(((s32)v23 <= (s32)v22) ? 1 : 0);
                                m15 = t17;
                            }
                            break;
                            case 1:
                            {
                                u32 t18 = (u32)((v23 != v22) ? 1 : 0);
                                m15 = t18;
                            }
                            break;
                            case 4:
                            {
                                u32 t19 = (u32)(((s32)v23 < (s32)v22) ? 1 : 0);
                                m15 = t19;
                            }
                            break;
                        }
                        m16 = m15;
                    }
                    m20 = m16;
                }
                m25 = m20;
                m31 = m25;
                m38 = m31;
                m45 = m38;
                m52 = m45;
            }
            m59 = m52;
            m67 = m59;
        }
        m75 = m67;
    }
    return m75;
}
