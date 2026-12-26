// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Visible(void*, u64, u64, u64) __asm__("Fn_71002D5350");
u64 ParamEntity9AD358(u64, void*) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj2D5218 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF8];
    u32 mUnk120;  // 0x120
};

u64 Get2D5218(Obj2D5218* self, u8* a1, u64 a2);

// 0x71002D5218
u64 Get2D5218(Obj2D5218* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 1) == 0) {
        return 0;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v1 = At<u8*>(t2, 0);
        u64 m45;
        if (v1 == 0) {
            m45 = 0;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m43;
            if (v2 != v0) {
                m43 = 0;  // cold
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m41;
                if (t3 != 2) {
                    m41 = 0;  // cold
                } else {
                    u64 v4 = At<u64>(v1, 0x20);
                    u64 m39;
                    if (v4 == 0) {
                        m39 = 0;  // cold
                    } else {
                        u32 t4 = At<u8>(v4, 0x1C) & 0xF8u;
                        u64 m37;
                        if (t4 != 0xD8u) {
                            m37 = 0;  // cold
                        } else {
                            u64 r0 = Visible((u8*)a1 + 0x38, self->mUnk20, v4, (u64)(u32)a2);
                            u64 m35;
                            if ((((u32)r0 >> 0) & 1) == 0) {
                                u8* t5 = (u8*)((u64)(self) + 0x4DF8ull);  // cold
                                u32 v7 = At<u8>(t5, 0);  // cold
                                u64 m33;  // cold
                                if (v7 != 0) {  // cold
                                    u64 r1 = ParamEntity9AD358(v4, a1);  // cold
                                    u64 m31;  // cold
                                    if (r1 == 0) {  // cold
                                        m31 = r1;  // cold
                                    } else {
                                        u8* v8 = At<u8*>(r1, 0);  // cold
                                        u64 r2 = ((u64 (*)(u64))At<u64>(v8, 0xB8))(r1);  // cold
                                        u32 m29;  // cold
                                        if ((u32)((u32)r2 + 1) == 0) {  // cold
                                            m29 = 0;  // cold
                                        } else {
                                            u32 t6 = (u32)r2 & 0x1FFFFu;  // cold
                                            u64 t7 = (u64)(((u64)t6 & 0xFFFFFFFF) << 4);  // cold
                                            u8* t8 = (u8*)((u64)((u8*)a1 + 0x570160) + t7);  // cold
                                            u8* v10 = At<u8*>(t8, 0);  // cold
                                            u32 m23;  // cold
                                            if (v10 == 0) {  // cold
                                                m23 = 0;  // cold
                                            } else {
                                                u32 v11 = At<u32>(v10, 0x18);  // cold
                                                u32 m17;  // cold
                                                if (v11 != (u32)r2) {  // cold
                                                    m17 = 0;  // cold
                                                } else {
                                                    u32 v12 = At<u8>(v10, 0x1C);  // cold
                                                    u32 m11;  // cold
                                                    if ((v12 & 6) != 2) {  // cold
                                                        m11 = 0;  // cold
                                                    } else {
                                                        u64 v13 = At<u64>(v10, 0x20);  // cold
                                                        u32 m5;  // cold
                                                        if (v13 == 0) {  // cold
                                                            m5 = 0;  // cold
                                                        } else {
                                                            u64 v14 = self->mUnk20;  // cold
                                                            u64 r3 = Visible((u8*)a1 + 0x38, v14, v13, (u64)(u32)a2);  // cold
                                                            u32 m0;  // cold
                                                            if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                                                m0 = 1;  // cold
                                                            } else {
                                                                m0 = 0;  // cold
                                                            }
                                                            m5 = m0;  // cold
                                                        }
                                                        m11 = m5;  // cold
                                                    }
                                                    m17 = m11;  // cold
                                                }
                                                m23 = m17;  // cold
                                            }
                                            m29 = m23;  // cold
                                        }
                                        m31 = (u64)m29;  // cold
                                    }
                                    m33 = m31;  // cold
                                } else {
                                    m33 = 0;  // cold
                                }
                                m35 = m33;  // cold
                            } else {
                                m35 = 1;
                            }
                            m37 = m35;
                        }
                        m39 = m37;
                    }
                    m41 = m39;
                }
                m43 = m41;
            }
            m45 = m43;
        }
        return m45;
    }
}
