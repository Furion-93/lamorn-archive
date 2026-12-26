// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CC43F4[] __asm__("g_7100CC43F4");
extern u8 G_71013BEBFC[] __asm__("g_71013BEBFC") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_7100402528(u64, u64, void*) __asm__("Fn_7100402528");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");
Result RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCC3FA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x6];
    u8 mUnkD2;  // 0xD2
    u8 mUnkD3;  // 0xD3
};

u64 Fn_7100CC3FA0(ObjCC3FA0* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC3FA0");

// 0x7100CC3FA0
u64 Fn_7100CC3FA0(ObjCC3FA0* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x60];
    void* m24;
    u64 m22;
    if ((u32)a2 != 1) {
        void* m9;
        u64 m7;
        if ((u32)a2 == 2) {
            u64 v0 = self->mUnk20;
            self->mUnkD2 = 0;
            u64 r0 = FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100CC43F4;
                At<u64>(frame, 0x40) = 0;
                At<u64>(frame, 0x48) = 0;
                u64 r1 = PendingCounters_Finish(r0, frame + 0x30);
                m0 = r1;
            }
            m9 = self;
            m7 = m0;
        } else {
            void* m6;
            u64 m4;
            if ((u32)a2 != 0) {
                m6 = self;
                m4 = (u64)self;
            } else {
                At<u16>(self, 0xD2) = 1;
                self->mUnkC8 = 0;
                CEntityComponent_SendState(self, 0x6DCFD18C, a1);
                u64 r3 = FindEntity4EA1F0(self->mUnk20, a1);
                u64 m2;
                if (r3 == 0) {
                    m2 = r3;
                } else {
                    u64 v3 = At<u64>((u8*)self->mUnk20, 0x38);
                    RawMemcpy(frame + 0x30, v3, 0x30);
                    Fn_71004D18A0(frame + 0x30);
                    new (frame) Result(RotationPart4AE308(frame + 0x30));
                    Fn_7100402528(r3, a1, frame);
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7100CC43F4;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    u64 r8 = Fn_71004EA2D4(r3, frame);
                    m2 = r8;
                }
                m6 = self;
                m4 = m2;
            }
            m9 = m6;
            m7 = m4;
        }
        m24 = m9;
        m22 = m7;
    } else {
        f32 t0 = At<f32>(self, 0xC8) + f0;
        f32 v5 = At<f32>(G_71013BEBFC, 0);
        At<f32>(self, 0xC8) = t0;
        u64 m20;
        if (!(t0 >= v5)) {
            m20 = (u64)self;
        } else {
            u32 v6 = self->mUnkD3;
            u64 m14;
            if (v6 == 0) {
                self->mUnkD3 = 1;
                u64 r9 = CEntityComponent_SendState(self, 0x6BBBD7D4, a1);
                m14 = r9;
            } else {
                m14 = (u64)self;
            }
            m20 = m14;
        }
        m24 = self;
        m22 = m20;
    }
    u8* v7 = At<u8*>(m24, 0x20);
    u64 v8 = At<u64>(v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
    u64 m36;
    if ((u32)v9 == 0) {
        u8* t1 = (u8*)((u64)(v8 + (v9 << 2)));
        u64 m25;
        if ((u8*)v8 == t1) {
            m25 = (u64)kNoParam;  // cold
        } else {
            m25 = At<u64>(v7, 0xB0) + (v8 - v8);
        }
        m36 = m25;
    } else {
        u64 m29;
        u64 l0 = v8;
        u64 l1 = v9 << 2;
        for (;;) {
            u32 v11 = At<u32>(l0, 0);
            if (v11 == 0xE7D5ED8Bu) {
                u8* t5 = (u8*)((u64)(v8 + (v9 << 2)));
                if ((u8*)l0 == t5) {
                    m29 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m29 = At<u64>(v7, 0xB0) + (l0 - v8);
                    break;
                }
            } else {
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m29 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
        }
        m36 = m29;
    }
    u32 v13 = At<u32>(m36, 0);
    u64 m48;
    if ((u32)(v13 + 1) == 0) {
        m48 = m22;
    } else {
        u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v13 & 0x1FFFFull)));
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v14 = At<u64>(t11, 0);
        u64 m46;
        if (v14 == 0) {
            m46 = m22;
        } else {
            u32 v15 = At<u32>(v14, 0x18);
            u64 m44;
            if (v15 != v13) {
                m44 = m22;
            } else {
                u32 v16 = At<u8>(v14, 0x1C);
                u64 m42;
                if ((v16 & 6) != 2) {
                    m42 = m22;
                } else {
                    u64 r10 = ((u64 (*)(u64))VtableEntry(v14, 0x10))(v14);
                    u64 m40;
                    if ((u32)r10 != 0xE7D5ED8Bu) {
                        m40 = r10;
                    } else {
                        u8* v19 = At<u8*>(v14, 0x208);
                        u64 r11 = Fn_7100191968(At<u64>(v19, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
                        m40 = r11;
                    }
                    m42 = m40;
                }
                m44 = m42;
            }
            m46 = m44;
        }
        m48 = m46;
    }
    return m48;
}
