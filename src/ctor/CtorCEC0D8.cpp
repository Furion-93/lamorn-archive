// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100735EBC[] __asm__("g_7100735EBC");
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
u64 Fn_71003B675C(u64, u64) __asm__("Fn_71003B675C");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_710054C0D0(u64) __asm__("Fn_710054C0D0");
u64 Fn_FindEntity1B7B20(u64, u64) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCEC0D8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x103];
    u8 mUnk12B;  // 0x12B
};

u64 Fn_7100CEC0D8(ObjCEC0D8* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CEC0D8");

// 0x7100CEC0D8
u64 Fn_7100CEC0D8(ObjCEC0D8* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m16;
    if ((u32)a2 != 0x1u) {
        void* m9;  // cold
        if ((u32)a2 == 0x2u) {  // cold
            u64 v0 = self->mUnk20;  // cold
            u64 r0 = Fn_FindEntity4EA1F0(v0, a1);  // cold
            if (!(r0 == 0)) {  // cold
                At<void*>(frame, 0x0) = self;  // cold
                At<void*>(frame, 0x8) = G_7100735EBC;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                Fn_PendingCounters_Finish(r0, (frame + 0x0));  // cold
            }
            self->mUnk12B = 0x0;  // warm 1
            At<u32>(self, 0xAC) = 0x0;  // warm 1
            m9 = self;  // warm 1
        } else {
            void* m6;  // warm 2
            if ((u32)a2 != 0) {  // warm 2
                m6 = self;  // warm 2
            } else {
                u64 v1 = self->mUnk20;  // warm 3
                u64 r2 = Fn_FindEntity4EA1F0(v1, a1);  // warm 3
                if (!(r2 == 0)) {  // warm 3
                    At<void*>(frame, 0x0) = self;  // warm 3
                    At<void*>(frame, 0x8) = G_7100735EBC;  // warm 3
                    At<u64>(frame, 0x10) = 0x0;  // warm 3
                    At<u64>(frame, 0x18) = 0x0;  // warm 3
                    Fn_71004EA2D4(r2, (frame + 0x0));  // warm 3
                }
                self->mUnk12B = 0x1;  // warm 4
                At<u32>(self, 0xAC) = 0x0;  // warm 4
                m6 = self;  // warm 4
            }
            m9 = m6;  // warm 5
        }
        m16 = m9;  // warm 6
    } else {
        f32 v2 = At<f32>(self, 0xAC);
        f32 t0 = v2 + f0;
        f32 v3 = G_71013BEA00;
        At<f32>(self, 0xAC) = t0;
        if (!(!(t0 >= v3))) {
            u64 v4 = self->mUnk20;
            u64 r4 = Fn_FindEntity1B7B20(v4, a1);
            if (!(r4 == 0)) {
                u64 r5 = Fn_71003B675C(r4, a1);
                if ((((u32)r5 >> 0) & 1) != 0) {
                    self->mUnk12B = 0x0;  // warm 7
                }
            }
        }
        m16 = self;
    }
    u64 v5 = At<u64>((void*)m16, 0x20);
    u64 r6 = Fn_FindEntity4EA0D0(v5, a1);
    u64 m17;
    if (r6 == 0) {
        m17 = r6;
    } else {
        u64 r7 = Fn_710054C0D0(r6);
        u64 r8 = Fn_71001EC92C(r7, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m17 = r8;
    }
    return m17;
}
