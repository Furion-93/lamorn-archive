// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjD1F6B4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x6];
    u8 mUnkD2;  // 0xD2
};

u64 InitD1F6B4(ObjD1F6B4* self, u8* a1, f32 f0);

// 0x7100D1F6B4
u64 InitD1F6B4(ObjD1F6B4* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnkC8;
    u32 v1 = self->mUnkC0;
    self->mUnkC8 = (v1 == 1) ? (v0 + f0) : 0.0f;
    u64 v2 = self->mUnkA0;
    u8* v3 = At<u8*>(v2, 0);
    u64 v4 = At<u64>(v3, 0x30);
    u8* early1 = (u8*)a1 + 0x570160;
    u64 r0 = ((u64 (*)(u64, f32, f32))v4)(v2, f0, 0.0f);
    u32 v5 = self->mUnkD2;
    u64 m39;
    if (v5 == 0) {
        m39 = r0;
    } else {
        u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xFC6C43CD);
        u64 m37;
        if ((u32)((u32)r1 + 1) == 0) {
            m37 = r1;
        } else {
            u64 t3 = (u64)(((u64)((u32)r1 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
            u8* v6 = At<u8*>((u8*)early1 + (u64)t3, 0x0);
            u64 m35;
            if (v6 == 0) {
                m35 = r1;
            } else {
                u32 v7 = At<u32>(v6, 0x18);
                u64 m33;
                if (v7 != (u32)r1) {
                    m33 = r1;
                } else {
                    u32 v8 = At<u8>(v6, 0x1C);
                    u64 m31;
                    if ((v8 & 6) != 2) {
                        m31 = r1;
                    } else {
                        u8* v9 = At<u8*>(v6, 0x20);
                        u64 m29;
                        if (v9 == 0) {
                            m29 = r1;
                        } else {
                            u64 v10 = At<u64>(v9, 0xF0);
                            u64 v11 = (u64)(s32)At<u32>(v9, 0xE8);
                            u64 m12;
                            if ((u32)v11 == 0) {
                                u64 m1;  // cold
                                if (v10 == (v10 + (v11 << 2))) {  // cold
                                    m1 = (u64)kNoParam;  // cold
                                } else {  // cold
                                    u64 v12 = At<u64>(v9, 0xB0);
                                    m1 = v12 + (v10 - v10);
                                }
                                m12 = m1;  // cold
                            } else {
                                u64 m5;
                                u64 l0 = v10;
                                u64 l1 = v11 << 2;
                                for (;;) {
                                    u32 v13 = At<u32>(l0, 0);
                                    if (v13 == 0xBCA078F7u) {
                                        u64 t10 = (u64)&((f32*)(v10))[v11];
                                        if (l0 == t10) {
                                            m5 = (u64)kNoParam;  // cold
                                            break;
                                        } else {
                                            m5 = At<u64>(v9, 0xB0) + (l0 - v10);
                                            break;
                                        }
                                    } else {
                                        u64 t13 = l1 - 4;
                                        if (l1 == 4) {
                                            m5 = (u64)kNoParam;
                                            break;
                                        }
                                        l0 = (u64)l0 + 0x4;
                                        l1 = t13;
                                    }
                                }
                                m12 = m5;
                            }
                            u32 v15 = At<u32>(m12, 0);
                            u64 m27;
                            if ((u32)(v15 + 1) == 0) {
                                m27 = r1;
                            } else {
                                u8* t16 = (u8*)((u64)&((Elem10*)(early1))[((u64)v15 & 0x1FFFFull)]);
                                u64 v16 = At<u64>(t16, 0);
                                u64 m25;
                                if (v16 == 0) {
                                    m25 = r1;
                                } else {
                                    u32 v17 = At<u32>(v16, 0x18);
                                    u64 m23;
                                    if (v17 != v15) {
                                        m23 = r1;
                                    } else {
                                        u32 v18 = At<u8>(v16, 0x1C);
                                        u64 m21;
                                        if ((v18 & 6) != 2) {
                                            m21 = r1;
                                        } else {
                                            u8* v19 = At<u8*>(v16, 0);
                                            u64 v20 = At<u64>(v19, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v20)(v16);
                                            u64 m19;
                                            if ((u32)r2 != 0xBCA078F7u) {
                                                m19 = r2;
                                            } else {
                                                u8* v21 = (u8*)self->mUnk20;
                                                u8* v22 = At<u8*>(v21, 0x38);
                                                f32 v23 = At<f32>(v22, 0x8);
                                                f32 v24 = At<f32>(v22, 0x18);
                                                f32 v25 = At<f32>(v22, 0x28);
                                                u8* v26 = At<u8*>(v16, 0x2E8);
                                                At<f32>(loc4, 0) = v23;
                                                At<f32>(loc4, 0x4) = v24;
                                                At<f32>(loc4, 0x8) = v25;
                                                u64 v27 = At<u64>(v26, 0);
                                                u64 r3 = Fn_71001ED608(v27, a1, loc4, f0, f0);
                                                m19 = r3;
                                            }
                                            m21 = m19;
                                        }
                                        m23 = m21;
                                    }
                                    m25 = m23;
                                }
                                m27 = m25;
                            }
                            m29 = m27;
                        }
                        m31 = m29;
                    }
                    m33 = m31;
                }
                m35 = m33;
            }
            m37 = m35;
        }
        m39 = m37;
    }
    return m39;
}
