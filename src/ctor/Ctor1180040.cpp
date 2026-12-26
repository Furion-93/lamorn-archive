// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017FED38[] __asm__("g_71017FED38");

struct Obj1180040 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init1180040(Obj1180040* self, u64 a1, u64 a2);

// 0x7101180040
u32 Init1180040(Obj1180040* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    At<u64>(loc8, 0x10) = a1;
    At<void*>(loc8, 0) = Vtable_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0xD8))(self);
    u8* v2 = (u8*)self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 r1 = ((u64 (*)(void*))At<u64>(v2, 0xB8))(self);
    u32 t0 = (u32)r1 & 1;
    u64 v4 = self->mUnk08;
    At<u8>(loc8, 0x21) = 0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u8* r2 = (u8*)(((u64 (*)(u64))VtableEntry(v4, 0x68))(v4));
    u32 v7 = At<u8>(r2, 0x33);
    u32 m2;
    if (v7 == 0) {
        m2 = (u32)a2;
    } else {
        u64 v8 = self->mUnk08;
        u8* r3 = (u8*)(((u64 (*)(u64))VtableEntry(v8, 0x68))(v8));
        m2 = At<u8>(r3, 0x34) != 0;
    }
    u64 v12 = self->mUnk08;
    Pair2 p4 = ((Pair2 (*)(u64))VtableEntry(v12, 0x58))(v12);
    u8* r4 = (u8*)(p4.x);
    u64 y4 = p4.y;
    u64 v15 = (u64)(s32)At<u32>(r4, 0);
    u64 m10;
    u32 m11;
    if ((u32)v15 == 0) {
        m10 = (u64)self;
        m11 = 0;
    } else {
        u8* v16 = At<u8*>(r4, 0x8);
        u32 t3 = m2 & 1;
        u32 m6;
        u64 l0 = y4;
        u64 l1 = 0;
        u64 l2 = v15 << 4;
        u64 l3 = (u64)v16 + 0x8;
        for (;;) {
            u64 v17 = At<u64>(l3, 0);
            u64 r5 = ((u64 (*)(u64))VtableEntry(v17, 0x18))(v17);
            Pair2 p6 = ((Pair2 (*)(u64, void*, u32))VtableEntry(r5, 0x38))(r5, loc8, (u64)t3);
            u64 y6 = p6.y;
            u32 t4 = (u32)p6.x | (u32)l1;
            u64 t5 = l2 - 0x10ull;
            if (l2 == 0x10ull) {
                m6 = t4;
                break;
            }
            l0 = y6;
            l1 = (u64)t4;
            l2 = t5;
            l3 = (u64)l3 + 0x10;
        }
        m10 = At<u64>(loc8, 0x8);
        m11 = m6;
    }
    u64 v23 = At<u64>(m10, 0x8);
    u64 r7 = ((u64 (*)(u64))VtableEntry(v23, 0x38))(v23);
    u64 v26 = At<u64>(loc8, 0x8);
    u64 r8 = ((u64 (*)(u64))VtableEntry(v26, 0xB8))(v26);
    u32 v29 = At<u8>(loc8, 0x20);
    if ((((u32)r8 >> 0) & 1) == 0) {
        if (((((u32)r8 | (v29 == 0)) >> 0) & 1) == 0) {
            u64 v30 = At<u64>(loc8, 0x10);
            u8* t8 = (u8*)((u64)&((u64*)(At<u64>(v30, 0)))[0xCull]);
            ((void (*)(u64, u64))At<u64>(t8, 0))(v30, r7);
        }
    } else {
        if (v29 == 0) {
            u64 v33 = At<u64>(loc8, 0x10);
            u8* t9 = (u8*)((u64)&((u64*)(At<u64>(v33, 0)))[0xBull]);
            ((void (*)(u64, u64))At<u64>(t9, 0))(v33, r7);
        } else {
            if (((((u32)r8 | (v29 == 0)) >> 0) & 1) == 0) {
                u64 v36 = At<u64>(loc8, 0x10);
                u8* t12 = (u8*)((u64)&((u64*)(At<u64>(v36, 0)))[0xCull]);
                ((void (*)(u64, u64))At<u64>(t12, 0))(v36, r7);
            }
        }
    }
    if (At<u8>(loc8, 0x21) != 0) {
        u64 v40 = At<u64>(loc8, 0x8);
        u64 r12 = ((u64 (*)(u64))VtableEntry(v40, 0xD8))(v40);
        if (!((u64)(r12 & 0xFF00000000ull) == 0)) {
            u64 v43 = At<u64>(loc8, 0x10);
            if (At<u8>(loc8, 0x1C) == 0) {
                if ((u32)r12 != 0) {
                    if ((u32)r12 != 1) {
                        if (!((u32)((u32)r12 + 1) != 0)) {
                            u8* t13 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0xFull]);
                            ((void (*)(u64, u64))At<u64>(t13, 0))(v43, r7);
                        }
                    } else {
                        ((void (*)(u64, u64))VtableEntry(v43, 0x70))(v43, r7);
                        if (At<u8>(loc8, 0x1C) != 0) {
                            if (At<u32>(loc8, 0x18) == 0) {
                                u8* t14 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0x10ull]);
                                ((void (*)(u64, u64))At<u64>(t14, 0))(v43, r7);
                            }
                        }
                    }
                } else {
                    ((void (*)(u64, u64))VtableEntry(v43, 0x68))(v43, r7);
                    if (At<u8>(loc8, 0x1C) != 0) {
                        if (At<u32>(loc8, 0x18) == 1) {
                            u8* t15 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0x10ull]);
                            ((void (*)(u64, u64))At<u64>(t15, 0))(v43, r7);
                        }
                    }
                }
            } else {
                if (!(At<u32>(loc8, 0x18) == (u32)r12)) {
                    if ((u32)r12 != 0) {
                        if ((u32)r12 != 1) {
                            if (!((u32)((u32)r12 + 1) != 0)) {
                                u8* t16 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0xFull]);
                                ((void (*)(u64, u64))At<u64>(t16, 0))(v43, r7);
                            }
                        } else {
                            ((void (*)(u64, u64))VtableEntry(v43, 0x70))(v43, r7);
                            if (At<u8>(loc8, 0x1C) != 0) {
                                if (At<u32>(loc8, 0x18) == 0) {
                                    u8* t17 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0x10ull]);
                                    ((void (*)(u64, u64))At<u64>(t17, 0))(v43, r7);
                                }
                            }
                        }
                    } else {
                        ((void (*)(u64, u64))VtableEntry(v43, 0x68))(v43, r7);
                        if (At<u8>(loc8, 0x1C) != 0) {
                            if (At<u32>(loc8, 0x18) == 1) {
                                u8* t18 = (u8*)((u64)&((u64*)(At<u64>(v43, 0)))[0x10ull]);
                                ((void (*)(u64, u64))At<u64>(t18, 0))(v43, r7);
                            }
                        }
                    }
                }
            }
        }
    }
    return m11 & 1;
}
