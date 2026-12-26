// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 Vtable_71017FED38[] __asm__("g_71017FED38");

struct Obj1180600 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init1180600(Obj1180600* self, u64 a1, f32 f0);

// 0x7101180600
u32 Init1180600(Obj1180600* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    At<void*>(loc8, 0) = Vtable_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u8* v0 = (u8*)self->mUnk00;
    At<u64>(loc8, 0x10) = a1;
    u64 r0 = ((u64 (*)(void*))At<u64>(v0, 0xD8))(self);
    u8* v2 = (u8*)self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 r1 = ((u64 (*)(void*))At<u64>(v2, 0xB8))(self);
    At<u8>(loc8, 0x21) = 0;
    At<u8>(loc8, 0x20) = (u8)((u32)r1 & 1);
    f32 r2 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0xC0))(self);
    u64 v6 = self->mUnk08;
    u8* r3 = (u8*)(((u64 (*)(u64))VtableEntry(v6, 0x58))(v6));
    u64 v9 = (u64)(s32)At<u32>(r3, 0);
    u64 m22;
    if ((u32)v9 == 0) {
        m22 = 0;  // cold
    } else {
        u64 v10 = At<u64>(r3, 0x8);
        u64 m15;
        u64 l0 = v9 << 4;
        u64 l1 = 0;
        u64 l2 = (u64)v10 + 0x8;
        for (;;) {
            u64 nl2 = (u64)l2 + 0x10;
            u64 v11 = At<u64>(l2, 0);
            u64 r4 = ((u64 (*)(u64))VtableEntry(v11, 0x20))(v11);
            u64 r5 = ((u64 (*)(u64))VtableEntry(r4, 0xA0))(r4);
            u64 m7;
            if ((((u32)r5 >> 0) & 1) == 0) {
                m7 = l1;
            } else {
                u64 v16 = At<u64>(l2, 0);
                u64 r6 = ((u64 (*)(u64))VtableEntry(v16, 0x18))(v16);
                u64 r7 = ((u64 (*)(u64, void*, f32))VtableEntry(r6, 0x68))(r6, loc8, f0);
                u64 m0 = (((u32)r7 >> 0) & 1) == 0 ? l1 : 1;
                m7 = m0;
            }
            u64 t2 = l0 - 0x10ull;
            if (l0 == 0x10ull) {
                m15 = m7;
                break;
            }
            l0 = t2;
            l1 = m7;
            l2 = nl2;
        }
        m22 = m15;
    }
    f32 r8 = ((f32 (*)(void*))At<u64>((u8*)self->mUnk00, 0xC0))(self);
    f32 t3 = __builtin_fabsf(r2 - r8);
    f32 v23 = G_71013BEEAC;
    if (!(t3 < v23)) {
        u64 v24 = self->mUnk08;  // cold
        u64 r9 = ((u64 (*)(u64, f32, f32))VtableEntry(v24, 0x38))(v24, t3, v23);  // cold
        u64 v27 = At<u64>(loc8, 0x10);  // cold
        ((void (*)(u64, u64, f32))VtableEntry(v27, 0x98))(v27, r9, r8);  // cold
    }
    u64 v31 = At<u64>(At<u8*>(loc8, 0x8), 0x8);
    u64 r11 = ((u64 (*)(u64, f32, f32))VtableEntry(v31, 0x38))(v31, JUNK_S(0), JUNK_S(1));
    u64 v34 = At<u64>(loc8, 0x8);
    u64 r12 = ((u64 (*)(u64))VtableEntry(v34, 0xB8))(v34);
    u32 v37 = At<u8>(loc8, 0x20);
    if ((((u32)r12 >> 0) & 1) == 0) {
        if (((((u32)r12 | (v37 == 0)) >> 0) & 1) == 0) {
            u64 v38 = At<u64>(loc8, 0x10);  // cold
            u8* t6 = (u8*)((u64)&((u64*)(At<u64>(v38, 0)))[0xCull]);  // cold
            ((void (*)(u64, u64))At<u64>(t6, 0))(v38, r11);  // cold
        }
    } else {
        if (v37 == 0) {
            u64 v41 = At<u64>(loc8, 0x10);  // cold
            u8* t7 = (u8*)((u64)&((u64*)(At<u64>(v41, 0)))[0xBull]);  // cold
            ((void (*)(u64, u64))At<u64>(t7, 0))(v41, r11);  // cold
        } else {
            if (((((u32)r12 | (v37 == 0)) >> 0) & 1) == 0) {
                u64 v44 = At<u64>(loc8, 0x10);  // cold
                u8* t10 = (u8*)((u64)&((u64*)(At<u64>(v44, 0)))[0xCull]);  // cold
                ((void (*)(u64, u64))At<u64>(t10, 0))(v44, r11);  // cold
            }
        }
    }
    if (At<u8>(loc8, 0x21) != 0) {
        u64 v48 = At<u64>(loc8, 0x8);  // cold
        u64 r16 = ((u64 (*)(u64))VtableEntry(v48, 0xD8))(v48);  // cold
        if (!((u64)(r16 & 0xFF00000000ull) == 0)) {  // cold
            u64 v51 = At<u64>(loc8, 0x10);  // cold
            if (At<u8>(loc8, 0x1C) == 0) {  // cold
                if ((u32)r16 != 0) {  // cold
                    if ((u32)r16 != 1) {  // cold
                        if (!((u32)((u32)r16 + 1) != 0)) {  // cold
                            u8* t11 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0xFull]);  // cold
                            ((void (*)(u64, u64))At<u64>(t11, 0))(v51, r11);  // cold
                        }
                    } else {
                        ((void (*)(u64, u64))VtableEntry(v51, 0x70))(v51, r11);  // cold
                        if (At<u8>(loc8, 0x1C) != 0) {  // cold
                            if (At<u32>(loc8, 0x18) == 0) {  // cold
                                u8* t12 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0x10ull]);  // cold
                                ((void (*)(u64, u64))At<u64>(t12, 0))(v51, r11);  // cold
                            }
                        }
                    }
                } else {
                    ((void (*)(u64, u64))VtableEntry(v51, 0x68))(v51, r11);  // cold
                    if (At<u8>(loc8, 0x1C) != 0) {  // cold
                        if (At<u32>(loc8, 0x18) == 1) {  // cold
                            u8* t13 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0x10ull]);  // cold
                            ((void (*)(u64, u64))At<u64>(t13, 0))(v51, r11);  // cold
                        }
                    }
                }
            } else {
                if (!(At<u32>(loc8, 0x18) == (u32)r16)) {  // cold
                    if ((u32)r16 != 0) {  // cold
                        if ((u32)r16 != 1) {  // cold
                            if (!((u32)((u32)r16 + 1) != 0)) {  // cold
                                u8* t14 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0xFull]);  // cold
                                ((void (*)(u64, u64))At<u64>(t14, 0))(v51, r11);  // cold
                            }
                        } else {
                            ((void (*)(u64, u64))VtableEntry(v51, 0x70))(v51, r11);  // cold
                            if (At<u8>(loc8, 0x1C) != 0) {  // cold
                                if (At<u32>(loc8, 0x18) == 0) {  // cold
                                    u8* t15 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0x10ull]);  // cold
                                    ((void (*)(u64, u64))At<u64>(t15, 0))(v51, r11);  // cold
                                }
                            }
                        }
                    } else {
                        ((void (*)(u64, u64))VtableEntry(v51, 0x68))(v51, r11);  // cold
                        if (At<u8>(loc8, 0x1C) != 0) {  // cold
                            if (At<u32>(loc8, 0x18) == 1) {  // cold
                                u8* t16 = (u8*)((u64)&((u64*)(At<u64>(v51, 0)))[0x10ull]);  // cold
                                ((void (*)(u64, u64))At<u64>(t16, 0))(v51, r11);  // cold
                            }
                        }
                    }
                }
            }
        }
    }
    return (u32)m22 & 1;
}
