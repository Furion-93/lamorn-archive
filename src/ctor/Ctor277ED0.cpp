// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100278690(void*, u64) __asm__("Fn_7100278690");
bool Fn_7100278718(u64, u64) __asm__("Fn_7100278718");
u64 Fn_FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
u64 Fn_Get278780(void*, u64) __asm__("_Z9Get278780P9Obj278780j");

struct Obj277ED0 {
    u8 mData[1];
};

u64 Fn_7100277ED0(Obj277ED0* self, u8* a1, u8* a2) __asm__("Fn_7100277ED0");

// 0x7100277ED0
u64 Fn_7100277ED0(Obj277ED0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x0);
    u64 m155;
    u64 m154;
    if ((u32)(v0 + 0x1u) == 0) {
        m155 = 0x0;
        m154 = 0x0;
    } else {
        u64 r0 = Fn_Get278780(self, (u64)v0);
        u64 m147;
        u64 m146;
        if (r0 == 0) {
            u32 v1 = At<u32>(a1, 0x0);
            u64 r1 = Fn_7100278690(self, (u64)v1);
            u64 m17;
            u64 m16;
            if (r1 == 0) {
                m17 = 0x0;
                m16 = 0x0;
            } else {
                u32 v2 = At<u32>(a2, 0x0);
                bool r2 = Fn_7100278718(r1, (u64)v2);
                u64 m7;
                u64 m6;
                if (!r2) {
                    m7 = 0x0;
                    m6 = 0x0;
                } else {
                    u32 v3 = At<u32>(a2, 0x0);
                    u64 r3 = Fn_FindEnumValue(r1, (u64)v3);
                    u64 t0 = (u64)(r3 & 0xFF00000000ull);
                    u64 t1 = (u64)(r3 & 0xFFFFFFFFFFull);
                    u64 t2 = (u64)(((u64)(r3 & 0xFF00000000ull) == 0) ? 0x0ull : t1);
                    m7 = t2;
                    m6 = t0;
                }
                m17 = m7;
                m16 = m6;
            }
            m147 = m17;
            m146 = m16;
        } else {
            u64 v4 = At<u64>((void*)r0, 0x10);
            u64 v5 = (u64)(s32)At<u32>((void*)r0, 0x8);
            u32 v6 = At<u32>(a2, 0x0);
            u64 t3 = (u64)&((u64*)(v4))[v5];
            u64 m24;
            if ((s32)(u32)v5 < (s32)0x1u) {
                m24 = v4;
            } else {
                u64 t4 = (u64)(v5 & 0x1FFFFFFFFFFFFFFFull);
                u64 m18;
                u64 l0 = v4;
                u64 l1 = t4;
                for (;;) {
                    u64 t5 = (u64)(l1 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t7 = (u64)(l1 + t6);
                    u64 t8 = (u64)&((u64*)(l0))[t5];
                    u32 v7 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)((v7 < v6) ? t7 : t5);
                    u64 t10 = (u64)((v7 < v6) ? (u64)(u64)((u8*)t8 + 0x8) : l0);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl0 = t10;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m18 = t10;
                        break;
                    }
                }
                m24 = m18;
            }
            u64 m137;
            u64 m136;
            if (m24 == t3) {
                u32 v8 = At<u32>(a1, 0x0);
                u64 r4 = Fn_7100278690(self, (u64)v8);
                u64 m41;
                u64 m40;
                if (r4 == 0) {
                    m41 = 0x0;
                    m40 = 0x0;
                } else {
                    u32 v9 = At<u32>(a2, 0x0);
                    bool r5 = Fn_7100278718(r4, (u64)v9);
                    u64 m32;
                    u64 m31;
                    if (!r5) {
                        m32 = 0x0;
                        m31 = 0x0;
                    } else {
                        u32 v10 = At<u32>(a2, 0x0);
                        u64 r6 = Fn_FindEnumValue(r4, (u64)v10);
                        u64 t11 = (u64)(r6 & 0xFF00000000ull);
                        u64 t12 = (u64)(r6 & 0xFFFFFFFFFFull);
                        u64 t13 = (u64)(((u64)(r6 & 0xFF00000000ull) == 0) ? 0x0ull : t12);
                        m32 = t13;
                        m31 = t11;
                    }
                    m41 = m32;
                    m40 = m31;
                }
                m137 = m41;
                m136 = m40;
            } else {
                u32 v11 = At<u32>((void*)m24, 0x0);
                u64 m128;
                u64 m127;
                if (v11 <= v6) {
                    u64 m50;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m50 = v4;
                    } else {
                        u64 t14 = (u64)(v5 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m47;
                        u64 l2 = t14;
                        u64 l3 = v4;
                        for (;;) {
                            u64 t15 = (u64)(l2 >> 1);
                            u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t17 = (u64)(l2 + t16);
                            u64 t18 = (u64)&((u64*)(l3))[t15];
                            u32 v12 = At<u32>((void*)t18, 0x0);
                            u64 t19 = (u64)((v12 < v6) ? t17 : t15);
                            u64 t20 = (u64)((v12 < v6) ? (u64)(u64)((u8*)t18 + 0x8) : l3);
                            if ((s64)t19 > (s64)0x0ull) {
                                u64 nl2 = t19;
                                u64 nl3 = t20;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m47 = t20;
                                break;
                            }
                        }
                        m50 = m47;
                    }
                    u64 m102;
                    u64 m101;
                    if (m50 == t3) {
                        u32 v13 = At<u32>(a1, 0x0);
                        u64 r7 = Fn_7100278690(self, (u64)v13);
                        u64 m67;
                        u64 m66;
                        if (r7 == 0) {
                            m67 = 0x0;
                            m66 = 0x0;
                        } else {
                            u32 v14 = At<u32>(a2, 0x0);
                            bool r8 = Fn_7100278718(r7, (u64)v14);
                            u64 m58;
                            u64 m57;
                            if (!r8) {
                                m58 = 0x0;
                                m57 = 0x0;
                            } else {
                                u32 v15 = At<u32>(a2, 0x0);
                                u64 r9 = Fn_FindEnumValue(r7, (u64)v15);
                                u64 t21 = (u64)(r9 & 0xFF00000000ull);
                                u64 t22 = (u64)(r9 & 0xFFFFFFFFFFull);
                                u64 t23 = (u64)(((u64)(r9 & 0xFF00000000ull) == 0) ? 0x0ull : t22);
                                m58 = t23;
                                m57 = t21;
                            }
                            m67 = m58;
                            m66 = m57;
                        }
                        m102 = m67;
                        m101 = m66;
                    } else {
                        u32 v16 = At<u32>((void*)m50, 0x0);
                        u64 m93;
                        u64 m92;
                        if (v16 > v6) {
                            u32 v17 = At<u32>(a1, 0x0);
                            u64 r10 = Fn_7100278690(self, (u64)v17);
                            u64 m84;
                            u64 m83;
                            if (r10 == 0) {
                                m84 = 0x0;
                                m83 = 0x0;
                            } else {
                                u32 v18 = At<u32>(a2, 0x0);
                                bool r11 = Fn_7100278718(r10, (u64)v18);
                                u64 m75;
                                u64 m74;
                                if (!r11) {
                                    m75 = 0x0;
                                    m74 = 0x0;
                                } else {
                                    u32 v19 = At<u32>(a2, 0x0);
                                    u64 r12 = Fn_FindEnumValue(r10, (u64)v19);
                                    u64 t24 = (u64)(r12 & 0xFF00000000ull);
                                    u64 t25 = (u64)(r12 & 0xFFFFFFFFFFull);
                                    u64 t26 = (u64)(((u64)(r12 & 0xFF00000000ull) == 0) ? 0x0ull : t25);
                                    m75 = t26;
                                    m74 = t24;
                                }
                                m84 = m75;
                                m83 = m74;
                            }
                            m93 = m84;
                            m92 = m83;
                        } else {
                            u32 v20 = At<u32>((void*)m50, 0x4);
                            u64 t27 = (u64)((u64)v20 | 0x100000000ull);
                            m93 = t27;
                            m92 = 0x100000000;
                        }
                        m102 = m93;
                        m101 = m92;
                    }
                    m128 = m102;
                    m127 = m101;
                } else {
                    u32 v21 = At<u32>(a1, 0x0);
                    u64 r13 = Fn_7100278690(self, (u64)v21);
                    u64 m119;
                    u64 m118;
                    if (r13 == 0) {
                        m119 = 0x0;
                        m118 = 0x0;
                    } else {
                        u32 v22 = At<u32>(a2, 0x0);
                        bool r14 = Fn_7100278718(r13, (u64)v22);
                        u64 m110;
                        u64 m109;
                        if (!r14) {
                            m110 = 0x0;
                            m109 = 0x0;
                        } else {
                            u32 v23 = At<u32>(a2, 0x0);
                            u64 r15 = Fn_FindEnumValue(r13, (u64)v23);
                            u64 t28 = (u64)(r15 & 0xFF00000000ull);
                            u64 t29 = (u64)(r15 & 0xFFFFFFFFFFull);
                            u64 t30 = (u64)(((u64)(r15 & 0xFF00000000ull) == 0) ? 0x0ull : t29);
                            m110 = t30;
                            m109 = t28;
                        }
                        m119 = m110;
                        m118 = m109;
                    }
                    m128 = m119;
                    m127 = m118;
                }
                m137 = m128;
                m136 = m127;
            }
            m147 = m137;
            m146 = m136;
        }
        m155 = m147;
        m154 = m146;
    }
    u64 t31 = (u64)(m155 & 0xFFFFFFFFull);
    u64 t32 = (u64)(m154 | t31);
    return t32;
}
