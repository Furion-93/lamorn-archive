// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100CBFE08[] __asm__("g_7100CBFE08");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Finish(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71003D1588(void*, u64) __asm__("Fn_71003D1588");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_7100727C8C(void*, u64, u64) __asm__("Fn_7100727C8C");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct Obj727A9C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF64];
    u32 mUnkF8C;  // 0xF8C
    u8 mPadF90[0x1658];
    u32 mUnk25E8;  // 0x25E8
};

u64 Fn_7100727A9C(Obj727A9C* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100727A9C");

// 0x7100727A9C
u64 Fn_7100727A9C(Obj727A9C* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m18;
    u64 m16;
    if ((u32)a2 != 1) {
        void* m15;
        u64 m13;
        if ((u32)a2 == 2) {
            u8* r0 = (u8*)FindEntity4EA1F0(self->mUnk20, a1);
            if (r0 != 0) {
                At<u32>(r0, 0x38) = At<u32>(r0, 0x38) - 1;
                u32 v2 = At<u8>(r0, 0x3C);
                u8* t1 = (u8*)((u64)((v2 == 0) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188)));
                At<u32>(t1, 0) = At<u32>(t1, 0) - 1;
            }
            self->mUnk25E8 = 0;
            u64 r1 = Fn_7100727C8C((u8*)self + 0x278, a1, 2);
            m15 = self;
            m13 = r1;
        } else {
            void* m8;
            u64 m6;
            if ((u32)a2 != 0) {
                m8 = self;
                m6 = (u64)self;
            } else {
                u64 v4 = self->mUnk20;
                self->mUnkF8C = 0;
                u64 r2 = FindEntity4EA1F0(v4, a1);
                if (r2 != 0) {
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7100CBFE08;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    Fn_71004EA2D4(r2, frame);
                }
                u8* t3 = (u8*)((u64)(self) + 0x266Full);
                At<u8>(t3, 0) = 0;
                u64 r4 = Fn_7100727C8C((u8*)self + 0x260, a1, 2);
                m8 = self;
                m6 = r4;
            }
            m15 = m8;
            m13 = m6;
        }
        m18 = m15;
        m16 = m13;
    } else {
        u64 r5 = Fn_71003D1588(self, a1);
        if ((((u32)r5 >> 0) & 1) != 0) {
            self->mUnkF8C = 0;
        } else {
            At<f32>(self, 0xF8C) = At<f32>(self, 0xF8C) + f0;
        }
        m18 = self;
        m16 = r5;
    }
    u8* v6 = At<u8*>(m18, 0x20);
    u64 v7 = At<u64>(v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v6, 0xE8);
    u64 m30;
    if ((u32)v8 == 0) {
        u8* t5 = (u8*)((u64)(v7 + (v8 << 2)));
        u64 m19;
        if ((u8*)v7 == t5) {
            m19 = (u64)kNoParam;  // cold
        } else {
            m19 = At<u64>(v6, 0xB0) + (v7 - v7);
        }
        m30 = m19;
    } else {
        u64 m23;
        u64 l0 = v7;
        u64 l1 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l0, 0);
            if (v10 == 0xE7D5ED8Bu) {
                u8* t9 = (u8*)((u64)(v7 + (v8 << 2)));
                if ((u8*)l0 == t9) {
                    m23 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m23 = At<u64>(v6, 0xB0) + (l0 - v7);
                    break;
                }
            } else {
                u64 t12 = l1 - 4;
                if (l1 == 4) {
                    m23 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t12;
            }
        }
        m30 = m23;
    }
    u32 v12 = At<u32>(m30, 0);
    u64 m42;
    if ((u32)(v12 + 1) == 0) {
        m42 = m16;
    } else {
        u8* t14 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v12 & 0x1FFFFull)));
        u8* t15 = (u8*)((u64)(t14) + 0x570160ull);
        u64 v13 = At<u64>(t15, 0);
        u64 m40;
        if (v13 == 0) {
            m40 = m16;
        } else {
            u32 v14 = At<u32>(v13, 0x18);
            u64 m38;
            if (v14 != v12) {
                m38 = m16;
            } else {
                u32 v15 = At<u8>(v13, 0x1C);
                u64 m36;
                if ((v15 & 6) != 2) {
                    m36 = m16;
                } else {
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v13, 0x10))(v13);
                    u64 m34;
                    if ((u32)r6 != 0xE7D5ED8Bu) {
                        m34 = r6;
                    } else {
                        u64 v18 = At<u64>(v13, 0x208);
                        u64 r7 = Finish(v18, a1, (u64)(u32)a2, a3, f0);
                        m34 = r7;
                    }
                    m36 = m34;
                }
                m38 = m36;
            }
            m40 = m38;
        }
        m42 = m40;
    }
    return m42;
}
