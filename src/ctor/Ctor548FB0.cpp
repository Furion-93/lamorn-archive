// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_7100548BC0(void*, void*, u64, u64) __asm__("Fn_7100548BC0");
void Fn_7100548DD0(u64, u64) __asm__("Fn_7100548DD0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Init549C60(void*, void*, u64) __asm__("_Z10Init549C60P9Obj549C60Phm");
void Fn_Init54A59C(void*, void*, u64) __asm__("_Z10Init54A59CP9Obj54A59CPhm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties54A390(void*, void*, u64) __asm__("_Z20ReadProperties54A390P16Properties54A390R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps54A19C(void*, void*, u64) __asm__("_Z15ReadProps54A19CP11Props54A19CR12CInputStreamRK14LooseDataScope");

struct Obj548FB0 {
    u8 mPad0[0x158];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u8 mUnk168;  // 0x168
};

void Fn_7100548FB0(Obj548FB0* self, u8* a1, u64 a2) __asm__("Fn_7100548FB0");

// 0x7100548FB0
void Fn_7100548FB0(Obj548FB0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(loc10, 0x0);  // warm 1
                m8 = v9;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(loc10, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v17;  // warm 3
                m11 = v16;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m11;
            }
            if ((s32)m9 <= (s32)0x44DD36C8u) {
                if ((s32)m9 <= (s32)0xCE268E08u) {
                    if (m9 != 0xC49C17B1u) {
                        if (m9 != 0xC2AF21BDu) {  // warm 5
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 5
                        } else {
                            Fn_ReadBool((u8*)self + 0x169, a1, a2);  // warm 6
                        }
                    } else {
                        Fn_ReadProps54A19C((u8*)self + 0x88, a1, a2);
                    }
                } else {
                    if (m9 != 0xCE268E09u) {
                        if (m9 != 0x167A4221u) {  // warm 7
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 7
                        } else {
                            u32 v22 = self->mUnk158;  // warm 8
                            At<void*>(loc8, 0x0) = (u8*)self + 0x148;  // warm 8
                            u64 r7 = Fn_7100548BC0((u8*)self + 0x148, a1, a2, (u64)v22);  // warm 8
                            if (!((u32)r7 == 0)) {  // warm 8
                                u64 l2 = 0x0;  // warm 8
                                for (;;) {  // warm 8
                                    u32 v23 = (u32)At<u8>(a1, 0x29);  // warm 8
                                    At<u32>(loc10, 0x0) = 0x0;  // warm 8
                                    u32 m20;  // warm 8
                                    if (v23 == 0) {  // warm 8
                                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // warm 8
                                        u32 v24 = At<u32>(loc10, 0x0);  // warm 8
                                        m20 = v24;  // warm 8
                                    } else {
                                        u64 v25 = At<u64>(a1, 0x20);  // warm 9
                                        u64 v26 = At<u64>(a1, 0x8);  // warm 9
                                        u64 t7 = (u64)((u8*)v25) + v26;  // warm 9
                                        u32 v27 = At<u32>((void*)t7, 0x0);  // warm 9
                                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;  // warm 9
                                        u64 v28 = At<u64>(a1, 0x30);  // warm 9
                                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;  // warm 9
                                        m20 = v27;  // warm 9
                                    }
                                    u32 v29 = At<u32>(a1, 0x38);  // warm 10
                                    u32 m21;  // warm 10
                                    if (v29 == 0) {  // warm 10
                                        u32 t8 = (u32)__builtin_bswap32(m20);  // warm 10
                                        m21 = t8;  // warm 10
                                    } else {
                                        m21 = m20;  // warm 11
                                    }
                                    if (m21 == 0) {  // warm 12
                                        At<u64>(loc10, 0x0) = 0x0;  // warm 12
                                        At<u64>(loc10, 0x8) = v7;  // warm 12
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                                    } else {
                                        new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m21, a2));  // warm 13
                                    }
                                    u64 v30 = At<u64>(loc10, 0x0);  // warm 14
                                    u64 v31 = At<u64>(loc10, 0x8);  // warm 14
                                    __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 14
                                    u32 v32 = self->mUnk158;  // warm 14
                                    u32 v33 = self->mUnk15C;  // warm 14
                                    u32 m26;  // warm 14
                                    if ((s32)v32 >= (s32)v33) {  // warm 14
                                        u64 v34 = At<u64>(loc8, 0x0);  // warm 14
                                        u32 t17 = (u32)(v33 << 1);  // warm 14
                                        u32 t18 = (u32)((v33 == 0x0u) ? 0x4u : t17);  // warm 14
                                        u64 t19 = (u64)(s32)t18;  // warm 14
                                        Fn_7100548DD0(v34, t19);  // warm 14
                                        u32 v35 = self->mUnk158;  // warm 14
                                        m26 = v35;  // warm 14
                                    } else {
                                        m26 = v32;  // warm 15
                                    }
                                    u64 v36 = self->mUnk160;  // warm 16
                                    u32 t20 = (u32)(m26 + 0x1u);  // warm 16
                                    self->mUnk158 = t20;  // warm 16
                                    u64 t21 = (u64)(v36 + ((u64)(s32)m26 << 4));  // warm 16
                                    At<u64>((void*)t21, 0x0) = v30;  // warm 16
                                    At<u64>((void*)t21, 0x8) = v31;  // warm 16
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                                    u32 m30;  // warm 16
                                    u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                                    m30 = t27;  // warm 16
                                    if (!((s32)m30 > (s32)0x0u)) {  // warm 16
                                        u64 v37 = At<u64>((void*)v7, 0x0);  // warm 16
                                        u64 v38 = At<u64>((void*)v37, 0x8);  // warm 16
                                        ((void (*)(u64, u64))v38)(v7, 0x0);  // warm 16
                                    }
                                    u64 v39 = At<u64>(loc10, 0x8);  // warm 17
                                    u32 m32;  // warm 17
                                    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 17
                                    m32 = t31;  // warm 17
                                    if ((s32)m32 <= (s32)0x0u) {  // warm 17
                                        u64 v40 = At<u64>(loc10, 0x8);  // warm 17
                                        u64 v41 = At<u64>((void*)v40, 0x0);  // warm 17
                                        u64 v42 = At<u64>((void*)v41, 0x8);  // warm 17
                                        ((void (*)(u64, u64))v42)(v40, 0x0);  // warm 17
                                    }
                                    u32 t34 = (u32)((u32)l2 + 0x1u);  // warm 18
                                    if (t34 != (u32)r7) {  // warm 18
                                        l2 = (u64)t34;  // warm 18
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        Fn_ReadProperties54A390(self, a1, a2);
                    }
                }
            } else {
                if (m9 != 0x5C4E0BC1u) {
                    if (m9 == 0x44DD36C9u) {
                        Fn_Init549C60((u8*)self + 0x100, a1, a2);
                    } else {
                        if (m9 != 0x559FD504u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 19
                        } else {
                            Fn_Init54A59C((u8*)self + 0x10, a1, a2);
                        }
                    }
                } else {
                    u32 v43 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc10, 0x0) = 0x0;
                    u32 m50;
                    if (v43 == 0) {
                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);  // warm 20
                        u32 v44 = (u32)At<u8>(loc10, 0x0);  // warm 20
                        m50 = v44;  // warm 20
                    } else {
                        u64 v45 = At<u64>(a1, 0x20);
                        u64 v46 = At<u64>(a1, 0x8);
                        u64 t35 = (u64)((u8*)v45) + v46;
                        u32 v47 = (u32)At<u8>((void*)t35, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v46 + 0x1;
                        u64 v48 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v48 + 0x1;
                        m50 = v47;
                    }
                    u32 t36 = (u32)((m50 != 0x0u) ? 1 : 0);
                    self->mUnk168 = (u8)t36;
                }
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                l1 = (u64)t37;
                continue;
            } else {
                break;
            }
        }
    }
}
