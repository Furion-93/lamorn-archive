// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_7101A90E14 __asm__("g_7101A90E14");
u64 FindLinkedEntity(u64, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_71005C2E50(u64) __asm__("Fn_71005C2E50");
u64 CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
u64 FindCastEntity5C2E58(u64, u64) __asm__("_Z20FindCastEntity5C2E58RK8ParamSetP11EntityWorld");

struct Obj5C2D38 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

u64 Init5C2D38(Obj5C2D38* self, u8* a1);

// 0x71005C2D38
u64 Init5C2D38(Obj5C2D38* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    u32 v0 = G_7101A90E14;
    u64 v1 = At<u64>(a1, 0);
    u8* v2 = At<u8*>(a1, 0x8);
    At<void*>(loc18, 0) = Vtable_7101809EB8;
    u64 r0 = FindLinkedEntity(v1, v2 + 0x38, (u64)v0, loc18);
    u64 m19;
    if ((u32)((u32)r0 + 1) == 0) {
        self->mUnk10 = 0;
        m19 = r0;
    } else {
        u64 v3 = At<u64>(a1, 0x8);
        u8* t1 = (u8*)((u64)&((Stride<16>*)(v3))[(u64)(u32)((u32)r0 & 0x1FFFFu)]);
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v4 = At<u8*>(t2, 0);
        u64 m16;
        if (v4 == 0) {
            self->mUnk10 = 0;
            m16 = r0;
        } else {
            u32 v5 = At<u32>(v4, 0x18);
            u64 m13;
            if (v5 != (u32)r0) {
                self->mUnk10 = 0;
                m13 = r0;
            } else {
                u32 t3 = At<u8>(v4, 0x1C) & 6;
                u64 m10;
                if (t3 != 2) {
                    self->mUnk10 = 0;
                    m10 = r0;
                } else {
                    u64 v7 = At<u64>(v4, 0x20);
                    u64 m8;
                    if (v7 == 0) {
                        self->mUnk10 = 0;
                        m8 = r0;
                    } else {
                        u64 r1 = FindCastEntity5C2E58(v7, v3);
                        u64 r2 = CastEntity3000AC(r1);
                        u64 m6;
                        if (r2 == 0) {
                            self->mUnk10 = 0;
                            m6 = r2;
                        } else {
                            u64 r3 = Fn_71005C2E50(r2);
                            u32 v8 = At<u32>(r3, 0);
                            u64 m3;
                            if (v8 != 1) {
                                self->mUnk10 = 0;
                                m3 = r3;
                            } else {
                                u8* r4 = (u8*)Fn_71005C2E50(r2);
                                u8* v9 = At<u8*>(r4, 0x30);
                                u64 v10 = At<u64>(v9, 0);
                                u64 r5 = ((u64 (*)(u64))VtableEntry(v10, 0x18))(v10);
                                u64 m0;
                                if ((u32)r5 != 0) {
                                    self->mUnk10 = 0;
                                    m0 = r5;
                                } else {
                                    u64 v13 = At<u64>(v9, 0);
                                    u64 r6 = ((u64 (*)(u64))VtableEntry(v13, 0x18))(v13);
                                    u8* v16 = At<u8*>(v7, 0x38);
                                    self->mUnk10 = 1;
                                    self->mUnk0C = At<f32>(v13, 0x24);
                                    u64 v18 = At<u64>(v16, 0x3C);
                                    u32 v19 = At<u32>(v16, 0x44);
                                    self->mUnk00 = v18;
                                    self->mUnk08 = v19;
                                    m0 = r6;
                                }
                                m3 = m0;
                            }
                            m6 = m3;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                }
                m13 = m10;
            }
            m16 = m13;
        }
        m19 = m16;
    }
    return m19;
}
