// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj467360 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC4];
    u32 mUnkFC;  // 0xFC
};

u32 Get467360(Obj467360* self, u64 a1, u8* a2);

// 0x7100467360
u32 Get467360(Obj467360* self, u64 a1, u8* a2) {
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;  // cold
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x278);
        if (v2 != 0) {
            u32 m0;
            if (v2 != 0x1u) {
                m0 = 0x0;  // cold
            } else {
                u32 v3 = At<u32>(a2, 0x18);
                u32 v4 = self->mUnkFC;
                u32 t1 = (u32)((v3 == v4) ? 1 : 0);
                m0 = t1;
            }
            return (u64)m0;
        } else {
            u64 v5 = At<u64>(a2, 0xF0);
            u64 v6 = (u64)(s32)At<u32>(a2, 0xE8);
            u64 m11;
            if ((u32)v6 == 0) {
                u64 t2 = (u64)(v5 + (v6 << 2));  // cold
                u64 m2;  // cold
                if (v5 == t2) {  // cold
                    m2 = (u64)(u64)G_71013CE3C0;  // cold
                } else {  // cold
                    u64 v7 = At<u64>(a2, 0xB0);
                    u64 t3 = (u64)(v5 - v5);
                    u64 t4 = (u64)(v7 + t3);
                    m2 = t4;
                }
                m11 = m2;  // cold
            } else {
                u64 t5 = (u64)(v6 << 2);
                u64 m5;
                u64 l0 = v5;
                u64 l1 = t5;
                for (;;) {
                    u32 v8 = At<u32>((void*)l0, 0x0);
                    if (v8 == 0x9E20D0AFu) {
                        u64 t6 = (u64)&((f32*)(v5))[v6];
                        if (l0 == t6) {
                            m5 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v9 = At<u64>(a2, 0xB0);
                            u64 t7 = (u64)(l0 - v5);
                            u64 t8 = (u64)(v9 + t7);
                            m5 = t8;
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                            u64 nl1 = t9;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            continue;  // cold
                        } else {
                            m5 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m5;
            }
            u32 v10 = At<u32>((void*)m11, 0x0);
            if ((u32)(v10 + 0x1u) == 0) {
                return 0x0;  // cold
            } else {
                u64 t10 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
                u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                u64 v11 = At<u64>((void*)t12, 0x0);
                if (v11 == 0) {
                    return 0x0;  // cold
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 != v10) {
                        return 0x0;  // cold
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t13 = (u32)(v13 & 0x6u);
                        if (t13 != 0x2u) {
                            return 0x0;  // cold
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u32 r0 = ((u32 (*)(u64))v15)(v11);
                            if ((u32)r0 != 0x9E20D0AFu) {
                                return 0x0;  // cold
                            } else {
                                u64 v16 = At<u64>((void*)v11, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x10);
                                u64 r1 = ((u64 (*)(u64))v17)(v11);
                                if ((u32)r1 != 0x9E20D0AFu) {
                                    return 0x0;  // cold
                                } else {
                                    u64 v18 = self->mUnk30;
                                    return Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v11 + 0xF8, (u8*)v18 + 0x110);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
