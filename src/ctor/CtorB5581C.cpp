// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjB5581C {
    u8 mPad0[0x31C];
    u32 mUnk31C;  // 0x31C
};

u32 Fn_7100B5581C(ObjB5581C* self, u8* a1, u64 a2) __asm__("Fn_7100B5581C");

// 0x7100B5581C
u32 Fn_7100B5581C(ObjB5581C* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk31C;
    if (v0 == (u32)a2) {
        return 0x1;
    } else {
        if ((u32)(v0 + 0x1u) == 0) {  // warm 10
            return 0x0;
        } else {  // warm 10
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v1 = At<u64>((void*)t2, 0x0);
            if (v1 == 0) {
                return 0x0;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                if (v2 != v0) {
                    return 0x0;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    if (t3 != 0x2u) {
                        return 0x0;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x20);
                        void* m0;
                        if (v4 != 0) {
                            m0 = (u8*)v4 + 0x18;  // cold
                        } else {
                            m0 = G_71013CE3C0;
                        }
                        u32 v5 = At<u32>((void*)m0, 0x0);
                        if ((u32)(v5 + 0x1u) == 0) {
                            return 0x0;
                        } else {
                            u32 m8;
                            if ((u32)((u32)a2 + 0x1u) == 0) {
                                m8 = 0xFFFFFFFF;
                            } else {
                                u64 t4 = (u64)((u64)a2 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v6 = At<u64>((void*)t6, 0x0);
                                u32 m6;
                                if (v6 == 0) {
                                    m6 = 0xFFFFFFFF;
                                } else {
                                    u32 v7 = At<u32>((void*)v6, 0x18);
                                    u32 m4;
                                    if (v7 != (u32)a2) {
                                        m4 = 0xFFFFFFFF;
                                    } else {
                                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                                        u32 t7 = (u32)(v8 & 0x6u);
                                        u32 m2;
                                        if (t7 != 0x2u) {
                                            m2 = 0xFFFFFFFF;
                                        } else {
                                            u64 v9 = At<u64>((void*)v6, 0x20);
                                            void* m1;
                                            if (v9 != 0) {
                                                m1 = (u8*)v9 + 0x18;  // cold
                                            } else {
                                                m1 = G_71013CE3C0;
                                            }
                                            u32 v10 = At<u32>((void*)m1, 0x0);
                                            m2 = v10;
                                        }
                                        m4 = m2;
                                    }
                                    m6 = m4;
                                }
                                m8 = m6;
                            }
                            u32 t8 = (u32)((v5 == m8) ? 1 : 0);
                            return t8;
                        }
                    }
                }
            }
        }
    }
}
