// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u32 CountOf(u64) __asm__("Fn_71002B7BF8");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
void Fn_7100A9F1EC(void*, void*) __asm__("Fn_7100A9F1EC");
u64 CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 OwnedArray639DA4_Reserve(void*, u64) __asm__("_ZN16OwnedArray639DA47ReserveEm");

struct Obj1296DF0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x64];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7101296DF0(Obj1296DF0* self, u8* a1) __asm__("Fn_7101296DF0");

// 0x7101296DF0
u64 Fn_7101296DF0(Obj1296DF0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnkA0;
    u64 m4;
    u64 m5;
    if (v0 != 0) {
        Pair2 p0 = Fn_7100019F00((u8*)self + 0x88);
        m4 = p0.x;
        m5 = p0.y;
    } else {
        m4 = (u64)self;
        m5 = (u64)a1;
    }
    u64 v1 = (u64)(s32)self->mUnkA8;
    self->mUnkA0 = 0;
    u64 m11;
    u64 m12;
    if ((u32)v1 == 0) {
        m11 = m4;
        m12 = m5;
    } else {
        u64 v2 = self->mUnkB0;
        u64 m8;
        u64 m9;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = v2;
        u64 l3 = v1 << 3;
        for (;;) {
            u64 v3 = At<u64>(l2, 0);
            u64 m6;
            u64 m7;
            if (v3 != 0) {
                At<u64>(l2, 0) = 0;
                u64 v5 = (u64)VtableEntry(v3, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
                m6 = p1.x;
                m7 = p1.y;
            } else {
                m6 = v3;
                m7 = l1;
            }
            u64 t1 = l3 - 8;
            if (l3 == 8) {
                m8 = m6;
                m9 = m7;
                break;
            }
            l0 = m6;
            l1 = m7;
            l2 = (u64)l2 + 0x8;
            l3 = t1;
        }
        m11 = m8;
        m12 = m9;
    }
    u64 v6 = (u64)(s32)self->mUnkB8;
    self->mUnkA8 = 0;
    if ((u32)v6 != 0) {
        u64 t2 = v6 << 3;
        u64 l4 = m11;
        u64 l5 = m12;
        u64* l6 = (u64*)(self->mUnkC0);
        u64* e6 = l6 + v6;
        for (; l6 != e6; ++l6) {
            u64 v8 = At<u64>(l6, 0);
            u64 m13;
            u64 m14;
            if (v8 != 0) {
                At<u64>(l6, 0) = 0;
                u8* v9 = At<u8*>(v8, 0);
                Pair2 p2 = ((Pair2 (*)(u64))At<u64>(v9, 0x8))(v8);
                m13 = p2.x;
                m14 = p2.y;
            } else {
                m13 = v8;
                m14 = l5;
            }
            l4 = m13;
            l5 = m14;
        }
    }
    u8* v11 = (u8*)self->mUnk30;
    self->mUnkB8 = 0;
    u64 v13 = At<u64>(v11, 0x8);
    u64 v14 = At<u64>(v11, 0x10);
    u64 r3 = ContextOf(self->mUnk20);
    new (frame) Result(Fn_7100817EE0(v13, v14, r3));
    u64 r5 = Fn_7100817DD8((u8*)self + 0x88, frame);
    u32 v15 = At<u8>(frame, 0x18);
    u64 m24;
    if (v15 == 0) {
        m24 = r5;
    } else {
        u64 r6 = ((u64 (*)(void*))Fn_7100019F00)(frame);
        m24 = r6;
    }
    u32 v16 = self->mUnkA0;
    u64 m50;
    if (v16 == 0) {
        m50 = m24;
    } else {
        u32 v17 = self->mUnk38;
        u64 r7 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v17);
        u64 r8 = CastEntity6F9160(r7);
        u32 r9 = CountOf(r8);
        u64 t4 = (u64)(s32)r9;
        OwnedArray639DA4_Reserve((u8*)self + 0xA8, t4);
        if (!((s32)r9 < (s32)1)) {
            u64 l8 = (u64)r9;
            for (;;) {
                At<u64>(frame, 0) = 0;
                Fn_7100A9F1EC((u8*)self + 0xA8, frame);
                u64 v18 = At<u64>(frame, 0);
                if (v18 != 0) {
                    At<u64>(frame, 0) = 0;
                    ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
                }
                u32 t5 = (u32)l8 - 1;
                if ((u32)l8 != 1) {
                    l8 = (u64)t5;
                    continue;
                } else {
                    break;
                }
            }
        }
        f32 t6 = (f32)(s32)r9;
        f32 t7 = t6 * 0.25f;
        u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
        u32 t9 = (u32)(((s32)r9 < (s32)t8) ? r9 : t8);
        u64 t10 = (u64)(s32)t9;
        u64 r13 = OwnedArray639DA4_Reserve((u8*)self + 0xB8, t10);
        m50 = r13;
    }
    return m50;
}
