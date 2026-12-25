// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB00[] __asm__("g_71017BDB00");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100096780(void*, u64, u64) __asm__("Fn_7100096780");
u64 Fn_7100507794() __asm__("Fn_7100507794");
u64 Fn_7100765DB4(u64, void*, u32) __asm__("Fn_7100765DB4");
u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");

struct Obj8E54C0 {
    u8 mData[1];
};

void Init8E54C0(Obj8E54C0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0);

// 0x71008E54C0
void Init8E54C0(Obj8E54C0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m24;
    if (v0 == 0) {
        m24 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x40);
        u64 m19;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
            u64 r0 = Fn_7100765DB4(l2, a2, 0x0);
            u32 v2 = At<u32>((void*)r0, 0x30);
            u32 v3 = At<u32>(a1, 0x0);
            u64 t0 = (u64)((v2 != v3) ? r0 : (u64)(u64)((u8*)r0 + 0x48));
            u64 r1 = Fn_7100507794();
            u32 v4 = At<u32>((void*)t0, 0x2C);
            u64 m17;
            if ((u32)(v4 & (u32)r1) != 0) {
                u64 r2 = Fn_7100096780(a2, l2, a3);
                m17 = r2;
            } else {
                u32 v5 = At<u32>((void*)l2, 0x0);
                u64 m15;
                if ((u32)(v5 + 0x1u) == 0) {
                    u64 r3 = Fn_7100096780(a2, l2, a3);
                    m15 = r3;
                } else {
                    u32 v6 = At<u32>((void*)l2, 0x4);
                    u32 t1 = (u32)(v6 - v5);
                    u64 m13;
                    if (t1 > 0x7FFFFFFEu) {
                        u64 r4 = Fn_7100096780(a2, l2, a3);
                        m13 = r4;
                    } else {
                        u64 r5 = Fn_7100765DB4(l2, a2, 0x0);
                        u32 v7 = At<u32>((void*)r5, 0x30);
                        u32 v8 = At<u32>(a1, 0x0);
                        u64 m0;
                        if (v7 == v8) {
                            m0 = (u64)(u64)(u8*)r5 + 0x48;
                        } else {
                            m0 = r5;
                        }
                        u32 v9 = At<u32>((void*)m0, 0x34);
                        u64 m6;
                        if ((u32)(v9 + 0x1u) == 0) {
                            m6 = 0x0;
                        } else {
                            u64 t2 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t4 = (u64)&((Elem10*)((u8*)a5 + 0x570160))[t2];
                            u64 v10 = At<u64>((void*)t4, 0x0);
                            u64 m4;
                            if (v10 == 0) {
                                m4 = 0x0;
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                u64 m2;
                                if (v11 != v9) {
                                    m2 = 0x0;
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t5 = (u32)(v12 & 0x6u);
                                    u64 m1;
                                    if (t5 != 0x2u) {
                                        m1 = 0x0;
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x20);
                                        m1 = v13;
                                    }
                                    m2 = m1;
                                }
                                m4 = m2;
                            }
                            m6 = m4;
                        }
                        u64 r6 = Fn_71008E5654(m6);
                        u64 m11;
                        if (r6 == 0) {
                            u64 r7 = Fn_7100096780(a2, l2, a3);
                            m11 = r7;
                        } else {
                            u32 v14 = At<u32>((void*)r6, 0x18);
                            At<void*>(frame, 0x0) = G_71017BDB00;
                            At<u32>(frame, 0x8) = v14;
                            u64 r8 = Fn_710008307C(self, (u8*)a5 + 0x38, 0xBEE3A6A4, (frame + 0x0));
                            u64 m9;
                            if ((u32)((u32)r8 + 0x1u) != 0) {
                                m9 = r8;
                            } else {
                                u64 r9 = Fn_7100096780(a2, l2, a3);
                                m9 = r9;
                            }
                            m11 = m9;
                        }
                        m13 = m11;
                    }
                    m15 = m13;
                }
                m17 = m15;
            }
            u64 v15 = At<u64>(a2, 0x40);
            u64 v16 = (u64)(s32)At<u32>(a2, 0x0);
            u64 t6 = (u64)(v15 + (v16 << 3));
            if ((u64)(u64)((u8*)l2 + 0x8) != t6) {
                u64 nl1 = m17;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m19 = m17;
                break;
            }
        }
        m24 = m19;
    }

}
