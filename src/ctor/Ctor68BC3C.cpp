// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init68C234(void*, void*, void*) __asm__("_Z10Init68C234P9Obj68C234Phm");
Pair2 Fn_Init68C638(void*, void*, void*) __asm__("_Z10Init68C638P9Obj68C638Phm");
Pair2 Fn_ReadProperties68BF0C(void*, void*, void*) __asm__("_Z20ReadProperties68BF0CP16Properties68BF0CR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj68BC3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_710068BC3C(Obj68BC3C* self, u8* a1, u8* a2) __asm__("Fn_710068BC3C");

// 0x710068BC3C
Pair2 Fn_710068BC3C(Obj68BC3C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
        m9 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m180;
    u64 m181;
    if (t2 == 0) {
        m180 = m8;
        m181 = m9;
    } else {
        u64 m164;
        u64 m165;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x0);  // warm 1
                m24 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // warm 2
                m27 = t4;  // warm 2
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m36 = v16;  // warm 3
                m35 = v15;  // warm 3
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // warm 4
                m37 = t6;  // warm 4
            } else {
                m37 = m35;
            }
            u64 m154;
            u64 m155;
            u64 m143;
            u64 m144;
            if ((s32)m27 > (s32)0x4734F789u) {
                u64 m127;
                u64 m128;
                if (m27 == 0x4734F78Au) {
                    Pair2 p3 = Fn_Init68C638((u8*)self + 0x18, a1, a2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m127 = r3;
                    m128 = y3;
                } else {
                    if (m27 != 0x5E56326Fu) {
                        goto tail0;  // warm 5
                    }
                    u64 v21 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                    u64 v22 = self->mUnk08;
                    u64 v23 = At<u64>(loc8, 0x8);
                    u64 m118;
                    u64 m119;
                    if (v22 == 0) {
                        goto tail1;
                    }
                    {
                        u64 m56;
                        u64 m57;
                        if ((u8*)v23 == (u8*)v22) {
                            u64 v24 = At<u64>(loc8, 0x0);  // warm 6
                            self->mUnk00 = v24;  // warm 6
                            u64 v25 = At<u64>(loc8, 0x10);  // warm 6
                            self->mUnk10 = v25;  // warm 6
                            goto tail2;  // warm 6
                        } else {
                            goto tail1;
                        }
                        tail2:;
                        {
                            u32 m42;
                            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m42 = (u32)(t7 != 0x1u);
                            u64 m47;
                            u64 m48;
                            if (m42 != 0) {
                                m47 = 0x0;
                                m48 = 0x0;
                            } else {
                                u64 v26 = At<u64>(loc8, 0x8);
                                Pair2 p5 = Fn_Free(v26);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m47 = r5;
                                m48 = y5;
                            }
                            m56 = m47;
                            m57 = m48;
                        }
                        m118 = m56;
                        m119 = m57;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 m81;
                        u64 m77;
                        u64 m78;
                        if (v22 != 0) {
                            u32 m63;
                            u32 t11 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m63 = (u32)(t11 == 0x1u);
                            u64 m68;
                            u64 m69;
                            if (m63 != 0) {
                                u64 v27 = self->mUnk08;  // warm 7
                                Pair2 p6 = Fn_Free(v27);  // warm 7
                                u64 r6 = p6.x;  // warm 7
                                u64 y6 = p6.y;  // warm 7
                                m68 = r6;  // warm 7
                                m69 = y6;  // warm 7
                            } else {
                                m68 = 0x0;
                                m69 = 0x0;
                            }
                            u64 v28 = At<u64>(loc8, 0x8);
                            m81 = v28;
                            m77 = m68;
                            m78 = m69;
                        } else {
                            m81 = v23;
                            m77 = 0x0;
                            m78 = 0x0;
                        }
                        u64 v29 = At<u64>(loc8, 0x0);
                        self->mUnk00 = v29;
                        self->mUnk08 = m81;
                        u64 v30 = At<u64>(loc8, 0x10);
                        self->mUnk10 = v30;
                        u64 m109;
                        u64 m110;
                        if (m81 == 0) {
                            m109 = m77;
                            m110 = m78;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)m81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v31 = At<u64>(loc8, 0x8);
                            u64 m100;
                            u64 m101;
                            if (v31 == 0) {
                                m100 = m77;
                                m101 = m78;
                            } else {
                                u32 m86;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m86 = (u32)(t19 != 0x1u);
                                u64 m91;
                                u64 m92;
                                if (m86 != 0) {
                                    m91 = m77;
                                    m92 = m78;
                                } else {
                                    u64 v32 = At<u64>(loc8, 0x8);
                                    Pair2 p7 = Fn_Free(v32);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m91 = r7;
                                    m92 = y7;
                                }
                                m100 = m91;
                                m101 = m92;
                            }
                            m109 = m100;
                            m110 = m101;
                        }
                        m118 = m109;
                        m119 = m110;
                    }
                    tail4:;
                    m127 = m118;
                    m128 = m119;
                }
                m143 = m127;
                m144 = m128;
            } else {
                u64 m137;
                u64 m138;
                if (m27 == 0xF3D304BEu) {
                    Pair2 p8 = Fn_Init68C234((u8*)self + 0x78, a1, a2);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m137 = r8;
                    m138 = y8;
                } else {
                    if (m27 != 0x3A3523C6u) {
                        goto tail0;  // warm 8
                    }
                    Pair2 p9 = Fn_ReadProperties68BF0C((u8*)self + 0xCC, a1, a2);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m137 = r9;
                    m138 = y9;
                }
                m143 = m137;
                m144 = m138;
            }
            m154 = m143;
            m155 = m144;
            goto tail5;
            tail0:;
            {
                Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m37);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                m154 = r10;
                m155 = y10;
            }
            tail5:;
            u32 t23 = (u32)((u32)l1 + 0x1u);
            if (t23 != t2) {
                u64 nl0 = m154;
                u64 nl1 = (u64)t23;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m164 = m154;
                m165 = m155;
                break;
            }
        }
        m180 = m164;
        m181 = m165;
    }
    return Pair2{m180, m181};
}
