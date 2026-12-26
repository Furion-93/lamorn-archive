// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710029613C(u64, void*, void*, void*, f32) __asm__("Fn_710029613C");

struct Obj295F18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init295F18(Obj295F18* self, u8* a1, f32 f0);

// 0x7100295F18
u64 Init295F18(Obj295F18* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x21C57D2Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    m3 = v5 + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>(m9, 0);
    void* m48;
    u64 m46;
    if ((u32)(v6 + 1) == 0) {
        m48 = a1;
        m46 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        void* m41;
        u64 m39;
        if (v7 == 0) {
            m41 = a1;
            m39 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            void* m34;
            u64 m32;
            if (v8 != v6) {
                m34 = a1;
                m32 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                void* m27;
                u64 m25;
                if ((v9 & 6) != 2) {
                    m27 = a1;
                    m25 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    void* m20;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m20 = a1;
                    } else {
                        u8* t12 = (u8*)((u64)(a1) + 0x6F02B8ull);
                        u64 v12 = At<u64>(t12, 0);
                        if (v12 != 0) {
                            u32 v13 = At<u32>(v7, 0x140);
                            if (!((u32)(v13 + 1) == 0)) {
                                u8* t14 = (u8*)((u64)&((u64*)(v12))[((u64)v13 & 0x7FFull)]);
                                u8* v14 = At<u8*>(t14, 0x10);
                                if (v14 != 0) {
                                    if (At<u32>(v14, 0) == v13) {
                                        u64 v16 = At<u64>(v14, 0x84);
                                        At<u64>(frame, 0) = v16;
                                        u32 v17 = At<u32>(v14, 0x8C);
                                        At<u32>(frame, 0x8) = v17;
                                    }
                                }
                            }
                        }
                        m20 = a1;
                    }
                    m27 = m20;
                    m25 = r0;
                }
                m34 = m27;
                m32 = m25;
            }
            m41 = m34;
            m39 = m32;
        }
        m48 = m41;
        m46 = m39;
    }
    u64 v18 = At<u64>(v0, 0xF0);
    u64 v19 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m58;
    if ((u32)v19 == 0) {
        u64 m49;
        if (v18 == (v18 + (v19 << 2))) {
            m49 = (u64)kNoParam;
        } else {
            u64 v20 = At<u64>(v0, 0xB0);
            m49 = v20 + (v18 - v18);
        }
        m58 = m49;
    } else {
        u64 m52;
        u64 l2 = v18;
        u64 l3 = v19 << 2;
        for (;;) {
            u32 v21 = At<u32>(l2, 0);
            if (v21 == 0x647EFCCAu) {
                u8* t19 = (u8*)((u64)(v18 + (v19 << 2)));
                if ((u8*)l2 == t19) {
                    m52 = (u64)kNoParam;
                    break;
                } else {
                    m52 = At<u64>(v0, 0xB0) + (l2 - v18);
                    break;
                }
            } else {
                u64 t22 = l3 - 4;
                if (l3 == 4) {
                    m52 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t22;
            }
        }
        m58 = m52;
    }
    u32 v23 = At<u32>(m58, 0);
    u64 m90;
    if ((u32)(v23 + 1) == 0) {
        m90 = m46;
    } else {
        u8* t24 = (u8*)((u64)((u64)m48 + (((u64)v23 & 0x1FFFFull) << 4)));
        u8* t25 = (u8*)((u64)(t24) + 0x570160ull);
        u64 v24 = At<u64>(t25, 0);
        u64 m84;
        if (v24 == 0) {
            m84 = m46;
        } else {
            u32 v25 = At<u32>(v24, 0x18);
            u64 m78;
            if (v25 != v23) {
                m78 = m46;
            } else {
                u32 v26 = At<u8>(v24, 0x1C);
                u64 m72;
                if ((v26 & 6) != 2) {
                    m72 = m46;
                } else {
                    u64 v28 = (u64)VtableEntry(v24, 0x10);
                    u64 r1 = ((u64 (*)(u64))v28)(v24);
                    u64 m66;
                    if ((u32)r1 != 0x647EFCCAu) {
                        m66 = r1;
                    } else {
                        u64 r2 = Fn_710029613C(v24, m48, frame, frame, f0);
                        m66 = r2;
                    }
                    m72 = m66;
                }
                m78 = m72;
            }
            m84 = m78;
        }
        m90 = m84;
    }
    return m90;
}
