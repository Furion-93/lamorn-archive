// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
u64 Fn_7100B6E1F0(void*) __asm__("Fn_7100B6E1F0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjB6DE90 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
};

u64 InitB6DE90(ObjB6DE90* self, u8* a1, u64 a2);

// 0x7100B6DE90
u64 InitB6DE90(ObjB6DE90* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);  // warm 300
        u64 v3 = At<u64>(a1, 0x8);  // warm 300
        u64 t0 = (u64)((u8*)v2) + v3;  // warm 300
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);  // warm 300
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;  // warm 300
        u64 v5 = At<u64>(a1, 0x30);  // warm 300
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;  // warm 300
        m6 = v4;  // warm 300
        m4 = (u64)(u64)self;  // warm 300
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m93;
    if (t2 == 0) {
        m93 = m4;
    } else {
        u64 m89;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 t18 = (u32)((u32)l1 - 0x1u);
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x0);  // warm 1
                m8 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(frame, 0x0);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m11 = v15;  // warm 3
                m13 = v16;  // warm 3
                m12 = m9;  // warm 3
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v19;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m13 != 0x0u) ? m11 : t6);
            u64 m86;
            if ((s32)m12 > (s32)0x4A40B72u) {
                u64 m44;
                if (m12 != 0x4A40B73u) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                    m44 = r3;  // warm 4
                } else {
                    u64 r4 = Fn_ReadKeyList1E2D58((frame + 0x0), a1, 0x0);
                    u64 m42;
                    if ((u64)(u64)((frame + 0x0)) == (u64)((u64)self + 0x38)) {
                        u64 v21 = At<u64>(frame, 0x20);  // warm 5
                        At<u64>(self, 0x58) = v21;  // warm 5
                        u64 v22 = At<u64>(frame, 0x18);  // warm 5
                        u64 v23 = At<u64>(frame, 0x8);  // warm 5
                        u32 v24 = At<u32>(frame, 0x27);  // warm 5
                        At<u32>(self, 0x5F) = v24;  // warm 5
                        u64 m30;  // warm 5
                        if (v23 == v22) {  // warm 5
                            m30 = r4;  // warm 5
                        } else {
                            u64 m24;  // warm 6
                            if (v22 == 0) {  // warm 6
                                m24 = r4;  // warm 6
                            } else {
                                u64 v25 = At<u64>(G_710182C348, 0x10);  // warm 7
                                u64 v26 = At<u64>(G_710182C348, 0);  // warm 7
                                u64 t8 = (u64)(v22 - v26);  // warm 7
                                u64 t9 = (u64)(t8 >> 17);  // warm 7
                                u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // warm 7
                                u64 t11 = (u64)((u8*)v25) + t10;  // warm 7
                                u64 v27 = At<u64>((void*)t11, 0x0);  // warm 7
                                u64 v28 = At<u64>(G_710182C368, 0);  // warm 7
                                u64 t12 = (u64)((v27 == 0x0ull) ? v28 : v27);  // warm 7
                                u64 m18;  // warm 7
                                if (t12 == 0) {  // warm 7
                                    m18 = t12;  // warm 7
                                } else {
                                    u64 v29 = At<u64>((void*)t12, 0x0);  // warm 8
                                    u64 v30 = At<u64>((void*)v29, 0x30);  // warm 8
                                    u64 r5 = ((u64 (*)(u64, u64))v30)(t12, v22);  // warm 8
                                    m18 = r5;  // warm 8
                                }
                                m24 = m18;  // warm 9
                            }
                            m30 = m24;  // warm 10
                        }
                        m42 = m30;  // warm 11
                    } else {
                        u64 v31 = self->mUnk50;
                        self->mUnk48 = 0x0;
                        u64 v32 = At<u64>(self, 0x40);
                        u64 m36;
                        if (v32 == v31) {
                            m36 = v31;
                        } else {
                            u64 r6 = Fn_Free(v31);
                            m36 = r6;
                        }
                        u64 v33 = At<u64>(frame, 0x0);
                        u64 v34 = At<u64>(frame, 0x8);
                        self->mUnk38 = v33;
                        At<u64>(self, 0x40) = 0x0;
                        if (v34 != 0) {
                            if (v34 == (u64)(u64)((frame + 0x0))) {  // warm 12
                                At<void*>(self, 0x40) = (u8*)self + 0x38;  // warm 12
                            } else {
                                At<void*>(frame, 0x8) = (frame + 0x0);  // warm 13
                                At<u64>(self, 0x40) = v34;  // warm 13
                            }
                        } else {
                            At<void*>(frame, 0x8) = (frame + 0x0);
                        }
                        u32 v35 = At<u32>(frame, 0x10);
                        u32 v36 = At<u32>(frame, 0x14);
                        self->mUnk48 = v35;
                        self->mUnk4C = v36;
                        u64 v37 = At<u64>(frame, 0x18);
                        u64 v38 = At<u64>(frame, 0x20);
                        self->mUnk50 = v37;
                        u32 v39 = At<u32>(frame, 0x27);
                        At<u64>(self, 0x58) = v38;
                        At<u32>(self, 0x5F) = v39;
                        m42 = m36;
                    }
                    m44 = m42;
                }
                m86 = m44;
            } else {
                u64 m83;
                if (m12 != 0x38AEEFFu) {
                    u64 m50;
                    if (m12 != 0xEE769E36u) {
                        u64 m47;  // warm 14
                        if (m12 != 0xF795D588u) {  // warm 14
                            u64 r7 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 14
                            m47 = r7;  // warm 14
                        } else {
                            u64 r8 = Fn_7100B6E1F0(a1);  // warm 15
                            self->mUnk98 = (u32)r8;  // warm 15
                            m47 = r8;  // warm 15
                        }
                        m50 = m47;  // warm 16
                    } else {
                        u64 r9 = Fn_71001E2C20((u8*)self + 0x8, a1);
                        m50 = r9;
                    }
                    m83 = m50;
                } else {
                    u64 r10 = Fn_ReadKeyList1E2D58((frame + 0x0), a1, 0x0);
                    u64 m81;
                    if ((u64)(u64)((frame + 0x0)) == (u64)((u64)self + 0x68)) {
                        u64 v40 = At<u64>(frame, 0x20);  // warm 17
                        At<u64>(self, 0x88) = v40;  // warm 17
                        u64 v41 = At<u64>(frame, 0x18);  // warm 17
                        u64 v42 = At<u64>(frame, 0x8);  // warm 17
                        u32 v43 = At<u32>(frame, 0x27);  // warm 17
                        At<u32>(self, 0x8F) = v43;  // warm 17
                        u64 m69;  // warm 17
                        if (v42 == v41) {  // warm 17
                            m69 = r10;  // warm 17
                        } else {
                            u64 m63;  // warm 18
                            if (v41 == 0) {  // warm 18
                                m63 = r10;  // warm 18
                            } else {
                                u64 v44 = At<u64>(G_710182C348, 0x10);  // warm 19
                                u64 v45 = At<u64>(G_710182C348, 0);  // warm 19
                                u64 t13 = (u64)(v41 - v45);  // warm 19
                                u64 t14 = (u64)(t13 >> 17);  // warm 19
                                u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);  // warm 19
                                u64 t16 = (u64)((u8*)v44) + t15;  // warm 19
                                u64 v46 = At<u64>((void*)t16, 0x0);  // warm 19
                                u64 v47 = At<u64>(G_710182C368, 0);  // warm 19
                                u64 t17 = (u64)((v46 == 0x0ull) ? v47 : v46);  // warm 19
                                u64 m57;  // warm 19
                                if (t17 == 0) {  // warm 19
                                    m57 = t17;  // warm 19
                                } else {
                                    u64 v48 = At<u64>((void*)t17, 0x0);  // warm 20
                                    u64 v49 = At<u64>((void*)v48, 0x30);  // warm 20
                                    u64 r11 = ((u64 (*)(u64, u64))v49)(t17, v41);  // warm 20
                                    m57 = r11;  // warm 20
                                }
                                m63 = m57;  // warm 21
                            }
                            m69 = m63;  // warm 22
                        }
                        m81 = m69;  // warm 23
                    } else {
                        u64 v50 = self->mUnk80;
                        self->mUnk78 = 0x0;
                        u64 v51 = At<u64>(self, 0x70);
                        u64 m75;
                        if (v51 == v50) {
                            m75 = v50;
                        } else {
                            u64 r12 = Fn_Free(v50);
                            m75 = r12;
                        }
                        u64 v52 = At<u64>(frame, 0x0);
                        u64 v53 = At<u64>(frame, 0x8);
                        self->mUnk68 = v52;
                        At<u64>(self, 0x70) = 0x0;
                        if (v53 != 0) {
                            if (v53 == (u64)(u64)((frame + 0x0))) {  // warm 24
                                At<void*>(self, 0x70) = (u8*)self + 0x68;  // warm 24
                            } else {
                                At<void*>(frame, 0x8) = (frame + 0x0);  // warm 25
                                At<u64>(self, 0x70) = v53;  // warm 25
                            }
                        } else {
                            At<void*>(frame, 0x8) = (frame + 0x0);
                        }
                        u32 v54 = At<u32>(frame, 0x10);
                        u32 v55 = At<u32>(frame, 0x14);
                        self->mUnk78 = v54;
                        self->mUnk7C = v55;
                        u64 v56 = At<u64>(frame, 0x18);
                        u64 v57 = At<u64>(frame, 0x20);
                        self->mUnk80 = v56;
                        u32 v58 = At<u32>(frame, 0x27);
                        At<u64>(self, 0x88) = v57;
                        At<u32>(self, 0x8F) = v58;
                        m81 = m75;
                    }
                    m83 = m81;
                }
                m86 = m83;
            }
            if ((u32)l1 != 0x1u) {
                u64 nl1 = (u64)t18;
                l1 = nl1;
                continue;
            } else {
                m89 = m86;
                break;
            }
        }
        m93 = m89;
    }
    return m93;
}
