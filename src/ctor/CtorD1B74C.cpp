// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");

struct ObjD1B74C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
};

void InitD1B74C(ObjD1B74C* self, u8* a1);

// 0x7100D1B74C
void InitD1B74C(ObjD1B74C* self, u8* a1) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m36;
    if (t0 != 0xD8u) {
        u32 v2 = At<u8>((u8*)self->mUnk20, 0x1C);
        u32 m8;
        void* m7;
        u64 m5;
        if ((v2 & 0xF8u) != 0xD8u) {
            m8 = v2;
            m7 = a1;
            m5 = (u64)self;
        } else {
            u32 v3 = self->mUnk9D0;
            void* m4;
            u64 m2;
            if ((u32)(v3 + 1) != 0) {
                u32 v4 = self->mUnk9D4;
                u8* t2 = (u8*)((u64)(a1) + 0x6F0298ull);
                u8* v6 = At<u8*>(At<u8*>(t2, 0), 0x8);
                u64 m0;
                if (v4 == 0) {
                    u64 r0 = Fn_7100520400(At<u64>(v6, 0x1A0), a1, (u64)v3);
                    m0 = r0;
                } else {
                    u64 v8 = At<u64>(v6, 0x1C8);
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v8, 0x18))(v8);
                    u64 r2 = ((u64 (*)(u64, void*, u64))VtableEntry(r1, 0x18))(r1, a1, (u64)v3);
                    m0 = r2;
                }
                m4 = a1;
                m2 = m0;
            } else {
                m4 = a1;
                m2 = (u64)self;
            }
            u8* v13 = (u8*)self->mUnk20;
            self->mUnk9D0 = 0xFFFFFFFF;
            m8 = At<u8>(v13, 0x1C);
            m7 = m4;
            m5 = m2;
        }
        u32 m15;
        u64 m13;
        if ((m8 & 0xF8u) != 0xD8u) {
            m15 = m8;
            m13 = m5;
        } else {
            u32 v15 = self->mUnk9DC;
            u64 m11;
            if ((u32)(v15 + 1) != 0) {
                u32 v16 = self->mUnk9E0;
                u8* t4 = (u8*)((u64)((u8*)m7) + 0x6F0298ull);
                u8* v18 = At<u8*>(At<u8*>(t4, 0), 0x8);
                u64 m9;
                if (v16 == 0) {
                    u64 r3 = Fn_7100520400(At<u64>(v18, 0x1A0), m7, (u64)v15);
                    m9 = r3;
                } else {
                    u64 v20 = At<u64>(v18, 0x1C8);
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v20, 0x18))(v20);
                    u64 r5 = ((u64 (*)(u64, void*, u64))VtableEntry(r4, 0x18))(r4, m7, (u64)v15);
                    m9 = r5;
                }
                m11 = m9;
            } else {
                m11 = m5;
            }
            u8* v25 = (u8*)self->mUnk20;
            self->mUnk9DC = 0xFFFFFFFF;
            m15 = At<u8>(v25, 0x1C);
            m13 = m11;
        }
        u32 m22;
        u64 m20;
        if ((m15 & 0xF8u) != 0xD8u) {
            m22 = m15;
            m20 = m13;
        } else {
            u32 v27 = self->mUnk9E8;
            u64 m18;
            if ((u32)(v27 + 1) != 0) {
                u32 v28 = self->mUnk9EC;
                u8* t6 = (u8*)((u64)((u8*)m7) + 0x6F0298ull);
                u8* v30 = At<u8*>(At<u8*>(t6, 0), 0x8);
                u64 m16;
                if (v28 == 0) {
                    u64 r6 = Fn_7100520400(At<u64>(v30, 0x1A0), m7, (u64)v27);
                    m16 = r6;
                } else {
                    u64 v32 = At<u64>(v30, 0x1C8);
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v32, 0x18))(v32);
                    u64 r8 = ((u64 (*)(u64, void*, u64))VtableEntry(r7, 0x18))(r7, m7, (u64)v27);
                    m16 = r8;
                }
                m18 = m16;
            } else {
                m18 = m13;
            }
            u8* v37 = (u8*)self->mUnk20;
            self->mUnk9E8 = 0xFFFFFFFF;
            m22 = At<u8>(v37, 0x1C);
            m20 = m18;
        }
        u32 m29;
        u64 m27;
        if ((m22 & 0xF8u) != 0xD8u) {
            m29 = m22;
            m27 = m20;
        } else {
            u32 v39 = self->mUnk9F4;
            u64 m25;
            if ((u32)(v39 + 1) != 0) {
                u32 v40 = self->mUnk9F8;
                u8* t8 = (u8*)((u64)((u8*)m7) + 0x6F0298ull);
                u8* v42 = At<u8*>(At<u8*>(t8, 0), 0x8);
                u64 m23;
                if (v40 == 0) {
                    u64 r9 = Fn_7100520400(At<u64>(v42, 0x1A0), m7, (u64)v39);
                    m23 = r9;
                } else {
                    u64 v44 = At<u64>(v42, 0x1C8);
                    u64 r10 = ((u64 (*)(u64))VtableEntry(v44, 0x18))(v44);
                    u64 r11 = ((u64 (*)(u64, void*, u64))VtableEntry(r10, 0x18))(r10, m7, (u64)v39);
                    m23 = r11;
                }
                m25 = m23;
            } else {
                m25 = m20;
            }
            u8* v49 = (u8*)self->mUnk20;
            self->mUnk9F4 = 0xFFFFFFFF;
            m29 = At<u8>(v49, 0x1C);
            m27 = m25;
        }
        u64 m34;
        if ((m29 & 0xF8u) != 0xD8u) {
            m34 = m27;
        } else {
            u32 v51 = self->mUnkA00;
            u64 m32;
            if ((u32)(v51 + 1) != 0) {
                u32 v52 = self->mUnkA04;
                u8* t10 = (u8*)((u64)((u8*)m7) + 0x6F0298ull);
                u8* v54 = At<u8*>(At<u8*>(t10, 0), 0x8);
                u64 m30;
                if (v52 == 0) {
                    u64 r12 = Fn_7100520400(At<u64>(v54, 0x1A0), m7, (u64)v51);
                    m30 = r12;
                } else {
                    u64 v56 = At<u64>(v54, 0x1C8);
                    u64 r13 = ((u64 (*)(u64))VtableEntry(v56, 0x18))(v56);
                    u64 r14 = ((u64 (*)(u64, void*, u32))VtableEntry(r13, 0x18))(r13, m7, (u64)v51);
                    m30 = r14;
                }
                m32 = m30;
            } else {
                m32 = m27;
            }
            self->mUnkA00 = 0xFFFFFFFF;
            m34 = m32;
        }
        m36 = m34;
    } else {
        m36 = (u64)self;
    }

}
