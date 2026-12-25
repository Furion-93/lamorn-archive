// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100224D24[] __asm__("g_7100224D24");
extern u8 G_7101207BEC[] __asm__("g_7101207BEC");
extern u8 G_71012081A8[] __asm__("g_71012081A8");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_71004EAB74(void*, void*) __asm__("Fn_71004EAB74");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_Obj4EA890_Dispatch(u64, void*) __asm__("_ZN9Obj4EA8908DispatchEPv");
u64 Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");
void Fn_Uses4EA800_Release(u64, void*) __asm__("_ZN10Uses4EA8007ReleaseEv");

struct Obj120808C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x180];
    u32 mUnk1A8;  // 0x1A8
    u8 mUnk1AC;  // 0x1AC
    u8 mPad1AD[0x1FD];
    u8 mUnk3AA;  // 0x3AA
};

u64 Fn_710120808C(Obj120808C* self, u64 a1, u64 a2) __asm__("Fn_710120808C");

// 0x710120808C
u64 Fn_710120808C(Obj120808C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 m7;
    if ((u32)a2 == 0x2u) {
        u32 v0 = self->mUnk1A8;
        u64 v1 = self->mUnk20;
        self->mUnk3AA = 0x0;
        u32 t0 = (u32)(v0 - 0x1u);
        self->mUnk1A8 = t0;
        u32 v2 = (u32)self->mUnk1AC;
        u64 t1 = (u64)((v2 == 0x0u) ? (u64)(u64)((u8*)self + 0x1B0) : (u64)(u64)((u8*)self + 0x2B8));
        u32 v3 = At<u32>((void*)t1, 0x0);
        u32 t2 = (u32)(v3 - 0x1u);
        At<u32>((void*)t1, 0x0) = t2;
        u64 r0 = Fn_FindEntity4EA1F0(v1, a1);
        u64 m0;
        if (r0 == 0) {
            m0 = r0;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7101207BEC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_Uses4EA800_Release(r0, (frame + 0x0));
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100224D24;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r2 = Fn_PendingCounters_Finish(r0, (frame + 0x0));
            m0 = r2;
        }
        m7 = m0;
    } else {
        u64 m4;
        if ((u32)a2 != 0) {
            m4 = (u64)(u64)self;
        } else {
            self->mUnk3AA = 0x1;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71012081A8;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71004EAB74(self, (frame + 0x0));
            u64 v4 = self->mUnk20;
            u64 r4 = Fn_FindEntity4EA1F0(v4, a1);
            u64 m2;
            if (r4 == 0) {
                m2 = r4;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100224D24;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_71004EA2D4(r4, (frame + 0x0));
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7101207BEC;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r6 = Fn_Obj4EA890_Dispatch(r4, (frame + 0x0));
                m2 = r6;
            }
            m4 = m2;
        }
        m7 = m4;
    }
    return m7;
}
