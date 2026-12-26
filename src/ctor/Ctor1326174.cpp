// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 FindCastEntity6CDC98(u64, u64) __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");
u64 ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj1326174 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x54];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0xA4];
    u8 mUnk1D8;  // 0x1D8
};

u64 Init1326174(Obj1326174* self, u64 a1, u64 a2, u64 a3);

// 0x7101326174
u64 Init1326174(Obj1326174* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc1C[0x4];
    u64 v0 = self->mUnkD0;
    u32 v1 = self->mUnkC8;
    At<u32>(loc1C, 0) = (u32)a3;
    if (v1 == 0) {
        u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
        if (v0 != t0) {
            u32 m0;
            if ((u64)((u64)v0 + 0x4) != t0) {
                u8* t2 = (u8*)((u64)((u8*)v0) + ((u64)(s32)(v1 - 1) << 2));  // cold
                At<u32>(v0, 0) = At<u32>(t2, 0);  // cold
                m0 = self->mUnkC8;  // cold
            } else {
                m0 = v1;
            }
            self->mUnkC8 = m0 - 1;
            Fn_71003821FC((u8*)self + 0xD8, loc1C);
        }
    } else {
        u64 t4 = (u64)(s32)v1;
        u8* l0 = (u8*)(v0);
        u8* e1 = (u8*)((u64)(l0 + (t4 << 2)));
        for (;;) {
            if (At<u32>(l0, 0) == (u32)a3) {
                u64 t6 = (u64)(v0 + ((u64)(s32)v1 << 2));
                if ((u64)l0 == t6) {
                    break;
                } else {
                    u32 m7;
                    if ((u64)(l0 + 0x4) != t6) {
                        u8* t8 = (u8*)((u64)((u8*)v0) + ((u64)(s32)(v1 - 1) << 2));  // warm 10
                        At<u32>(l0, 0) = At<u32>(t8, 0);  // warm 10
                        m7 = self->mUnkC8;  // warm 10
                    } else {
                        m7 = v1;
                    }
                    self->mUnkC8 = m7 - 1;
                    Fn_71003821FC((u8*)self + 0xD8, loc1C);
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 == e1) {
                    break;
                }
                l0 = nl0;
            }
        }
    }
    u64 r2 = ParamUserUnk18(a2);
    u32 v7 = At<u32>(r2, 0);
    u64 m30;
    if ((u32)(v7 + 1) == 0) {
        m30 = r2;
    } else {
        u8* t12 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t13 = (u8*)((u64)(t12) + 0x570160ull);
        u8* v8 = At<u8*>(t13, 0);
        u64 m28;
        if (v8 == 0) {
            m28 = r2;
        } else {
            u32 v9 = At<u32>(v8, 0x18);
            u64 m26;
            if (v9 != v7) {
                m26 = r2;
            } else {
                u32 t14 = At<u8>(v8, 0x1C) & 6;
                u64 m24;
                if (t14 != 2) {
                    m24 = r2;
                } else {
                    u64 v11 = At<u64>(v8, 0x20);
                    u64 m22;
                    if (v11 == 0) {
                        m22 = v11;
                    } else {
                        u64 r3 = FindCastEntity6CDC98(v11, a1);
                        if (r3 != 0) {
                            At<u32>(r3, 0x5C) = At<u32>(loc1C, 0);
                            if (self->mUnk1D8 != 0) {
                                u8* v14 = (u8*)self->mUnk30;
                                u64 v15 = (u64)(s32)self->mUnk12C;
                                u32 v16 = self->mUnk130;
                                u8* t15 = (u8*)((u64)(At<u64>(v14, 0x20) + (v15 << 5)));
                                if (v16 == (At<u32>(t15, 0x10) - 1)) {
                                    f32 v19 = At<f32>(v14, 0x70);
                                    At<u8>(r3, 0x94) = 1;
                                    At<f32>(r3, 0x90) = ((0.0f - v19) >= 0.0f) ? 0.0f : v19;
                                }
                            }
                        }
                        m22 = r3;
                    }
                    m24 = m22;
                }
                m26 = m24;
            }
            m28 = m26;
        }
        m30 = m28;
    }
    return m30;
}
