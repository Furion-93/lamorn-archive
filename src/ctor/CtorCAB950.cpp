// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100CAB4B8[] __asm__("g_7100CAB4B8");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCAB950 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BB];
    u8 mUnk1E3;  // 0x1E3
};

u64 Fn_7100CAB950(ObjCAB950* self, u64 a1, u64 a2) __asm__("Fn_7100CAB950");

// 0x7100CAB950
u64 Fn_7100CAB950(ObjCAB950* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 m281;
    if ((u32)a2 == 2) {
        u8* v0 = (u8*)self->mUnk20;
        u64 v1 = At<u64>(v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u64 m0;
            if (v1 == t0) {
                m0 = (u64)kNoParam;
            } else {
                u64 v3 = At<u64>(v0, 0xB0);
                m0 = v3 + (v1 - v1);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v1;
            u64 l1 = v2 << 2;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m4 = (u64)kNoParam;
                        break;
                    } else {
                        m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                        break;
                    }
                } else {
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x4;
                    l1 = t7;
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0);
        u64 m97;
        if ((u32)(v6 + 1) == 0) {
            m97 = (u64)self;
        } else {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v7 = At<u64>(t10, 0);
            u64 m74;
            if (v7 == 0) {
                m74 = (u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m51;
                if (v8 != v6) {
                    m51 = (u64)self;
                } else {
                    u32 t11 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                    u64 m28;
                    if (t11 != 2) {
                        m28 = (u64)self;
                    } else {
                        u64 v11 = (u64)VtableEntry(v7, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        if ((u32)r0 == 0x97EE0FEAu) {
                            u32 v12 = At<u32>((void*)v7, 0x38);
                            u32 t12 = (u32)(v12 - 1);
                            At<u32>((void*)v7, 0x38) = t12;
                            u32 v13 = (u32)At<u8>((void*)v7, 0x3C);
                            u8* t13 = (u8*)((u64)((v13 == 0) ? (v7 + 0x40) : (u64)((u8*)v7 + 0x188)));
                            u32 t14 = (u32)(At<u32>(t13, 0) - 1);
                            At<u32>(t13, 0) = t14;
                        }
                        m28 = r0;
                    }
                    m51 = m28;
                }
                m74 = m51;
            }
            m97 = m74;
        }
        self->mUnk1E3 = 1;
        m281 = m97;
    } else {
        u64 m256;
        if ((u32)a2 == 0) {
            u8* v15 = (u8*)self->mUnk20;
            u64 v16 = At<u64>(v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>(v15, 0xE8);
            u64 m124;
            if ((u32)v17 == 0) {
                u64 t15 = (u64)(v16 + (v17 << 2));
                u64 m113;
                if (v16 == t15) {
                    m113 = (u64)kNoParam;
                } else {
                    m113 = At<u64>(v15, 0xB0) + (v16 - v16);
                }
                m124 = m113;
            } else {
                u64 m117;
                u64 l2 = v16;
                u64 l3 = v17 << 2;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0);
                    if (v19 == 0x97EE0FEAu) {
                        u8* t19 = (u8*)((u64)&((f32*)(v16))[v17]);
                        if ((u8*)l2 == t19) {
                            m117 = (u64)kNoParam;
                            break;
                        } else {
                            u64 v20 = At<u64>(v15, 0xB0);
                            m117 = v20 + (l2 - v16);
                            break;
                        }
                    } else {
                        u64 t22 = l3 - 4;
                        if (l3 == 4) {
                            m117 = (u64)kNoParam;
                            break;
                        }
                        l2 = (u64)(u8*)l2 + 0x4;
                        l3 = t22;
                    }
                }
                m124 = m117;
            }
            u32 v21 = At<u32>((void*)m124, 0);
            u64 m231;
            if ((u32)(v21 + 1) == 0) {
                m231 = (u64)self;
            } else {
                u64 t23 = (u64)((u64)v21 & 0x1FFFFull);
                u8* t24 = (u8*)((u64)((Stride<16>*)(u64)a1 + t23));
                u8* t25 = (u8*)((u64)(t24) + 0x570160ull);
                u64 v22 = At<u64>(t25, 0);
                u64 m207;
                if (v22 == 0) {
                    m207 = (u64)self;
                } else {
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    u64 m183;
                    if (v23 != v21) {
                        m183 = (u64)self;
                    } else {
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t26 = (u32)(v24 & 6);
                        u64 m159;
                        if (t26 != 2) {
                            m159 = (u64)self;
                        } else {
                            u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v22, 0), 0x10)))(v22);
                            u64 m148;
                            if ((u32)r1 != 0x97EE0FEAu) {
                                m148 = r1;
                            } else {
                                At<void*>(frame, 0) = self;
                                At<void*>(frame, 0x8) = G_7100CAB4B8;
                                u32 v27 = (u32)At<u8>((void*)v22, 0x3C);
                                At<u64>(frame, 0x10) = 0;
                                At<u64>(frame, 0x18) = 0;
                                if (v27 != 0) {
                                    Fn_71004EAE50((u8*)v22 + 0x188, 1);
                                    u64 v28 = At<u64>((void*)v22, 0x190);
                                    At<u64>((void*)v22, 0x198) = v28;
                                } else {
                                    if (At<u32>((void*)v22, 0x38) == 0xAu) {
                                        Fn_71004EAFFC((u8*)v22 + 0x38, 0x14);
                                    }
                                }
                                u64 r4 = FunctorSmallVecPush4EA358((u8*)v22 + 0x38, (frame + 0));
                                m148 = r4;
                            }
                            m159 = m148;
                        }
                        m183 = m159;
                    }
                    m207 = m183;
                }
                m231 = m207;
            }
            m256 = m231;
        } else {
            m256 = (u64)self;
        }
        m281 = m256;
    }
    return m281;
}
