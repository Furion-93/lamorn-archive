// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100CB41D8[] __asm__("g_7100CB41D8");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_71006F5DA0(void*, u64) __asm__("Fn_71006F5DA0");
void Fn_71008A8040(u64, u64) __asm__("Fn_71008A8040");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindEntity65A938(u64, u64) __asm__("_Z16FindEntity65A938RK8ParamSetP11EntityWorld");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCB45CC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x170];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x14];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x1];
    u8 mUnk1B5;  // 0x1B5
    u8 mPad1B6[0x9];
    u8 mUnk1BF;  // 0x1BF
    u64 mUnk1C0;  // 0x1C0
};

u64 Fn_7100CB45CC(ObjCB45CC* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CB45CC");

// 0x7100CB45CC
u64 Fn_7100CB45CC(ObjCB45CC* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 m8;
    if ((u32)a2 != 1) {
        u64 m6;
        if ((u32)a2 == 2) {
            u64 r0 = FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100CB41D8;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                u64 r1 = PendingCounters_Finish(r0, frame);
                m0 = r1;
            }
            self->mUnk1B5 = 0;
            self->mUnk1BF = 0;
            self->mUnk1B0 = 1;
            m6 = m0;
        } else {
            u64 m4;
            if ((u32)a2 != 0) {
                m4 = (u64)self;
            } else {
                self->mUnk1C0 = FloatPair(1.0f, 1.0f);
                Fn_71008A8040(a1, v0);
                self->mUnk198 = 0;
                self->mUnk1B5 = 1;
                self->mUnk1B0 = 0;
                Fn_71006F5DA0(self, a1);
                u64 r4 = FindEntity4EA1F0(self->mUnk20, a1);
                if (r4 != 0) {
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7100CB41D8;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    Fn_71004EA2D4(r4, frame);
                }
                u64 r6 = FindEntity65A938(self->mUnk20, a1);
                if (r6 != 0) {
                    At<u32>(r6, 0x594) = 0;
                }
                m4 = r6;
            }
            m6 = m4;
        }
        m8 = m6;
    } else {
        f32 v3 = At<f32>(self, 0x198);
        At<f32>(self, 0x198) = v3 + f0;
        m8 = (u64)self;
    }
    u64 v4 = At<u64>(v0, 0xF0);
    u64 v5 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m19;
    if ((u32)v5 == 0) {
        u8* t1 = (u8*)((u64)(v4 + (v5 << 2)));
        u64 m10;
        if ((u8*)v4 == t1) {
            m10 = (u64)kNoParam;  // cold
        } else {
            m10 = At<u64>(v0, 0xB0) + (v4 - v4);
        }
        m19 = m10;
    } else {
        u64 m13;
        u64 l0 = v4;
        u64 l1 = v5 << 2;
        for (;;) {
            u32 v7 = At<u32>(l0, 0);
            if (v7 == 0xE7D5ED8Bu) {
                u8* t5 = (u8*)((u64)(v4 + (v5 << 2)));
                if ((u8*)l0 == t5) {
                    m13 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m13 = At<u64>(v0, 0xB0) + (l0 - v4);
                    break;
                }
            } else {
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m13 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
        }
        m19 = m13;
    }
    u32 v9 = At<u32>(m19, 0);
    u64 m31;
    if ((u32)(v9 + 1) == 0) {
        m31 = m8;
    } else {
        u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v9 & 0x1FFFFull)));
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v10 = At<u64>(t11, 0);
        u64 m29;
        if (v10 == 0) {
            m29 = m8;
        } else {
            u32 v11 = At<u32>(v10, 0x18);
            u64 m27;
            if (v11 != v9) {
                m27 = m8;
            } else {
                u32 v12 = At<u8>(v10, 0x1C);
                u64 m25;
                if ((v12 & 6) != 2) {
                    m25 = m8;
                } else {
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                    u64 m23;
                    if ((u32)r7 != 0xE7D5ED8Bu) {
                        m23 = r7;
                    } else {
                        u8* v15 = At<u8*>(v10, 0x208);
                        u64 r8 = Fn_7100191968(At<u64>(v15, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
                        m23 = r8;
                    }
                    m25 = m23;
                }
                m27 = m25;
            }
            m29 = m27;
        }
        m31 = m29;
    }
    return m31;
}
