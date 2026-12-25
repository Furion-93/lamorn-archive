// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100878680(u64) __asm__("Fn_7100878680");
u64 Fn_7100878900(void*, void*) __asm__("Fn_7100878900");

struct Obj878584 {
    u8 mPad0[0x3C];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_7100878584(Obj878584* self, u8* a1) __asm__("Fn_7100878584");

// 0x7100878584
u64 Fn_7100878584(Obj878584* self, u8* a1) {
    u32 v0 = self->mUnk3C;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 t0 = (u32)(v0 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v1 == 0) {
            m3 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m1;
            if (v2 != v0) {
                m1 = 0x0;  // warm 1
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m0;
                if (t3 != 0x2u) {
                    m0 = 0x0;  // warm 2
                } else {
                    m0 = v1;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        u64 r0 = Fn_7100878680(m3);
        if (r0 == 0) {
            u64 r1 = Fn_7100878900(self, a1);  // warm 3
            self->mUnk3C = (u32)r1;  // warm 3
            if ((u32)((u32)r1 + 0x1u) == 0) {  // warm 3
                return 0x0;  // warm 3
            } else {
                u32 t4 = (u32)((u32)r1 & 0x1FFFFu);  // warm 4
                u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);  // warm 4
                u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;  // warm 4
                u64 v4 = At<u64>((void*)t6, 0x0);  // warm 4
                u64 m7;  // warm 4
                if (v4 == 0) {  // warm 4
                    m7 = 0x0;  // warm 4
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);  // warm 5
                    u64 m5;  // warm 5
                    if (v5 != (u32)r1) {  // warm 5
                        m5 = 0x0;  // warm 5
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);  // warm 6
                        u32 t7 = (u32)(v6 & 0x6u);  // warm 6
                        u64 m4;  // warm 6
                        if (t7 != 0x2u) {  // warm 6
                            m4 = 0x0;  // warm 6
                        } else {
                            m4 = v4;  // warm 7
                        }
                        m5 = m4;  // warm 8
                    }
                    m7 = m5;  // warm 9
                }
                return Fn_7100878680(m7);  // warm 10
            }
        } else {
            return r0;
        }
    } else {
        u8* early0 = (u8*)a1 + 0x570160;
        u64 r3 = Fn_7100878900(self, a1);
        self->mUnk3C = (u32)r3;
        if ((u32)((u32)r3 + 0x1u) == 0) {
            return 0x0;  // warm 11
        } else {
            u32 t8 = (u32)((u32)r3 & 0x1FFFFu);
            u64 t9 = (u64)(((u64)t8 & 0xFFFFFFFF) << 4);
            u64 v7 = At<u64>((u8*)early0 + (u64)t9, 0x0);
            u64 m13;
            if (v7 == 0) {
                m13 = 0x0;  // warm 12
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m11;
                if (v8 != (u32)r3) {
                    m11 = 0x0;  // warm 13
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t11 = (u32)(v9 & 0x6u);
                    u64 m10;
                    if (t11 != 0x2u) {
                        m10 = 0x0;  // warm 14
                    } else {
                        m10 = v7;
                    }
                    m11 = m10;
                }
                m13 = m11;
            }
            u64 r4 = Fn_7100878680(m13);
            if (r4 == 0) {
                u64 r5 = Fn_7100878900(self, a1);  // warm 15
                self->mUnk3C = (u32)r5;  // warm 15
                if ((u32)((u32)r5 + 0x1u) == 0) {  // warm 15
                    return 0x0;  // warm 15
                } else {
                    u32 t12 = (u32)((u32)r5 & 0x1FFFFu);  // warm 16
                    u64 t13 = (u64)(((u64)t12 & 0xFFFFFFFF) << 4);  // warm 16
                    u64 t14 = (u64)(early0) + t13;  // warm 16
                    u64 v10 = At<u64>((void*)t14, 0x0);  // warm 16
                    u64 m17;  // warm 16
                    if (v10 == 0) {  // warm 16
                        m17 = 0x0;  // warm 16
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);  // warm 17
                        u64 m15;  // warm 17
                        if (v11 != (u32)r5) {  // warm 17
                            m15 = 0x0;  // warm 17
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);  // warm 18
                            u32 t15 = (u32)(v12 & 0x6u);  // warm 18
                            u64 m14;  // warm 18
                            if (t15 != 0x2u) {  // warm 18
                                m14 = 0x0;  // warm 18
                            } else {
                                m14 = v10;  // warm 19
                            }
                            m15 = m14;  // warm 20
                        }
                        m17 = m15;  // warm 21
                    }
                    return Fn_7100878680(m17);  // warm 22
                }
            } else {
                return r4;
            }
        }
    }
}
