// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710036751C(void*, u64) __asm__("Fn_710036751C");
u64 Fn_7100367950(u64, void*) __asm__("Fn_7100367950");
u64 Fn_71005BEEC4(void*, u64) __asm__("Fn_71005BEEC4");

struct ObjC00A80 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xF0];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x58];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3BC];
    u32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x8];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x4];
    u8 mUnk5B4;  // 0x5B4
    u8 mPad5B5[0x18];
    u8 mUnk5CD;  // 0x5CD
};

u64 InitC00A80(ObjC00A80* self, u64 a1);

// 0x7100C00A80
u64 InitC00A80(ObjC00A80* self, u64 a1) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u64))v3)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    u64 m2;
    if (v4 == 0) {
        m2 = v4;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u32 t2 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r1 = ((u64 (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x80, (u64)t2);
        m2 = r1;
    }
    if (t0 == 0xD8u) {
        u32 v7 = (u32)self->mUnk5CD;
        if (v7 != 0) {
            self->mUnk5B4 = 0x1;
            return m2;
        } else {
            return Fn_71005BEEC4(self, a1);
        }
    } else {
        u64 v8 = self->mUnk180;
        u64 m16;
        if (v8 != 0) {
            u32 v9 = self->mUnk5A0;
            u64 m13;
            if ((u32)(v9 + 0x1u) == 0) {
                m13 = m2;
            } else {
                u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v10 = At<u64>((void*)t5, 0x0);
                u64 m11;
                if (v10 == 0) {
                    m11 = m2;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    u64 m9;
                    if (v11 != v9) {
                        m9 = m2;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t6 = (u32)(v12 & 0x6u);
                        u64 m7;
                        if (t6 != 0x2u) {
                            m7 = m2;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r3 = ((u64 (*)(u64))v14)(v10);
                            u64 m5;
                            if ((u32)r3 != 0x3DA7DA05u) {
                                m5 = r3;
                            } else {
                                u64 v15 = self->mUnk20;
                                void* m4;
                                if (v15 != 0) {
                                    m4 = (u8*)v15 + 0x18;
                                } else {
                                    m4 = G_71013CE3C0;
                                }
                                u64 v16 = self->mUnk180;
                                u32 v17 = At<u32>((void*)m4, 0x0);
                                u32 v18 = self->mUnk5AC;
                                u64 v19 = At<u64>((void*)v16, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x110);
                                u64 r4 = ((u64 (*)(u64))v20)(v16);
                                u64 v21 = At<u64>((void*)r4, 0x14);
                                At<u32>(loc4, 0x0) = v17;
                                At<u32>(loc4, 0x4) = v18;
                                u64 v22 = At<u64>((void*)r4, 0x1C);
                                At<u64>(loc4, 0x8) = v21;
                                u32 v23 = At<u32>((void*)r4, 0x24);
                                At<u64>(loc4, 0x10) = v22;
                                At<u32>(loc4, 0x18) = v23;
                                u64 r5 = Fn_7100367950(v10, (loc4 + 0x0));
                                m5 = r5;
                            }
                            m7 = m5;
                        }
                        m9 = m7;
                    }
                    m11 = m9;
                }
                m13 = m11;
            }
            self->mUnk180 = 0x0;
            m16 = m13;
        } else {
            m16 = m2;
        }
        u32 v24 = self->mUnk1E0;
        u64 m23;
        if (v24 == 0) {
            u64 r6 = Fn_710036751C(self, a1);
            m23 = r6;
        } else {
            u32 v25 = (u32)self->mUnk5CD;
            u64 m21;
            if (v25 != 0) {
                u32 v26 = (u32)self->mUnk1C;  // warm 10
                u32 t7 = (u32)(v26 & 0xF8u);  // warm 10
                u64 m19;  // warm 10
                if (t7 != 0xD8u) {  // warm 10
                    u64 r7 = Fn_710036751C(self, a1);
                    m19 = r7;
                } else {  // warm 10
                    m19 = m16;
                }
                m21 = m19;  // warm 10
            } else {
                u64 r8 = Fn_710036751C(self, a1);
                m21 = r8;
            }
            m23 = m21;
        }
        return m23;
    }
}
