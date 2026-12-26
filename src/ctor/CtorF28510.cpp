// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 CastKind(u64) __asm__("Fn_71008E5654");
u64 Fn_7100A653D0(u64) __asm__("Fn_7100A653D0");
u64 Fn_7100F283E0(u64, void*) __asm__("Fn_7100F283E0");
u64 Fn_7100F28624(u64, void*) __asm__("Fn_7100F28624");
void Fn_7100FCF3D0(u64, void*, void*) __asm__("Fn_7100FCF3D0");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindIdLinkedObject1BB4A0(u64, void*) __asm__("_Z24FindIdLinkedObject1BB4A0PK11IdLinkOwnerP11ObjectTable");
u64 Free(u64) __asm__("_Z4FreePv");
void SendStateFrom(u64, u64, void*,
                   u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjF28510 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100F28510");

// 0x7100F28510
u64 Fn_7100F28510(ObjF28510* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk38);
    u64 r1 = CastKind(r0);
    u64 m63;
    if (r1 == 0) {
        m63 = r1;
    } else {
        u64 r2 = Fn_7100F283E0(r1, a1);
        u64 m53;
        if (r2 == 0) {
            m53 = r2;
        } else {
            u64 r3 = FindIdLinkedObject1BB4A0(r2, a1);
            u64 m43;
            if (r3 == 0) {
                m43 = r3;
            } else {
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = 0;
                Fn_7100FCF3D0(r3, frame, a1);
                u64 v1 = At<u64>(frame, 0x8);
                u64 v2 = (u64)(s32)At<u32>(frame, 0);
                u64 m34;
                if ((u32)v2 == 0) {
                    m34 = v1;
                } else {
                    u64 t0 = (u64)a2 & 0xFFFFFFFFull;
                    u64 t1 = v2 << 2;
                    u32* l0 = (u32*)(v1);
                    u32* e0 = l0 + v2;
                    for (; l0 != e0; ++l0) {
                        u32 v3 = At<u32>(l0, 0);
                        u64 m6;
                        if ((u32)(v3 + 1) == 0) {
                            m6 = 0;
                        } else {
                            u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v3 & 0x1FFFFull)];
                            u64 v4 = At<u64>(t4, 0);
                            u64 m3;
                            if (v4 == 0) {
                                m3 = 0;
                            } else {
                                u32 v5 = At<u32>(v4, 0x18);
                                u64 m1;
                                if (v5 != v3) {
                                    m1 = 0;
                                } else {
                                    u32 t5 = At<u8>(v4, 0x1C) & 6;
                                    u64 m0;
                                    if (t5 != 2) {
                                        m0 = 0;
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
                        if (r5 != 0) {
                            u64 r6 = Fn_7100F28624(r5, a1);
                            if (r6 != 0) {
                                SendStateFrom(r6, t0, a1, a3);
                            }
                        }
                    }
                    m34 = At<u64>(frame, 0x8);
                }
                u64 r8 = Free(m34);
                m43 = r8;
            }
            m53 = m43;
        }
        m63 = m53;
    }
    return m63;
}
