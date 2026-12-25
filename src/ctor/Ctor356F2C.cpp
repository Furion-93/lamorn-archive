// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
u64 Fn_710051AE8C(u64, u64) __asm__("Fn_710051AE8C");

struct Obj356F2C {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

u32 Fn_7100356F2C(Obj356F2C* self, u8* a1) __asm__("Fn_7100356F2C");

// 0x7100356F2C
u32 Fn_7100356F2C(Obj356F2C* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    u32 v0 = self->mUnk224;
    u64 v1 = At<u64>(a1, 0xA8);
    u32 v2 = self->mUnk22C;
    u32 m60;
    if (v2 != 0) {
        u32 m34;
        if (v2 != 0x1u) {
            At<u64>(loc28, 0x0) = 0xFFFFFFFFFFFFFFFF;
            u64 r0 = Fn_71002BDE00(self, a1, (loc28 + 0x0));
            u32 m11;
            if ((u32)r0 != 0) {
                u32 m8;
                if ((u32)r0 == 0x1u) {
                    u64 v3 = At<u64>((void*)v1, 0x8);
                    u32 m5;
                    if (v3 == 0) {
                        m5 = 0x0;
                    } else {
                        u32 v4 = At<u32>(loc28, 0x0);
                        At<u64>(loc8, 0x0) = v3;
                        u64 r1 = Fn_710051AE8C(v3, (u64)v4);
                        u32 m2;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            u32 v5 = At<u32>(loc28, 0x4);
                            u64 v6 = At<u64>(loc8, 0x0);
                            u64 r2 = Fn_710051AE8C(v6, (u64)v5);
                            u32 t0 = (u32)(((u32)((u32)r2 & 0x1u) == 0) ? 0x4u + 1 : 0x4u);
                            m2 = t0;
                        } else {
                            m2 = 0x2;
                        }
                        m5 = m2;
                    }
                    m8 = m5;
                } else {
                    m8 = 0x0;
                }
                m11 = m8;
            } else {
                m11 = 0x1;
            }
            m34 = m11;
        } else {
            u64 v7 = At<u64>((void*)v1, 0x8);
            u64 m12;
            if (v7 != 0) {
                u32 v8 = At<u32>((void*)v7, 0x10);
                m12 = (u64)v8;
            } else {
                m12 = v7;
            }
            u32 m15;
            u32 m16;
            if ((s32)v0 < (s32)(u32)m12) {
                m15 = 0x1;
                m16 = 0x2;
            } else {
                u32 v9 = (u32)At<u8>((void*)v1, 0xD15);
                u32 m14;
                if (v9 == 0) {
                    m14 = 0xFFFFFFFF;
                } else {
                    u32 v10 = At<u32>((void*)v1, 0x18);
                    u32 m13;
                    if (v10 != 0) {
                        m13 = 0x0;
                    } else {
                        m13 = 0xFFFFFFFF;
                    }
                    m14 = m13;
                }
                m15 = m14;
                m16 = 0x0;
            }
            u32 m31;
            if (m15 != v2) {
                m31 = m16;
            } else {
                At<u64>(loc28, 0x0) = 0xFFFFFFFFFFFFFFFF;
                u64 r3 = Fn_71002BDE00(self, a1, (loc28 + 0x0));
                u32 m28;
                if ((u32)r3 != 0) {
                    u32 m25;
                    if ((u32)r3 == 0x1u) {
                        u64 v11 = At<u64>((void*)v1, 0x8);
                        u32 m22;
                        if (v11 == 0) {
                            m22 = 0x0;
                        } else {
                            u32 v12 = At<u32>(loc28, 0x0);
                            At<u64>(loc8, 0x0) = v11;
                            u64 r4 = Fn_710051AE8C(v11, (u64)v12);
                            u32 m19;
                            if ((((u32)r4 >> 0) & 1) == 0) {
                                u32 v13 = At<u32>(loc28, 0x4);
                                u64 v14 = At<u64>(loc8, 0x0);
                                u64 r5 = Fn_710051AE8C(v14, (u64)v13);
                                u32 t1 = (u32)(((u32)((u32)r5 & 0x1u) == 0) ? 0x4u + 1 : 0x4u);
                                m19 = t1;
                            } else {
                                m19 = 0x2;
                            }
                            m22 = m19;
                        }
                        m25 = m22;
                    } else {
                        m25 = 0x0;
                    }
                    m28 = m25;
                } else {
                    m28 = 0x1;
                }
                m31 = m28;
            }
            m34 = m31;
        }
        m60 = m34;
    } else {
        u32 v15 = At<u32>((void*)v1, 0x18);
        u32 t2 = (u32)(v0 + 0x1u);
        u32 t3 = (u32)(v15 - 0x1u);
        u32 m41;
        u32 m42;
        if ((s32)t2 >= (s32)t3) {
            u32 v16 = (u32)At<u8>((void*)v1, 0xD15);
            u32 m39;
            u32 m40;
            if (v16 != 0) {
                m39 = 0xFFFFFFFF;
                m40 = 0x0;
            } else {
                u64 v17 = At<u64>((void*)v1, 0x8);
                u32 m37;
                u32 m38;
                if (v17 != 0) {
                    u32 v18 = At<u32>((void*)v17, 0x10);
                    u32 m35;
                    u32 m36;
                    if (v18 == 0) {
                        m35 = 0xFFFFFFFF;
                        m36 = 0x0;
                    } else {
                        m35 = 0x1;
                        m36 = 0x2;
                    }
                    m37 = m35;
                    m38 = m36;
                } else {
                    m37 = 0xFFFFFFFF;
                    m38 = 0x0;
                }
                m39 = m37;
                m40 = m38;
            }
            m41 = m39;
            m42 = m40;
        } else {
            m41 = 0x0;
            m42 = 0x0;
        }
        u32 m57;
        if (m41 != v2) {
            m57 = m42;
        } else {
            At<u64>(loc28, 0x0) = 0xFFFFFFFFFFFFFFFF;
            u64 r6 = Fn_71002BDE00(self, a1, (loc28 + 0x0));
            u32 m54;
            if ((u32)r6 != 0) {
                u32 m51;
                if ((u32)r6 == 0x1u) {
                    u64 v19 = At<u64>((void*)v1, 0x8);
                    u32 m48;
                    if (v19 == 0) {
                        m48 = 0x0;
                    } else {
                        u32 v20 = At<u32>(loc28, 0x0);
                        At<u64>(loc8, 0x0) = v19;
                        u64 r7 = Fn_710051AE8C(v19, (u64)v20);
                        u32 m45;
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            u32 v21 = At<u32>(loc28, 0x4);
                            u64 v22 = At<u64>(loc8, 0x0);
                            u64 r8 = Fn_710051AE8C(v22, (u64)v21);
                            u32 t4 = (u32)(((u32)((u32)r8 & 0x1u) == 0) ? 0x4u + 1 : 0x4u);
                            m45 = t4;
                        } else {
                            m45 = 0x2;
                        }
                        m48 = m45;
                    }
                    m51 = m48;
                } else {
                    m51 = 0x0;
                }
                m54 = m51;
            } else {
                m54 = 0x1;
            }
            m57 = m54;
        }
        m60 = m57;
    }
    return m60;
}
