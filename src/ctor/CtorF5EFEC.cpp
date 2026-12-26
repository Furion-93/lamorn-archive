// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100A0D480(u64, void*, void*, void*, u32) __asm__("Fn_7100A0D480");
u64 Fn_7100F5F0F8(void*, void*, u64, u32, f32) __asm__("Fn_7100F5F0F8");
u64 FindEntity638300(u64, void*) __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");

struct ObjF5EFEC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xB8];
    f32 mUnkFC;  // 0xFC
};

u64 InitF5EFEC(ObjF5EFEC* self, u8* a1, u64 a2);

// 0x7100F5EFEC
u64 InitF5EFEC(ObjF5EFEC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    f32 v0 = self->mUnkFC;
    u64 r0 = Fn_7100F5F0F8(self, a1, a2, (u64)self->mUnk08, v0);
    u64 m12;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m12 = r0;
    } else {
        u32 v2 = self->mUnk00;
        u64 m10;
        if ((u32)(v2 + 1) == 0) {
            m10 = r0;
        } else {
            u64 t0 = (u64)v2 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
            u8* v3 = At<u8*>(t2, 0);
            u64 m9;
            if (v3 == 0) {
                m9 = r0;
            } else {
                u32 v4 = At<u32>(v3, 0x18);
                u64 m8;
                if (v4 != v2) {
                    m8 = r0;
                } else {
                    u32 t3 = At<u8>(v3, 0x1C) & 6;
                    u64 m7;
                    if (t3 != 2) {
                        m7 = r0;
                    } else {
                        u64 v6 = At<u64>(v3, 0x20);
                        u64 m6;
                        if (v6 == 0) {
                            m6 = v6;
                        } else {
                            u64 r1 = FindEntity638300(v6, a1);
                            u64 m5;
                            if (r1 == 0) {
                                m5 = r1;
                            } else {
                                u32 v7 = self->mUnk10;
                                u64 m4;
                                if ((u32)(v7 + 1) == 0) {
                                    m4 = r1;
                                } else {
                                    u64 t4 = (u64)v7 & 0x1FFFFull;
                                    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                                    u8* v8 = At<u8*>(t6, 0);
                                    u64 m3;
                                    if (v8 == 0) {
                                        m3 = r1;
                                    } else {
                                        u32 v9 = At<u32>(v8, 0x18);
                                        u64 m2;
                                        if (v9 != v7) {
                                            m2 = r1;
                                        } else {
                                            u32 t7 = At<u8>(v8, 0x1C) & 6;
                                            u64 m1;
                                            if (t7 != 2) {
                                                m1 = r1;
                                            } else {
                                                u8* v11 = At<u8*>(v8, 0x20);
                                                u64 m0;
                                                if (v11 == 0) {
                                                    m0 = r1;
                                                } else {
                                                    u64 v12 = self->mUnk38;
                                                    u8* v13 = At<u8*>(v11, 0x38);
                                                    At<u64>(frame, 0x10) = v12;
                                                    At<u32>(frame, 0x18) = self->mUnk40;
                                                    u32 v16 = At<u32>(v13, 0x44);
                                                    At<u64>(frame, 0) = At<u64>(v13, 0x3C);
                                                    At<u32>(frame, 0x8) = v16;
                                                    u64 r2 = Fn_7100A0D480(r1, a1, frame, frame + 0x10, 0);
                                                    m0 = r2;
                                                }
                                                m1 = m0;
                                            }
                                            m2 = m1;
                                        }
                                        m3 = m2;
                                    }
                                    m4 = m3;
                                }
                                m5 = m4;
                            }
                            m6 = m5;
                        }
                        m7 = m6;
                    }
                    m8 = m7;
                }
                m9 = m8;
            }
            m10 = m9;
        }
        m12 = m10;
    }
    return m12;
}
