// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100AAF62C(u64, void*, void*) __asm__("Fn_7100AAF62C");
u64 Fn_7100AAF7A0(u64, void*, void*) __asm__("Fn_7100AAF7A0");

struct ObjAAF4B8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0xC];
    u32 mUnk11C;  // 0x11C
};

struct Arg2_AAF4B8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, Arg2_AAF4B8* a2) __asm__("Fn_7100AAF4B8");

// 0x7100AAF4B8
u64 Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, Arg2_AAF4B8* a2) {
    u32 v0 = self->mUnk10C;
    u32 v1 = a2->mUnk00;
    if (v0 == v1) {
        return (u64)self;  // cold
    }
    u32 v2 = self->mUnkF0;
    if ((u32)(v2 + 1) == 0) {
        u64 v3 = At<u64>(a2, 0);  // cold
        u64 v4 = a2->mUnk08;  // cold
        self->mUnk11C = a2->mUnk10;  // cold
        At<u64>(self, 0x10C) = v3;  // cold
        At<u64>(self, 0x114) = v4;  // cold
        u64 v6 = At<u64>(a2, 0);  // cold
        u64 v7 = a2->mUnk08;  // cold
        u32 v8 = a2->mUnk10;  // cold
        self->mUnk108 = v8;  // cold
        self->mUnkF8 = v6;  // cold
        self->mUnk100 = v7;  // cold
        return (u64)self;  // cold
    }
    u64 t0 = (u64)v2 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v9 = At<u64>(t2, 0);
    u64 m22;
    if (v9 == 0) {
        m22 = (u64)self;
    } else {
        u32 v10 = At<u32>(v9, 0x18);
        u64 m16;
        if (v10 != v2) {
            m16 = (u64)self;
        } else {
            u32 v11 = At<u8>(v9, 0x1C);
            u32 t3 = v11 & 6;
            u64 m10;
            if (t3 != 2) {
                m10 = (u64)self;
            } else {
                u8* v12 = At<u8*>(v9, 0);
                u64 r0 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v9);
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
    u32 v14 = a2->mUnk10;
    u64 v15 = At<u64>(a2, 0);
    u64 v16 = a2->mUnk08;
    At<u64>(self, 0x10C) = v15;
    At<u64>(self, 0x114) = v16;
    self->mUnk11C = v14;
    u64 v18 = At<u64>(a2, 0);
    u64 v19 = a2->mUnk08;
    self->mUnk108 = a2->mUnk10;
    u32 v20 = self->mUnkF0;
    self->mUnkF8 = v18;
    self->mUnk100 = v19;
    if ((u32)(v20 + 1) == 0) {
        return m22;  // cold
    }
    u64 t4 = (u64)v20 & 0x1FFFFull;
    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
    u64 v21 = At<u64>(t6, 0);
    if (v21 == 0) {
        return m22;  // cold
    }
    if (At<u32>(v21, 0x18) != v20) {
        return m22;  // cold
    }
    u32 v23 = At<u8>(v21, 0x1C);
    u32 t7 = v23 & 6;
    if (t7 != 2) {
        return m22;  // cold
    }
    u8* v24 = At<u8*>(v21, 0);
    u64 r2 = ((u64 (*)(u64))At<u64>(v24, 0x10))(v21);
    if ((u32)r2 != 0xCEA32A41u) {
        return r2;  // cold
    }
    return Fn_7100AAF7A0(v21, a1, a2);
}
