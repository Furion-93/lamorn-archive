// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u32 CountOf(u64) __asm__("Fn_71002B7BF8");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
void Fn_7100A9F1EC(void*, void*) __asm__("Fn_7100A9F1EC");
u64 OwnedArray639DA4_Reserve(void*, u64) __asm__("_ZN16OwnedArray639DA47ReserveEm");

struct ObjA9EFD8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
};

u64 Fn_7100A9EFD8(ObjA9EFD8* self, u64 a1) __asm__("Fn_7100A9EFD8");

// 0x7100A9EFD8
u64 Fn_7100A9EFD8(ObjA9EFD8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk58;
    u64 m4;
    if (v0 != 0) {
        u64 r0 = Fn_7100019F00((u8*)self + 0x40);
        m4 = r0;
    } else {
        m4 = (u64)self;
    }
    u64 v1 = (u64)(s32)self->mUnk60;
    self->mUnk58 = 0;
    u64 m9;
    if ((u32)v1 == 0) {
        m9 = m4;
    } else {
        u64 v2 = self->mUnk68;
        u64 m7;
        u64 l0 = m4;
        u64 l1 = v2;
        u64 l2 = v1 << 3;
        for (;;) {
            u64 v3 = At<u64>(l1, 0);
            u64 m6;
            if (v3 != 0) {
                At<u64>(l1, 0) = 0;
                u64 r1 = ((u64 (*)(u64))VtableEntry(v3, 0x8))(v3);
                m6 = r1;
            } else {
                m6 = v3;
            }
            u64 t1 = l2 - 8;
            if (l2 == 8) {
                m7 = m6;
                break;
            }
            l0 = m6;
            l1 = (u64)l1 + 0x8;
            l2 = t1;
        }
        m9 = m7;
    }
    u64 v6 = (u64)(s32)self->mUnk70;
    self->mUnk60 = 0;
    if ((u32)v6 != 0) {
        u64 l3 = m9;
        u64 l4 = self->mUnk78;
        u64 l5 = v6 << 3;
        for (;;) {
            u64 v8 = At<u64>(l4, 0);
            u64 m10;
            if (v8 != 0) {
                At<u64>(l4, 0) = 0;
                u64 r2 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);
                m10 = r2;
            } else {
                m10 = v8;
            }
            u64 t3 = l5 - 8;
            if (l5 == 8) {
                break;
            }
            l3 = m10;
            l4 = (u64)l4 + 0x8;
            l5 = t3;
        }
    }
    u8* v11 = (u8*)self->mUnk30;
    self->mUnk70 = 0;
    u64 v13 = At<u64>(v11, 0x8);
    u64 v14 = At<u64>(v11, 0x10);
    u64 r3 = ContextOf(self->mUnk20);
    new (frame) Result(Fn_7100817EE0(v13, v14, r3));
    u64 r5 = Fn_7100817DD8((u8*)self + 0x40, frame);
    u32 v15 = At<u8>(frame, 0x18);
    u64 m14;
    if (v15 == 0) {
        m14 = r5;
    } else {
        u64 r6 = Fn_7100019F00(frame);
        m14 = r6;
    }
    u32 v16 = self->mUnk58;
    u64 m60;
    if (v16 == 0) {
        m60 = m14;
    } else {
        u32 v17 = self->mUnk38;
        u64 m56;
        if ((u32)(v17 + 1) == 0) {
            m56 = m14;
        } else {
            u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v17 & 0x1FFFFull)));
            u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
            u64 v18 = At<u64>(t6, 0);
            u64 m52;
            if (v18 == 0) {
                m52 = m14;
            } else {
                u32 v19 = At<u32>(v18, 0x18);
                u64 m48;
                if (v19 != v17) {
                    m48 = m14;
                } else {
                    u32 t7 = At<u8>(v18, 0x1C) & 6;
                    u64 m44;
                    if (t7 != 2) {
                        m44 = m14;
                    } else {
                        u64 r7 = ((u64 (*)(u64))VtableEntry(v18, 0x10))(v18);
                        u64 m40;
                        if ((u32)r7 != 0x7240E1B9u) {
                            m40 = r7;
                        } else {
                            u32 r8 = CountOf(v18);
                            u64 t8 = (u64)(s32)r8;
                            OwnedArray639DA4_Reserve((u8*)self + 0x60, t8);
                            if (!((s32)r8 < (s32)1)) {
                                u64 l6 = (u64)r8;
                                for (;;) {
                                    At<u64>(frame, 0) = 0;
                                    Fn_7100A9F1EC((u8*)self + 0x60, frame);
                                    u64 v23 = At<u64>(frame, 0);
                                    if (v23 != 0) {
                                        At<u64>(frame, 0) = 0;
                                        ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                                    }
                                    u32 t9 = (u32)l6 - 1;
                                    if ((u32)l6 != 1) {
                                        l6 = (u64)t9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            f32 t10 = (f32)(s32)r8;
                            f32 t11 = t10 * 0.25f;
                            u32 t12 = t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11;
                            u32 t13 = (u32)(((s32)t12 > (s32)1) ? t12 : 0 + 1);
                            u32 t14 = (u32)(((s32)r8 < (s32)t13) ? r8 : t13);
                            u64 t15 = (u64)(s32)t14;
                            u64 r12 = OwnedArray639DA4_Reserve((u8*)self + 0x70, t15);
                            m40 = r12;
                        }
                        m44 = m40;
                    }
                    m48 = m44;
                }
                m52 = m48;
            }
            m56 = m52;
        }
        m60 = m56;
    }
    return m60;
}
