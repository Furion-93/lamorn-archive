// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100244F00(u64, void*) __asm__("Fn_7100244F00");
u64 Fn_710078E46C(u64, void*, u64, u64, void*, f32) __asm__("Fn_710078E46C");

struct Obj78E23C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init78E23C(Obj78E23C* self, u8* a1, f32 f0);

// 0x710078E23C
u64 Init78E23C(Obj78E23C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u8* t0 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m0 = (u8*)v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x647EFCCAu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m121;
    if ((u32)(v6 + 1) == 0) {
        m121 = (u64)self;
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
        u64 v7 = At<u64>(t10, 0);
        u64 m113;
        if (v7 == 0) {
            m113 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m105;
            if (v8 != v6) {
                m105 = (u64)self;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u64 m97;
                if (t11 != 2) {
                    m97 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u64 m89;
                    if ((u32)r0 != 0x647EFCCAu) {
                        m89 = r0;
                    } else {
                        u64 r1 = Fn_7100244F00(v7, a1);
                        u8* v12 = (u8*)self->mUnk20;
                        u64 v13 = At<u64>(v12, 0xF0);
                        u64 v14 = (u64)(s32)At<u32>(v12, 0xE8);
                        u64 m26;
                        if ((u32)v14 == 0) {
                            u8* t12 = (u8*)((u64)(v13 + (v14 << 2)));
                            u64 m15 = (u8*)v13 == t12 ? (u64)kNoParam : At<u64>(v12, 0xB0) + (v13 - v13);
                            m26 = m15;
                        } else {
                            u64 m19;
                            u64 l2 = v13;
                            u64 l3 = v14 << 2;
                            for (;;) {
                                u32 v16 = At<u32>(l2, 0);
                                if (v16 == 0x21C57D2Bu) {
                                    u8* t16 = (u8*)((u64)(v13 + (v14 << 2)));
                                    if ((u8*)l2 == t16) {
                                        m19 = (u64)kNoParam;  // cold
                                        break;
                                    }
                                    m19 = At<u64>(v12, 0xB0) + (l2 - v13);
                                    break;
                                }
                                u64 t19 = l3 - 4;
                                if (l3 == 4) {
                                    m19 = (u64)kNoParam;
                                    break;
                                }
                                l2 = (u64)l2 + 0x4;
                                l3 = t19;
                            }
                            m26 = m19;
                        }
                        u32 v18 = At<u32>(m26, 0);
                        u64 m82;
                        if ((u32)(v18 + 1) == 0) {
                            m82 = r1;
                        } else {
                            u64 t20 = (u64)v18 & 0x1FFFFull;
                            u8* t22 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t20]);
                            u64 v19 = At<u64>(t22, 0);
                            u64 m76;
                            if (v19 == 0) {
                                m76 = r1;
                            } else {
                                u32 v20 = At<u32>(v19, 0x18);
                                u64 m70;
                                if (v20 != v18) {
                                    m70 = r1;
                                } else {
                                    u32 t23 = At<u8>(v19, 0x1C) & 6;
                                    u64 m64;
                                    if (t23 != 2) {
                                        m64 = r1;
                                    } else {
                                        u64 r2 = ((u64 (*)(u64))VtableEntry(v19, 0x10))(v19);
                                        u64 m58;
                                        if ((u32)r2 != 0x21C57D2Bu) {
                                            m58 = r2;
                                        } else {
                                            u8* t24 = (u8*)((u64)(a1) + 0x6F02B8ull);
                                            u64 v24 = At<u64>(t24, 0);
                                            u64 m52;
                                            if (v24 == 0) {
                                                m52 = r2;
                                            } else {
                                                u32 v25 = At<u32>(v19, 0x140);
                                                u64 m46;
                                                if ((u32)(v25 + 1) == 0) {
                                                    m46 = r2;
                                                } else {
                                                    u8* t26 = (u8*)((u64)&((u64*)(v24))[((u64)v25 & 0x7FFull)]);
                                                    u64 v26 = At<u64>(t26, 0x10);
                                                    u64 m40;
                                                    if (v26 == 0) {
                                                        m40 = r2;
                                                    } else {
                                                        u32 v27 = At<u32>(v26, 0);
                                                        u64 m34;
                                                        if (v27 != v25) {
                                                            m34 = r2;
                                                        } else {
                                                            u64 v28 = At<u64>(v26, 0x84);
                                                            At<u64>(frame, 0) = v28;
                                                            At<u32>(frame, 0x8) = At<u32>(v26, 0x8C);
                                                            u64 r3 = Fn_710078E46C(v7, a1, v26, 1, frame, f0);
                                                            m34 = r3;
                                                        }
                                                        m40 = m34;
                                                    }
                                                    m46 = m40;
                                                }
                                                m52 = m46;
                                            }
                                            m58 = m52;
                                        }
                                        m64 = m58;
                                    }
                                    m70 = m64;
                                }
                                m76 = m70;
                            }
                            m82 = m76;
                        }
                        m89 = m82;
                    }
                    m97 = m89;
                }
                m105 = m97;
            }
            m113 = m105;
        }
        m121 = m113;
    }
    return m121;
}
