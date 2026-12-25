// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
u64 Fn_7100FE7F38(void*, u64, u64, void*) __asm__("Fn_7100FE7F38");
u64 Fn_7100FE80C4(void*, u64, u64) __asm__("Fn_7100FE80C4");
u64 Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFE7BB0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
};

void InitFE7BB0(ObjFE7BB0* self, u64 a1, u8* a2);

// 0x7100FE7BB0
void InitFE7BB0(ObjFE7BB0* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = (u32)At<u8>(a2, 0x0);
    if (v0 != 0x7u) {
        u32 v1 = self->mUnk50;
        if (v1 == 0) {
            u64 m10;
            if (v0 >= 0x2u) {
                u64 m4;
                if (v0 != 0x2u) {
                    u32 v2 = self->mUnk18;
                    u64 r0 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v2, a2);
                    m4 = r0;
                } else {
                    u64 v3 = self->mUnk30;
                    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x18);
                    u64 m2;
                    if ((u32)v4 == 0) {
                        u32 v5 = self->mUnk18;
                        u64 r1 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v5, a2);
                        m2 = r1;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x20);
                        u64 t0 = (u64)(v4 << 2);
                        u32 v7 = (u32)At<u8>(a2, 0xB);
                        u64 m0;
                        u64 l0 = v6;
                        u64 l1 = t0;
                        for (;;) {
                            u32 v8 = At<u32>((void*)l0, 0x0);
                            if (v8 == v7) {
                                if (l1 == 0) {
                                    m0 = (u64)(u64)self;
                                    break;
                                } else {
                                    u32 v9 = self->mUnk18;
                                    u64 r2 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v9, a2);
                                    m0 = r2;
                                    break;
                                }
                            } else {
                                u64 t1 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m0 = (u64)(u64)self;
                                    break;
                                }
                            }
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m10 = m4;
            } else {
                u64 v10 = self->mUnk30;
                u64 r3 = Fn_7100F020E0(a2);
                u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x38);
                u64 m8;
                if ((u32)v11 == 0) {
                    u32 v12 = self->mUnk18;
                    u64 r4 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v12, a2);
                    m8 = r4;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x40);
                    u32 t2 = (u32)((u32)r3 & 0xFFu);
                    u64 t3 = (u64)(v11 << 2);
                    u64 m6;
                    u64 l2 = v13;
                    u64 l3 = t3;
                    for (;;) {
                        u32 v14 = At<u32>((void*)l2, 0x0);
                        if (v14 == t2) {
                            if (l3 == 0) {
                                m6 = r3;
                                break;
                            } else {
                                u32 v15 = self->mUnk18;
                                u64 r5 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v15, a2);
                                m6 = r5;
                                break;
                            }
                        } else {
                            u64 t4 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t4;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m6 = r3;
                                break;
                            }
                        }
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            u32 v16 = (u32)At<u8>(a2, 0x0);
            if (v16 > 0x6u) {
                return;
            } else {
                switch (v16) {
                case 0:
                    {
                        u64 r6 = Fn_7100F020E0(a2);
                        At<u32>(locC, 0x0) = (u32)r6;
                        u64 r7 = Fn_7100FE7F38(self, a1, 0xF7067B1B, (locC + 0x0));
                        return;
                    }
                case 1:
                    {
                        u64 r8 = Fn_7100F020E0(a2);
                        At<u32>(loc8, 0x0) = (u32)r8;
                        u64 r9 = Fn_7100FE7F38(self, a1, 0x2B3C7F42, (loc8 + 0x0));
                        return;
                    }
                case 2:
                    {
                        u32 v17 = (u32)At<u8>(a2, 0xB);
                        Fn_7100FE80C4(self, a1, (u64)v17);
                        return;
                    }
                case 3:
                    {
                        Fn_CEntityComponent_SendState(self, 0x7650C89E, a1);
                        return;
                    }
                case 4:
                    {
                        Fn_CEntityComponent_SendState(self, 0x79845925, a1);
                        return;
                    }
                case 5:
                    {
                        Fn_CEntityComponent_SendState(self, 0x6BB3027, a1);
                        return;
                    }
                case 6:
                    {
                        Fn_CEntityComponent_SendState(self, 0x1B5112FE, a1);
                        return;
                    }
                }
            }
        } else {
            u32 v18 = (u32)At<u8>(a2, 0x1);
            if (v1 != v18) {
                return;
            } else {
                u64 m22;
                if (v0 >= 0x2u) {
                    u64 m16;
                    if (v0 != 0x2u) {
                        u32 v19 = self->mUnk18;
                        u64 r15 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v19, a2);
                        m16 = r15;
                    } else {
                        u64 v20 = self->mUnk30;
                        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x18);
                        u64 m14;
                        if ((u32)v21 == 0) {
                            u32 v22 = self->mUnk18;
                            u64 r16 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v22, a2);
                            m14 = r16;
                        } else {
                            u64 v23 = At<u64>((void*)v20, 0x20);
                            u64 t5 = (u64)(v21 << 2);
                            u32 v24 = (u32)At<u8>(a2, 0xB);
                            u64 m12;
                            u64 l4 = v23;
                            u64 l5 = t5;
                            for (;;) {
                                u32 v25 = At<u32>((void*)l4, 0x0);
                                if (v25 == v24) {
                                    if (l5 == 0) {
                                        m12 = (u64)(u64)self;
                                        break;
                                    } else {
                                        u32 v26 = self->mUnk18;
                                        u64 r17 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v26, a2);
                                        m12 = r17;
                                        break;
                                    }
                                } else {
                                    u64 t6 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                        u64 nl5 = t6;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m12 = (u64)(u64)self;
                                        break;
                                    }
                                }
                            }
                            m14 = m12;
                        }
                        m16 = m14;
                    }
                    m22 = m16;
                } else {
                    u64 v27 = self->mUnk30;
                    u64 r18 = Fn_7100F020E0(a2);
                    u64 v28 = (u64)(s32)At<u32>((void*)v27, 0x38);
                    u64 m20;
                    if ((u32)v28 == 0) {
                        u32 v29 = self->mUnk18;
                        u64 r19 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v29, a2);
                        m20 = r19;
                    } else {
                        u64 v30 = At<u64>((void*)v27, 0x40);
                        u32 t7 = (u32)((u32)r18 & 0xFFu);
                        u64 t8 = (u64)(v28 << 2);
                        u64 m18;
                        u64 l6 = v30;
                        u64 l7 = t8;
                        for (;;) {
                            u32 v31 = At<u32>((void*)l6, 0x0);
                            if (v31 == t7) {
                                if (l7 == 0) {
                                    m18 = r18;
                                    break;
                                } else {
                                    u32 v32 = self->mUnk18;
                                    u64 r20 = Fn_7101030710((u8*)self + 0x38, a1, (u64)v32, a2);
                                    m18 = r20;
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                    u64 nl7 = t9;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m18 = r18;
                                    break;
                                }
                            }
                        }
                        m20 = m18;
                    }
                    m22 = m20;
                }
                u32 v33 = (u32)At<u8>(a2, 0x0);
                if (v33 > 0x6u) {
                    return;
                } else {
                    switch (v33) {
                    case 0:
                        {
                            u64 r21 = Fn_7100F020E0(a2);
                            At<u32>(locC, 0x0) = (u32)r21;
                            u64 r22 = Fn_7100FE7F38(self, a1, 0xF7067B1B, (locC + 0x0));
                            return;
                        }
                    case 1:
                        {
                            u64 r23 = Fn_7100F020E0(a2);
                            At<u32>(loc8, 0x0) = (u32)r23;
                            u64 r24 = Fn_7100FE7F38(self, a1, 0x2B3C7F42, (loc8 + 0x0));
                            return;
                        }
                    case 2:
                        {
                            u32 v34 = (u32)At<u8>(a2, 0xB);
                            Fn_7100FE80C4(self, a1, (u64)v34);
                            return;
                        }
                    case 3:
                        {
                            Fn_CEntityComponent_SendState(self, 0x7650C89E, a1);
                            return;
                        }
                    case 4:
                        {
                            Fn_CEntityComponent_SendState(self, 0x79845925, a1);
                            return;
                        }
                    case 5:
                        {
                            Fn_CEntityComponent_SendState(self, 0x6BB3027, a1);
                            return;
                        }
                    case 6:
                        {
                            Fn_CEntityComponent_SendState(self, 0x1B5112FE, a1);
                            return;
                        }
                    }
                }
            }
        }
    } else {
        return;
    }
}
