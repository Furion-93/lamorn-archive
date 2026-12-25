// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100AAF62C(u64, void*, void*) __asm__("Fn_7100AAF62C");
u64 Fn_7100AAF7A0(u64, void*, void*) __asm__("Fn_7100AAF7A0");

struct ObjAAF4B8 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
};

u64 Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, u8* a2) __asm__("Fn_7100AAF4B8");

// 0x7100AAF4B8
u64 Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(self, 0x10C);
    u32 v1 = At<u32>(a2, 0x0);
    if (v0 == v1) {
        return (u64)(u64)self;  // cold
    } else {
        u32 v2 = self->mUnkF0;
        if ((u32)(v2 + 0x1u) == 0) {
            u64 v3 = At<u64>(a2, 0x0);  // cold
            u64 v4 = At<u64>(a2, 0x8);  // cold
            u32 v5 = At<u32>(a2, 0x10);  // cold
            self->mUnk11C = v5;  // cold
            At<u64>(self, 0x10C) = v3;  // cold
            At<u64>(self, 0x114) = v4;  // cold
            u64 v6 = At<u64>(a2, 0x0);  // cold
            u64 v7 = At<u64>(a2, 0x8);  // cold
            u32 v8 = At<u32>(a2, 0x10);  // cold
            self->mUnk108 = v8;  // cold
            self->mUnkF8 = v6;  // cold
            self->mUnk100 = v7;  // cold
            return (u64)(u64)self;  // cold
        } else {
            u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v9 = At<u64>((void*)t2, 0x0);
            u64 m22;
            if (v9 == 0) {
                m22 = (u64)(u64)self;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x18);
                u64 m16;
                if (v10 != v2) {
                    m16 = (u64)(u64)self;
                } else {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t3 = (u32)(v11 & 0x6u);
                    u64 m10;
                    if (t3 != 0x2u) {
                        m10 = (u64)(u64)self;
                    } else {
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r0 = ((u64 (*)(u64))v13)(v9);
                        u64 m4;
                        if ((u32)r0 != 0xCEA32A41u) {
                            m4 = r0;
                        } else {
                            u64 r1 = Fn_7100AAF62C(v9, a1, (u8*)self + 0x10C);
                            m4 = r1;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m22 = m16;
            }
            u32 v14 = At<u32>(a2, 0x10);
            u64 v15 = At<u64>(a2, 0x0);
            u64 v16 = At<u64>(a2, 0x8);
            At<u64>(self, 0x10C) = v15;
            At<u64>(self, 0x114) = v16;
            self->mUnk11C = v14;
            u32 v17 = At<u32>(a2, 0x10);
            u64 v18 = At<u64>(a2, 0x0);
            u64 v19 = At<u64>(a2, 0x8);
            self->mUnk108 = v17;
            u32 v20 = self->mUnkF0;
            self->mUnkF8 = v18;
            self->mUnk100 = v19;
            if ((u32)(v20 + 0x1u) == 0) {
                return m22;  // cold
            } else {
                u64 t4 = (u64)((u64)v20 & 0x1FFFFull);
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                u64 v21 = At<u64>((void*)t6, 0x0);
                if (v21 == 0) {
                    return m22;  // cold
                } else {
                    u32 v22 = At<u32>((void*)v21, 0x18);
                    if (v22 != v20) {
                        return m22;  // cold
                    } else {
                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                        u32 t7 = (u32)(v23 & 0x6u);
                        if (t7 != 0x2u) {
                            return m22;  // cold
                        } else {
                            u64 v24 = At<u64>((void*)v21, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            u64 r2 = ((u64 (*)(u64))v25)(v21);
                            if ((u32)r2 != 0xCEA32A41u) {
                                return r2;  // cold
                            } else {
                                return Fn_7100AAF7A0(v21, a1, a2);
                            }
                        }
                    }
                }
            }
        }
    }
}
