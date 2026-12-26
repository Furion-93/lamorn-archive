// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 DestroyHashedCStr(void*) __asm__("Fn_710041D920") NOCAPTURE;
u64 Fn_71009877B0(u64, u64) __asm__("Fn_71009877B0");
u64 Fn_7100F253D0(u64) __asm__("Fn_7100F253D0");
u64 FindEntity5835A0(u64, u64) __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjF6BB8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x670];
    u32 mUnk6FC;  // 0x6FC
    u8 mUnk700;  // 0x700
};

void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) __asm__("Fn_7100F6BB8C");

// 0x7100F6BB8C
void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk700 = 0;
    u64 r0 = FindEntity5835A0(self->mUnk20, a1);
    if (r0 != 0) {
        u64 r1 = Fn_71009877B0(r0, a1);
        if (r1 != 0) {
            u64 r2 = Fn_7100F253D0(r1);
            if (r2 != 0) {
                if (At<u64>(r2, 0x158) != 0) {
                    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk88 & 0x1FFFFull));
                    u64 t2 = (u64)(t1) + 0x570160ull;
                    u64 v3 = At<u64>(t2, 0);
                    ((void (*)(u64))VtableEntry(v3, 0x10))(v3);
                    u64 v6 = At<u64>(v3, 0x2E8);
                    u64 v8 = At<u64>(r2, 0x150);
                    At<u64>(frame, 0) = At<u64>(r2, 0x148);
                    At<u64>(frame, 0x8) = v8;
                    u64 v10 = At<u64>(r2, 0x158);
                    u64 v11 = At<u64>(At<u64>(v6, 0), 0x8);
                    At<u64>(frame, 0x10) = v10;
                    u64 m3;
                    if (v8 == 0) {
                        m3 = v10;
                    } else {
                        ADD_REF_COUNT(v8);
                        m3 = At<u64>(r2, 0x158);
                    }
                    u32 m7;
                    if ((s32)(u32)m3 < (s32)1) {
                        m7 = 0x811C9DC5;
                    } else {
                        u64 v13 = At<u64>(r2, 0x148);
                        u32 m4;
                        u64 l0 = 0x811C9DC5;
                        u64 l1 = v13;
                        u64 l2 = m3;
                        for (;;) {
                            u32 v14 = At<u8>(l1, 0);
                            u32 t7 = (u32)l2 - 1;
                            u32 t9 = ((u32)l0 ^ v14) * 0x1000193u;
                            if ((u32)l2 != 1) {
                                l0 = (u64)t9;
                                l1 = (u64)l1 + 0x1;
                                l2 = (u64)t7;
                                continue;
                            }
                            m4 = t9;
                            break;
                        }
                        m7 = m4;
                    }
                    u64 v15 = At<u64>(v11, 0x8);
                    At<u32>(frame, 0x18) = m7;
                    u64 r4 = FindIdInSlot(v15, (u64)m7);
                    self->mUnk6FC = (u32)r4;
                    self->mUnk700 = (u8)(u32)(r4 >> 32);
                    DestroyHashedCStr(frame);
                }
            }
        }
    }
}
