// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 PlayClip(u64, void*, f32, f32) __asm__("Fn_7100293274");
u64 Fn_710121B834(void*, u64, f32) __asm__("Fn_710121B834");

struct Obj85B7A8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x28];
    u32 mUnk98;  // 0x98
};

u64 Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) __asm__("Fn_710085B7A8");

// 0x710085B7A8
u64 Fn_710085B7A8(Obj85B7A8* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = self->mUnk98;
    u64 m31;
    if (v0 == 0) {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0 = v2 == (v2 + (v3 << 2)) ? (u64)kNoParam : At<u64>(v1, 0xB0) + (v2 - v2);
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0xE7D5ED8Bu) {
                    u8* t4 = (u8*)((u64)&((f32*)(v2))[v3]);
                    if ((u8*)l0 == t4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + (l0 - v2);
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
        u32 v7 = At<u32>(m11, 0);
        u64 m27;
        if ((u32)(v7 + 1) == 0) {
            m27 = (u64)self;
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u64 m25;
            if (v8 == 0) {
                m25 = (u64)self;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u64 m23;
                if (v9 != v7) {
                    m23 = (u64)self;
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u64 m21;
                    if ((v10 & 6) != 2) {
                        m21 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u64 m19;
                        if ((u32)r0 != 0xE7D5ED8Bu) {
                            m19 = r0;
                        } else {
                            u32 v13 = self->mUnk58;
                            u64 m15;
                            if ((u32)(v13 + 1) == 0) {
                                m15 = r0;
                            } else {
                                At<u32>(loc4, 0) = v13;
                                At<u64>(loc4, 0x4) = FloatPair(1.0f, 1.0f);
                                At<u64>(loc4, 0xC) = 0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                At<u64>(loc4, 0x14) = 0;
                                At<u64>(loc4, 0x1C) = 0;
                                At<u8>(loc4, 0x1F) = 1;
                                At<u8>(loc4, 0x15) = 1;
                                u8* v15 = At<u8*>(At<u8*>(v8, 0x208), 0);
                                u64 r1 = PlayClip(At<u64>(v15, 0x8), loc4, JUNK_S(0), JUNK_S(1));
                                m15 = r1;
                            }
                            u32 v17 = self->mUnk6C;
                            u64 m17;
                            if ((u32)(v17 + 1) == 0) {
                                m17 = m15;
                            } else {
                                At<u32>(loc4, 0) = v17;
                                At<u64>(loc4, 0x4) = FloatPair(1.0f, 1.0f);
                                At<u64>(loc4, 0xC) = 0;
                                At<u64>(loc4, 0x24) = 0xFFFFFFFF00000000;
                                At<u64>(loc4, 0x14) = 0;
                                At<u64>(loc4, 0x1C) = 0;
                                At<u8>(loc4, 0x1F) = 1;
                                At<u8>(loc4, 0x15) = 1;
                                u8* v19 = At<u8*>(At<u8*>(v8, 0x208), 0);
                                u64 r2 = PlayClip(At<u64>(v19, 0x8), loc4, JUNK_S(0), JUNK_S(1));
                                m17 = r2;
                            }
                            m19 = m17;
                        }
                        m21 = m19;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        u32 v21 = self->mUnk98;
        self->mUnk98 = v21 + 1;
        u64 m29;
        if (v21 != 0) {
            m29 = m27;
        } else {
            u64 r3 = Fn_710121B834(self, a1, f0);
            m29 = r3;
        }
        m31 = m29;
    } else {
        self->mUnk98 = v0 + 1;
        m31 = (u64)self;
    }
    return m31;
}
