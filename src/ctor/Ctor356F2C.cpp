// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
u64 Fn_710051AE8C(u64, u64) __asm__("Fn_710051AE8C");

struct Obj356F2C {
    u8 mPad00[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

struct Arg1_356F2C {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
};

u32 Fn_7100356F2C(Obj356F2C* self, Arg1_356F2C* a1) __asm__("Fn_7100356F2C");

// 0x7100356F2C
u32 Fn_7100356F2C(Obj356F2C* self, Arg1_356F2C* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    u32 v0 = self->mUnk224;
    u8* v1 = (u8*)a1->mUnkA8;
    u32 v2 = self->mUnk22C;
    u32 m60;
    if (v2 != 0) {
        u32 m34;
        if (v2 != 1) {
            At<u64>(loc28, 0) = 0xFFFFFFFFFFFFFFFF;
            u64 r0 = Fn_71002BDE00(self, a1, loc28);
            u32 m11;
            if ((u32)r0 != 0) {
                u32 m8;
                if ((u32)r0 == 1) {
                    u64 v3 = At<u64>(v1, 0x8);
                    u32 m5;
                    if (v3 == 0) {
                        m5 = 0;
                    } else {
                        u32 v4 = At<u32>(loc28, 0);
                        At<u64>(loc8, 0) = v3;
                        u64 r1 = Fn_710051AE8C(v3, (u64)v4);
                        u32 m2;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            u64 r2 = Fn_710051AE8C(At<u64>(loc8, 0), (u64)At<u32>(loc28, 0x4));
                            u32 t0 = (u32)(((u32)((u32)r2 & 1) == 0) ? 4 + 1 : 4);
                            m2 = t0;
                        } else {
                            m2 = 2;
                        }
                        m5 = m2;
                    }
                    m8 = m5;
                } else {
                    m8 = 0;
                }
                m11 = m8;
            } else {
                m11 = 1;
            }
            m34 = m11;
        } else {
            u64 v7 = At<u64>(v1, 0x8);
            u64 m12;
            if (v7 != 0) {
                m12 = (u64)At<u32>(v7, 0x10);
            } else {
                m12 = v7;
            }
            u32 m15;
            u32 m16;
            if ((s32)v0 < (s32)(u32)m12) {
                m15 = 1;
                m16 = 2;
            } else {
                u32 v9 = At<u8>(v1, 0xD15);
                u32 m14;
                if (v9 == 0) {
                    m14 = 0xFFFFFFFF;
                } else {
                    u32 v10 = At<u32>(v1, 0x18);
                    u32 m13;
                    if (v10 != 0) {
                        m13 = 0;
                    } else {
                        m13 = 0xFFFFFFFF;
                    }
                    m14 = m13;
                }
                m15 = m14;
                m16 = 0;
            }
            u32 m31;
            if (m15 != v2) {
                m31 = m16;
            } else {
                At<u64>(loc28, 0) = 0xFFFFFFFFFFFFFFFF;
                u64 r3 = Fn_71002BDE00(self, a1, loc28);
                u32 m28;
                if ((u32)r3 != 0) {
                    u32 m25;
                    if ((u32)r3 == 1) {
                        u64 v11 = At<u64>(v1, 0x8);
                        u32 m22;
                        if (v11 == 0) {
                            m22 = 0;
                        } else {
                            u32 v12 = At<u32>(loc28, 0);
                            At<u64>(loc8, 0) = v11;
                            u64 r4 = Fn_710051AE8C(v11, (u64)v12);
                            u32 m19;
                            if ((((u32)r4 >> 0) & 1) == 0) {
                                u64 r5 = Fn_710051AE8C(At<u64>(loc8, 0), (u64)At<u32>(loc28, 0x4));
                                u32 t1 = (u32)(((u32)((u32)r5 & 1) == 0) ? 4 + 1 : 4);
                                m19 = t1;
                            } else {
                                m19 = 2;
                            }
                            m22 = m19;
                        }
                        m25 = m22;
                    } else {
                        m25 = 0;
                    }
                    m28 = m25;
                } else {
                    m28 = 1;
                }
                m31 = m28;
            }
            m34 = m31;
        }
        m60 = m34;
    } else {
        u32 t3 = At<u32>(v1, 0x18) - 1;
        u32 m41;
        u32 m42;
        if ((s32)(v0 + 1) >= (s32)t3) {
            u32 v16 = At<u8>(v1, 0xD15);
            u32 m39;
            u32 m40;
            if (v16 != 0) {
                m39 = 0xFFFFFFFF;
                m40 = 0;
            } else {
                u8* v17 = At<u8*>(v1, 0x8);
                u32 m37;
                u32 m38;
                if (v17 != 0) {
                    u32 v18 = At<u32>(v17, 0x10);
                    u32 m35;
                    u32 m36;
                    if (v18 == 0) {
                        m35 = 0xFFFFFFFF;
                        m36 = 0;
                    } else {
                        m35 = 1;
                        m36 = 2;
                    }
                    m37 = m35;
                    m38 = m36;
                } else {
                    m37 = 0xFFFFFFFF;
                    m38 = 0;
                }
                m39 = m37;
                m40 = m38;
            }
            m41 = m39;
            m42 = m40;
        } else {
            m41 = 0;
            m42 = 0;
        }
        u32 m57;
        if (m41 != v2) {
            m57 = m42;
        } else {
            At<u64>(loc28, 0) = 0xFFFFFFFFFFFFFFFF;
            u64 r6 = Fn_71002BDE00(self, a1, loc28);
            u32 m54;
            if ((u32)r6 != 0) {
                u32 m51;
                if ((u32)r6 == 1) {
                    u64 v19 = At<u64>(v1, 0x8);
                    u32 m48;
                    if (v19 == 0) {
                        m48 = 0;
                    } else {
                        u32 v20 = At<u32>(loc28, 0);
                        At<u64>(loc8, 0) = v19;
                        u64 r7 = Fn_710051AE8C(v19, (u64)v20);
                        u32 m45;
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            u64 r8 = Fn_710051AE8C(At<u64>(loc8, 0), (u64)At<u32>(loc28, 0x4));
                            u32 t4 = (u32)(((u32)((u32)r8 & 1) == 0) ? 4 + 1 : 4);
                            m45 = t4;
                        } else {
                            m45 = 2;
                        }
                        m48 = m45;
                    }
                    m51 = m48;
                } else {
                    m51 = 0;
                }
                m54 = m51;
            } else {
                m54 = 1;
            }
            m57 = m54;
        }
        m60 = m57;
    }
    return m60;
}
