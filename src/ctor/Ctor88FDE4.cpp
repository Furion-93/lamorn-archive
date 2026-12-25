// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7100C4D43C[] __asm__("g_7100C4D43C");
extern u8 G_71017DD688[] __asm__("g_71017DD688");
Pair2 Fn_71000895C0(u32, void*) __asm__("Fn_71000895C0");
Pair2 Fn_7100210FC4(u64, void*, u32, void*) __asm__("Fn_7100210FC4");
u64 Fn_71008900CC(void*, u64) __asm__("Fn_71008900CC");
Result Fn_71008900E4(u64, void*) __asm__("Fn_71008900E4");
Pair2 Fn_CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
Pair2 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj88FDE4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xA];
    u8 mUnkBE;  // 0xBE
};

u64 Init88FDE4(Obj88FDE4* self, u8* a1);

// 0x710088FDE4
u64 Init88FDE4(Obj88FDE4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Pair2 p0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = self->mUnk48;
    At<u16>(self, 0xBC) = 0x0;
    u64 m5;
    if (v0 == 0) {
        m5 = y0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, void*, u32))v2)(v0, (u8*)self + 0x40, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m5 = y1;
    }
    u64 v3 = self->mUnkA8;
    u64 m10;
    u64 m11;
    if (v3 != 0) {
        self->mUnkA8 = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64))v5)(v3);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m10 = r2;
        m11 = y2;
    } else {
        m10 = v3;
        m11 = m5;
    }
    u64 v6 = self->mUnk10;
    u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x50);
    void* m27;
    if ((u32)v7 == 0) {
        m27 = a1;
    } else {
        u64 v8 = At<u64>((void*)v6, 0x58);
        u64 t0 = (u64)(v7 + (v7 << 1));
        u64 t1 = (u64)(t0 << 4);
        void* m22;
        u64 l0 = m10;
        u64 l1 = m11;
        u64 l2 = (u64)((u64)v8 + 0x4);
        u64 l3 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l2, -0x4);
            if (v9 == 0xE8DBCCC3u) {
                At<u8>(self, 0xBC) = 0x1;
                u64 r3 = Fn_71008900CC((u8*)a1 + 0x38, l2);
                if ((u32)((u32)r3 + 0x1u) == 0) {
                    At<u8>(self, 0xBD) = 0x1;
                    m22 = a1;
                    break;
                } else {
                    Pair2 p4 = Fn_71000895C0((u64)(u32)r3, a1);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (r4 == 0) {
                        u64 t2 = (u64)(l3 - 0x30ull);
                        if (l3 != 0x30ull) {
                            u64 nl0 = r4;
                            u64 nl1 = y4;
                            u64 nl2 = (u64)((u64)l2 + 0x30);
                            u64 nl3 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m22 = a1;
                            break;
                        }
                    } else {
                        u32 v10 = self->mUnkB0;
                        u64 m18;
                        u64 m15;
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v10);
                        if (!ent0) {
                            m15 = 0x0;
                        } else {
                            u64 m13;
                            u64 m12;
                            u64 v11 = (u64)ent0;
                            m12 = v11;
                            m13 = m12;
                            m15 = m13;
                        }
                        m18 = m15;
                        Pair2 p5 = Fn_CastEntity3000AC(m18);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if (r5 == 0) {
                            u64 t7 = (u64)(l3 - 0x30ull);
                            if (l3 != 0x30ull) {
                                u64 nl0 = r5;
                                u64 nl1 = y5;
                                u64 nl2 = (u64)((u64)l2 + 0x30);
                                u64 nl3 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m22 = a1;
                                break;
                            }
                        } else {
                            At<u64>(loc8, 0x10) = r5;
                            At<void*>(loc8, 0x0) = G_71017DD688;
                            At<u8>(loc8, 0x8) = 0x0;
                            Pair2 p6 = Fn_7100210FC4(r4, a1, 0x3F069BE4, (loc8 + 0x0));
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 v14 = (u32)At<u8>(loc8, 0x8);
                            if (v14 != 0) {
                                u64 t8 = (u64)(l3 - 0x30ull);
                                if (l3 != 0x30ull) {
                                    u64 nl0 = r6;
                                    u64 nl1 = y6;
                                    u64 nl2 = (u64)((u64)l2 + 0x30);
                                    u64 nl3 = t8;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m22 = a1;
                                    break;
                                }
                            } else {
                                At<u8>(self, 0xBD) = 0x1;
                                m22 = a1;
                                break;
                            }
                        }
                    }
                }
            } else {
                u64 t9 = (u64)(l3 - 0x30ull);
                if (l3 != 0x30ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x30);
                    u64 nl3 = t9;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m22 = a1;
                    break;
                }
            }
        }
        m27 = m22;
    }
    u32 v15 = (u32)self->mUnk1C;
    u32 t10 = (u32)(v15 & 0xF8u);
    if (!(t10 != 0xD8u)) {
        u32 v16 = (u32)At<u8>(self, 0xBD);
        if (v16 != 0) {
            u64 v17 = self->mUnk48;
            if (!(v17 == 0)) {
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                ((void (*)(u64, void*, u32))v19)(v17, (u8*)self + 0x40, 0x1);
            }
            u32 v20 = self->mUnkB0;
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)m27, v20, 0x97E65DDDu);
            if (ent1) {
                u64 v21 = (u64)ent1;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100C4D43C;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                new ((loc28 + 0x0)) Result(Fn_71008900E4(v21, (loc8 + 0x0)));
                u64 v26 = At<u64>(loc28, 0x0);
                At<u64>(loc28, 0x0) = 0x0;
                u64 v27 = self->mUnkA8;
                if (!(v27 == v26)) {
                    self->mUnkA8 = v26;
                    if (!(v27 == 0)) {
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        ((void (*)(u64))v29)(v27);
                        u64 v30 = At<u64>(loc28, 0x0);
                        if (!(v30 == 0)) {
                            At<u64>(loc28, 0x0) = 0x0;
                            u64 v31 = At<u64>((void*)v30, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x8);
                            ((void (*)(u64))v32)(v30);
                        }
                    }
                }
            }
        }
    }
    self->mUnkBE = 0x0;
    u64 v33 = (u64)(s32)At<u32>((void*)v6, 0x50);
    if (!((u32)v33 == 0)) {
        u64 v34 = At<u64>((void*)v6, 0x58);
        u64 t15 = (u64)(v33 + (v33 << 1));
        u64 t16 = (u64)(t15 << 4);
        u64 l4 = t16;
        u64 l5 = v34;
        for (;;) {
            u32 v35 = At<u32>((void*)l5, 0x0);
            if ((v35 != 0x15C8258Fu) ? v35 == 0xF0F8BB56u : 1) {
                self->mUnkBE = 0x1;
                break;
            } else {
                u64 t17 = (u64)(l4 - 0x30ull);
                if (l4 != 0x30ull) {
                    u64 nl4 = t17;
                    u64 nl5 = (u64)((u64)l5 + 0x30);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v36 = self->mUnk88;
    u64 m52;
    if (v36 == 0) {
        m52 = v36;
    } else {
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x38);
        u64 r12 = ((u64 (*)(u64, void*))v38)(v36, m27);
        m52 = r12;
    }
    return m52;
}
