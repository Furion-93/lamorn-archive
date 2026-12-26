// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj2AC260 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

struct Arg2_2AC260 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u64 Fn_71002AC260(Obj2AC260* self, u8* a1, Arg2_2AC260* a2) __asm__("Fn_71002AC260");

// 0x71002AC260
u64 Fn_71002AC260(Obj2AC260* self, u8* a1, Arg2_2AC260* a2) {
    u64 v0 = self->mUnk20;
    void* m73;
    u64 m71;
    if (v0 == (u64)a2) {
        void* m25;  // cold
        u64 m23;  // cold
        if ((u64)a2 != 0) {  // cold
            m25 = a1;  // cold
            m23 = v0;  // cold
        } else {
            u32 v1 = At<u16>(a1, 0x14);  // cold
            u8* t0 = (u8*)((u64)(a1) + (u64)v1);  // cold
            u64 v2 = At<u64>(t0, 0);  // cold
            u64 m16;  // cold
            if ((v2 != 0) ? v2 == (u64)self : 1) {  // cold
                u64 v3 = self->mUnk10;  // cold
                u8* t1 = (u8*)((u64)(a1) + (u64)v1);  // cold
                At<u64>(t1, 0) = v3;  // cold
                m16 = v0;  // cold
            } else {
                u64 m10;  // cold
                u64 l0 = v2;  // cold
                for (;;) {  // cold
                    u64 v4 = At<u64>(l0, 0x10);  // cold
                    if (v4 == 0) {  // cold
                        u64 v5 = self->mUnk10;  // cold
                        u8* t2 = (u8*)((u64)(a1) + (u64)v1);  // cold
                        At<u64>(t2, 0) = v5;  // cold
                        m10 = v0;  // cold
                        break;
                    } else {
                        if (v4 != (u64)self) {  // cold
                            l0 = v4;  // cold
                            continue;
                        } else {
                            u64 v6 = self->mUnk10;  // cold
                            if (v6 == (u64)self) {  // cold
                                m10 = v0;  // cold
                                break;
                            } else {
                                u32 v7 = self->mUnk08;  // cold
                                self->mUnk08 = v7 - 1;  // cold
                                u64 m4;  // cold
                                if ((s32)v7 <= (s32)1) {  // cold
                                    u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x8))(self);  // cold
                                    m4 = r0;  // cold
                                } else {
                                    m4 = v0;  // cold
                                }
                                At<u64>(l0, 0x10) = v6;  // cold
                                if (v6 == 0) {  // cold
                                    m10 = m4;  // cold
                                    break;
                                } else {
                                    At<u32>(v6, 0x8) = At<u32>(v6, 0x8) + 1;  // cold
                                    m10 = m4;  // cold
                                    break;
                                }
                            }
                        }
                    }
                }
                m16 = m10;  // cold
            }
            self->mUnk29 = 0;  // cold
            u8* t5 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));  // cold
            At<u32>(t5, 0x4) = At<u32>(t5, 0x4) | (At<u32>(t5, 0x8) & 0x3Eu);  // cold
            m25 = a1;  // cold
            m23 = m16;  // cold
        }
        m73 = m25;  // cold
        m71 = m23;  // cold
    } else {
        u64 m37;
        if (v0 == 0) {
            m37 = v0;
        } else {
            u32 v14 = At<u32>(v0, 0x8);
            At<u32>(v0, 0x8) = v14 - 1;
            u64 m31;
            if ((s32)v14 <= (s32)1) {
                u64 r1 = ((u64 (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
                m31 = r1;  // cold
            } else {
                m31 = v0;
            }
            m37 = m31;
        }
        self->mUnk20 = (u64)a2;
        void* m64;
        u64 m62;
        if ((u64)a2 != 0) {
            u32 v17 = a2->mUnk08;
            a2->mUnk08 = v17 + 1;
            m64 = a1;
            m62 = m37;
        } else {
            u32 v18 = At<u16>(a1, 0x14);
            u8* t10 = (u8*)((u64)(a1) + (u64)v18);
            u64 v19 = At<u64>(t10, 0);
            u64 m55;
            if ((v19 != 0) ? v19 == (u64)self : 1) {
                u64 v20 = self->mUnk10;  // cold
                u8* t11 = (u8*)((u64)(a1) + (u64)v18);  // cold
                At<u64>(t11, 0) = v20;  // cold
                m55 = m37;  // cold
            } else {
                u64 m49;
                u64 l1 = v19;
                for (;;) {
                    u64 v21 = At<u64>(l1, 0x10);
                    if (v21 == 0) {
                        u64 v22 = self->mUnk10;  // cold
                        u8* t12 = (u8*)((u64)(a1) + (u64)v18);  // cold
                        At<u64>(t12, 0) = v22;  // cold
                        m49 = m37;  // cold
                        break;
                    } else {
                        if (v21 != (u64)self) {
                            l1 = v21;
                            continue;
                        } else {
                            u64 v23 = self->mUnk10;
                            if (v23 == (u64)self) {
                                m49 = m37;
                                break;
                            } else {
                                u32 v24 = self->mUnk08;
                                self->mUnk08 = v24 - 1;
                                u64 m43;
                                if ((s32)v24 <= (s32)1) {
                                    u64 r2 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x8))(self);  // cold
                                    m43 = r2;  // cold
                                } else {
                                    m43 = m37;
                                }
                                At<u64>(l1, 0x10) = v23;
                                if (v23 == 0) {
                                    m49 = m43;
                                    break;
                                } else {
                                    At<u32>(v23, 0x8) = At<u32>(v23, 0x8) + 1;
                                    m49 = m43;
                                    break;
                                }
                            }
                        }
                    }
                }
                m55 = m49;
            }
            self->mUnk29 = 0;
            u8* t15 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
            At<u32>(t15, 0x4) = At<u32>(t15, 0x4) | (At<u32>(t15, 0x8) & 0x3Eu);
            m64 = a1;
            m62 = m55;
        }
        m73 = m64;
        m71 = m62;
    }
    u32 v31 = At<u16>(m73, 0x16);
    u8* t18 = (u8*)m73 + v31;
    At<u32>(t18, 0x4) = At<u32>(t18, 0x4) | (At<u32>(t18, 0x8) & 0x3Eu);
    return m71;
}
