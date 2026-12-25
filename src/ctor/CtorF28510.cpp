// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");
u64 Fn_7100A653D0(u64) __asm__("Fn_7100A653D0");
u64 Fn_7100F283E0(u64, void*) __asm__("Fn_7100F283E0");
u64 Fn_7100F28624(u64, void*) __asm__("Fn_7100F28624");
void Fn_7100FCF3D0(u64, void*, void*) __asm__("Fn_7100FCF3D0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindIdLinkedObject1BB4A0(u64, void*) __asm__("_Z24FindIdLinkedObject1BB4A0PK11IdLinkOwnerP11ObjectTable");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SendStateFrom(u64, u64, void*, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjF28510 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100F28510");

// 0x7100F28510
u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk38;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71008E5654(r0);
    u64 m63;
    if (r1 == 0) {
        m63 = r1;
    } else {
        u64 r2 = Fn_7100F283E0(r1, a1);
        u64 m53;
        if (r2 == 0) {
            m53 = r2;
        } else {
            u64 r3 = Fn_FindIdLinkedObject1BB4A0(r2, a1);
            u64 m43;
            if (r3 == 0) {
                m43 = r3;
            } else {
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
                Fn_7100FCF3D0(r3, (frame + 0x0), a1);
                u64 v1 = At<u64>(frame, 0x8);
                u64 v2 = (u64)(s32)At<u32>(frame, 0x0);
                u64 m34;
                if ((u32)v2 == 0) {
                    m34 = v1;
                } else {
                    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t1 = (u64)(v2 << 2);
                    u64 l0 = v1;
                    u64 l1 = t1;
                    for (;;) {
                        u32 v3 = At<u32>((void*)l0, 0x0);
                        u64 m6;
                        if ((u32)(v3 + 0x1u) == 0) {
                            m6 = 0x0;
                        } else {
                            u64 t2 = (u64)((u64)v3 & 0x1FFFFull);
                            u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                            u64 v4 = At<u64>((void*)t4, 0x0);
                            u64 m3;
                            if (v4 == 0) {
                                m3 = 0x0;
                            } else {
                                u32 v5 = At<u32>((void*)v4, 0x18);
                                u64 m1;
                                if (v5 != v3) {
                                    m1 = 0x0;
                                } else {
                                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                                    u32 t5 = (u32)(v6 & 0x6u);
                                    u64 m0;
                                    if (t5 != 0x2u) {
                                        m0 = 0x0;
                                    } else {
                                        m0 = v4;
                                    }
                                    m1 = m0;
                                }
                                m3 = m1;
                            }
                            m6 = m3;
                        }
                        u64 r5 = Fn_7100A653D0(m6);
                        if (!(r5 == 0)) {
                            u64 r6 = Fn_7100F28624(r5, a1);
                            if (!(r6 == 0)) {
                                Fn_SendStateFrom(r6, t0, a1, a3);
                            }
                        }
                        u64 t6 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = At<u64>(frame, 0x8);
                    m34 = v7;
                }
                u64 r8 = Fn_Free(m34);
                m43 = r8;
            }
            m53 = m43;
        }
        m63 = m53;
    }
    return m63;
}
