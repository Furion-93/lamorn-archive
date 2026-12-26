// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710036751C(void*, u64) __asm__("Fn_710036751C");
u64 Fn_7100367950(u64, void*) __asm__("Fn_7100367950");
u64 Fn_71005BEEC4(void*, u64) __asm__("Fn_71005BEEC4");

struct ObjC00A80 {
    u8 mPad00[0x1C];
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
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = v0 & 0xF8u;
    if (v1 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x40, (u64)(t0 == 0xD8u));
    }
    u64 v4 = self->mUnk88;
    u64 m2;
    if (v4 == 0) {
        m2 = v4;
    } else {
        u8* v5 = At<u8*>(v4, 0);
        u64 r1 = ((u64 (*)(u64, void*, u64))At<u64>(v5, 0x10))(v4, (u8*)self + 0x80, (u64)(t0 == 0xD8u));
        m2 = r1;
    }
    if (t0 == 0xD8u) {
        if (self->mUnk5CD != 0) {
            self->mUnk5B4 = 1;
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
            if ((u32)(v9 + 1) == 0) {
                m13 = m2;
            } else {
                u8* t4 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v9 & 0x1FFFFull)));
                u8* t5 = (u8*)((u64)(t4) + 0x570160ull);
                u64 v10 = At<u64>(t5, 0);
                u64 m11;
                if (v10 == 0) {
                    m11 = m2;
                } else {
                    u32 v11 = At<u32>(v10, 0x18);
                    u64 m9;
                    if (v11 != v9) {
                        m9 = m2;
                    } else {
                        u32 t6 = At<u8>(v10, 0x1C) & 6;
                        u64 m7;
                        if (t6 != 2) {
                            m7 = m2;
                        } else {
                            u64 r3 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                            u64 m5;
                            if ((u32)r3 != 0x3DA7DA05u) {
                                m5 = r3;
                            } else {
                                u8* v15 = (u8*)self->mUnk20;
                                void* m4;
                                if (v15 != 0) {
                                    m4 = v15 + 0x18;
                                } else {
                                    m4 = kNoParam;
                                }
                                u64 v16 = self->mUnk180;
                                u32 v17 = At<u32>(m4, 0);
                                u32 v18 = self->mUnk5AC;
                                u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v16, 0x110))(v16));
                                u64 v21 = At<u64>(r4, 0x14);
                                At<u32>(loc4, 0) = v17;
                                At<u32>(loc4, 0x4) = v18;
                                u64 v22 = At<u64>(r4, 0x1C);
                                At<u64>(loc4, 0x8) = v21;
                                u32 v23 = At<u32>(r4, 0x24);
                                At<u64>(loc4, 0x10) = v22;
                                At<u32>(loc4, 0x18) = v23;
                                u64 r5 = Fn_7100367950(v10, loc4);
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
            self->mUnk180 = 0;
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
            u32 v25 = self->mUnk5CD;
            u64 m21;
            if (v25 != 0) {
                u32 t7 = self->mUnk1C & 0xF8u;  // warm 10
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
