// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018BC204 __asm__("g_71018BC204");
Pair2 EventPoster_Post(u64, u32, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");

struct Obj18F130 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Fn_710018F130(Obj18F130* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710018F130");

// 0x710018F130
u64 Fn_710018F130(Obj18F130* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)Got_7101822E08;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)self;
    u64 l9 = (u64)a1;
    u64 l10 = a2;
    u64 l11 = (u64)self + 0x84;
    u64 l12 = a3;
    u64 l13 = a4;
    u64 l14 = a5;
    u64 l15 = a6;
    u64 l16 = a7;
    for (;;) {  // warm 2
        u32 v1 = At<u32>(l11, 0);  // warm 1
        u64 m44;  // warm 1
        u64 m45;  // warm 1
        if ((u32)(v1 + 1) != 0) {  // warm 1
            u32 v2 = At<u32>(l11, 0x4);  // warm 1
            u64 m38;  // warm 1
            u64 m39;  // warm 1
            if ((u32)(v2 + 1) == 0) {  // warm 1
                m38 = l8;  // warm 1
                m39 = l9;  // warm 1
            } else {
                u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);  // warm 1
                u64 v3 = At<u64>(t2, 0);  // warm 1
                u64 m32;  // warm 1
                u64 m33;  // warm 1
                if (v3 == 0) {  // warm 1
                    m32 = l8;  // warm 1
                    m33 = l9;  // warm 1
                } else {
                    u32 v4 = At<u32>(v3, 0x18);  // warm 1
                    u64 m26;  // warm 1
                    u64 m27;  // warm 1
                    if (v4 != v2) {  // warm 1
                        m26 = l8;  // warm 1
                        m27 = l9;  // warm 1
                    } else {
                        u32 t3 = At<u8>(v3, 0x1C) & 6;  // warm 1
                        u64 m20;  // warm 1
                        u64 m21;  // warm 1
                        if (t3 != 2) {  // warm 1
                            m20 = l8;  // warm 1
                            m21 = l9;  // warm 1
                        } else {
                            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x10))(v3);  // warm 1
                            u64 r0 = p0.x;  // warm 1
                            u64 y0 = p0.y;  // warm 1
                            u64 m14;  // warm 1
                            u64 m15;  // warm 1
                            if ((u32)r0 != 0x38ACAAF1u) {  // warm 1
                                m14 = r0;  // warm 1
                                m15 = y0;  // warm 1
                            } else {
                                u32 v8 = G_71018BC204;  // warm 1
                                At<u64>(frame, 0) = 0;  // warm 1
                                At<u64>(frame, 0x8) = v0;  // warm 1
                                ADD_REF_COUNT(v0);  // warm 1
                                Pair2 p1 = EventPoster_Post(v3, (u64)v8, frame);  // warm 1
                                u64 r1 = p1.x;  // warm 1
                                u64 y1 = p1.y;  // warm 1
                                u8* v9 = At<u8*>(frame, 0x8);  // warm 1
                                u32 m3;  // warm 1
                                for (;;) {  // warm 1
                                    u32 t8 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);  // warm 1
                                    u32 t9 = t8 - 1;  // warm 1
                                    u32 t10 = t8;  // warm 1
                                    u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                                    if (t11 == 0) {  // warm 1
                                        m3 = t9;  // warm 1
                                        break;  // warm 1
                                    }
                                }
                                u64 m8;  // warm 1
                                u64 m9;  // warm 1
                                if ((s32)m3 > 0) {  // warm 1
                                    m8 = r1;  // warm 1
                                    m9 = y1;  // warm 1
                                } else {
                                    u64 v10 = At<u64>(frame, 0x8);  // warm 1
                                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
                                    m8 = p2.x;  // warm 1
                                    m9 = p2.y;  // warm 1
                                }
                                m14 = m8;  // warm 1
                                m15 = m9;  // warm 1
                            }
                            m20 = m14;  // warm 1
                            m21 = m15;  // warm 1
                        }
                        m26 = m20;  // warm 1
                        m27 = m21;  // warm 1
                    }
                    m32 = m26;  // warm 1
                    m33 = m27;  // warm 1
                }
                m38 = m32;  // warm 1
                m39 = m33;  // warm 1
            }
            m44 = m38;  // warm 1
            m45 = m39;  // warm 1
        } else {
            m44 = l8;  // warm 1
            m45 = l9;  // warm 1
        }
        if ((u64)((u8*)l11 + 0x14) != (u64)((u8*)self + 0x444)) {  // warm 1
            l8 = m44;  // warm 1
            l9 = m45;  // warm 1
            l11 = (u64)l11 + 0x14;  // warm 1
            continue;  // warm 1
        } else {
            break;  // warm 1
        }
    }
    u64 v13 = self->mUnk48;
    u64 m56;
    if (v13 == 0) {
        m56 = v13;
    } else {
        u64 r3 = ((u64 (*)(u64, void*, u32))VtableEntry(v13, 0x10))(v13, (u8*)self + 0x40, 0);
        m56 = r3;
    }
    return m56;
}
