// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100371E58(u64, void*, void*, u64) __asm__("Fn_7100371E58");

struct ObjC102B8 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xFC];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x20];
    u32 mUnk16C;  // 0x16C
};

u32 Fn_7100C102B8(ObjC102B8* self, u8* a1) __asm__("Fn_7100C102B8");

// 0x7100C102B8
u32 Fn_7100C102B8(ObjC102B8* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk40;
    u32 v1 = self->mUnk148;
    u64 m49;
    if (((u32)(v0 + 1) != 0) ? (u32)(v1 + 1) != 0 : 1) {
        m49 = 0;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v2 = At<u8*>(t2, 0);
        void* m11;
        void* m14;
        void* m13;
        if (v2 == 0) {
            m11 = G_71013BFA7C + 0x8;
            m14 = G_71013BFA7C + 0x4;
            m13 = G_71013BFA7C;
        } else {
            u32 v3 = At<u32>(v2, 0x18);
            void* m7;
            void* m10;
            void* m9;
            if (v3 != v0) {
                m7 = G_71013BFA7C + 0x8;
                m10 = G_71013BFA7C + 0x4;
                m9 = G_71013BFA7C;
            } else {
                u32 v4 = At<u8>(v2, 0x1C);
                void* m3;
                void* m6;
                void* m5;
                if ((v4 & 6) != 2) {
                    m3 = G_71013BFA7C + 0x8;
                    m6 = G_71013BFA7C + 0x4;
                    m5 = G_71013BFA7C;
                } else {
                    u8* v5 = At<u8*>(v2, 0x20);
                    void* m0;
                    void* m2;
                    void* m1;
                    if (v5 == 0) {
                        m0 = G_71013BFA7C + 0x8;
                        m2 = G_71013BFA7C + 0x4;
                        m1 = G_71013BFA7C;
                    } else {
                        u8* v6 = At<u8*>(v5, 0x38);
                        m0 = v6 + 0x44;
                        m2 = v6 + 0x40;
                        m1 = v6 + 0x3C;
                    }
                    m3 = m0;
                    m6 = m2;
                    m5 = m1;
                }
                m7 = m3;
                m10 = m6;
                m9 = m5;
            }
            m11 = m7;
            m14 = m10;
            m13 = m9;
        }
        f32 v7 = At<f32>(m11, 0);
        At<f32>(loc4, 0x8) = v7;
        f32 v8 = At<f32>(m14, 0);
        f32 v9 = At<f32>(m13, 0);
        u32 v10 = self->mUnk48;
        At<f32>(loc4, 0) = v9;
        At<f32>(loc4, 0x4) = v8;
        u64 m47;
        if ((u32)(v10 + 1) == 0) {
            m47 = 0;  // cold
        } else {
            u64 t4 = (u64)v10 & 0x1FFFFull;
            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
            u64 v11 = At<u64>(t6, 0);
            u64 m39;
            if (v11 == 0) {
                m39 = v11;
            } else {
                u32 v12 = At<u32>(v11, 0x18);
                u64 m31;
                if (v12 != v10) {
                    m31 = 0;  // cold
                } else {
                    u32 t7 = At<u8>(v11, 0x1C) & 6;
                    u64 m23;
                    if (t7 != 2) {
                        m23 = 0;  // cold
                    } else {
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32))VtableEntry(v11, 0x10))(v11, v7, v8, v9);
                        u64 m15;
                        if ((u32)r0 != 0xD898656Du) {
                            m15 = 0;  // cold
                        } else {
                            u8* v16 = At<u8*>(v11, 0x20);
                            m15 = (u64)((u64)At<u64>(v16, 0x38) + 0x3C);
                        }
                        m23 = m15;
                    }
                    m31 = m23;
                }
                m39 = m31;
            }
            m47 = m39;
        }
        u64 t8 = (u64)self->mUnk16C & 0x1FFFFull;
        u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
        u64 v19 = At<u64>(t10, 0);
        u8* v20 = At<u8*>(v19, 0);
        ((void (*)(u64))At<u64>(v20, 0x10))(v19);
        u64 r2 = Fn_7100371E58(v19, a1, loc4, m47);
        m49 = r2;
    }
    return (u32)m49 & 1;
}
