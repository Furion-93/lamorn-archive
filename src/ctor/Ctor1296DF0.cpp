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

Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u32 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
void Fn_7100A9F1EC(void*, void*) __asm__("Fn_7100A9F1EC");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_OwnedArray639DA4_Reserve(void*, u64) __asm__("_ZN16OwnedArray639DA47ReserveEm");

struct Obj1296DF0 {
    u8 mPad0[0x20];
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
    u32 v0 = (u32)self->mUnkA0;
    u64 m4;
    u64 m5;
    if (v0 != 0) {
        Pair2 p0 = Fn_7100019F00((u8*)self + 0x88);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = r0;
        m5 = y0;
    } else {
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u64 v1 = (u64)(s32)self->mUnkA8;
    self->mUnkA0 = 0x0;
    u64 m11;
    u64 m12;
    if ((u32)v1 == 0) {
        m11 = m4;
        m12 = m5;
    } else {
        u64 v2 = self->mUnkB0;
        u64 t0 = (u64)(v1 << 3);
        u64 m8;
        u64 m9;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = v2;
        u64 l3 = t0;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u64 m6;
            u64 m7;
            if (v3 != 0) {
                At<u64>((void*)l2, 0x0) = 0x0;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m6 = r1;
                m7 = y1;
            } else {
                m6 = v3;
                m7 = l1;
            }
            u64 t1 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                u64 nl0 = m6;
                u64 nl1 = m7;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                u64 nl3 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m8 = m6;
                m9 = m7;
                break;
            }
        }
        m11 = m8;
        m12 = m9;
    }
    u64 v6 = (u64)(s32)self->mUnkB8;
    self->mUnkA8 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnkC0;
        u64 t2 = (u64)(v6 << 3);
        u64 l4 = m11;
        u64 l5 = m12;
        u64 l6 = v7;
        u64 l7 = t2;
        for (;;) {
            u64 v8 = At<u64>((void*)l6, 0x0);
            u64 m13;
            u64 m14;
            if (v8 != 0) {
                At<u64>((void*)l6, 0x0) = 0x0;
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v10)(v8);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m13 = r2;
                m14 = y2;
            } else {
                m13 = v8;
                m14 = l5;
            }
            u64 t3 = (u64)(l7 - 0x8ull);
            if (l7 != 0x8ull) {
                u64 nl4 = m13;
                u64 nl5 = m14;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                u64 nl7 = t3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = self->mUnk30;
    self->mUnkB8 = 0x0;
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v11, 0x8);
    u64 v14 = At<u64>((void*)v11, 0x10);
    u64 r3 = Fn_710049BE64(v12);
    new ((frame + 0x0)) Result(Fn_7100817EE0(v13, v14, r3));
    u64 r5 = Fn_7100817DD8((u8*)self + 0x88, (frame + 0x0));
    u32 v15 = (u32)At<u8>(frame, 0x18);
    u64 m24;
    if (v15 == 0) {
        m24 = r5;
    } else {
        u64 r6 = ((u64 (*)(void*))Fn_7100019F00)((frame + 0x0));
        m24 = r6;
    }
    u32 v16 = (u32)self->mUnkA0;
    u64 m50;
    if (v16 == 0) {
        m50 = m24;
    } else {
        u32 v17 = self->mUnk38;
        u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v17);
        u64 r8 = Fn_CastEntity6F9160(r7);
        u32 r9 = Fn_71002B7BF8(r8);
        u64 t4 = (u64)(s32)r9;
        Fn_OwnedArray639DA4_Reserve((u8*)self + 0xA8, t4);
        if (!((s32)r9 < (s32)0x1u)) {
            u64 l8 = (u64)r9;
            for (;;) {
                At<u64>(frame, 0x0) = 0x0;
                Fn_7100A9F1EC((u8*)self + 0xA8, (frame + 0x0));
                u64 v18 = At<u64>(frame, 0x0);
                if (v18 != 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    ((void (*)(u64))v20)(v18);
                }
                u32 t5 = (u32)((u32)l8 - 0x1u);
                if ((u32)l8 != 0x1u) {
                    l8 = (u64)t5;
                    continue;
                } else {
                    break;
                }
            }
        }
        f32 t6 = (f32)(s32)r9;
        f32 t7 = t6 * 0.25f;
        u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
        u32 t9 = (u32)(((s32)r9 < (s32)t8) ? r9 : t8);
        u64 t10 = (u64)(s32)t9;
        u64 r13 = Fn_OwnedArray639DA4_Reserve((u8*)self + 0xB8, t10);
        m50 = r13;
    }
    return m50;
}
