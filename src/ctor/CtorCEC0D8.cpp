// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_7100735EBC[] __asm__("g_7100735EBC");
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
u64 Finish(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
u64 EntityBusy(u64, u64) __asm__("Fn_71003B675C");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_710054C0D0(u64) __asm__("Fn_710054C0D0");
u64 FindEntity1B7B20(u64, u64) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCEC0D8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x84];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x7B];
    u8 mUnk12B;  // 0x12B
};

u64 Fn_7100CEC0D8(ObjCEC0D8* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CEC0D8");

// 0x7100CEC0D8
u64 Fn_7100CEC0D8(ObjCEC0D8* self, u64 a1, u32 a2, u64 a3, f32 f0) {  // hot 1000000
    alignas(16) u8 frame[0x20];
    void* m16;
    if ((u32)a2 == 1) {
        f32 t0 = At<f32>(self, 0xAC) + f0;
        At<f32>(self, 0xAC) = t0;
        if (!(!(t0 >= G_71013BEA00))) {
            u64 r4 = FindEntity1B7B20(self->mUnk20, a1);
            if (r4 != 0) {
                u64 r5 = EntityBusy(r4, a1);
                if ((((u32)r5 >> 0) & 1) != 0) {
                    self->mUnk12B = 0;  // warm 1
                }
            }
        }
        m16 = self;
    } else {
        void* m9;  // warm 5
        if ((u32)a2 == 2) {  // warm 5
            u64 r0 = FindEntity4EA1F0(self->mUnk20, a1);  // warm 5
            if (r0 != 0) {  // warm 5
                u8* vt = (u8*)G_7100735EBC;  // warm 5
                asm volatile("" : : "r"(vt));  // warm 5
                At<void*>(frame, 0) = self;  // warm 5
                At<void*>(frame, 0x8) = vt;  // warm 5
                At<u64>(frame, 0x10) = 0;  // warm 5
                asm volatile("" : : "r"(self));  // warm 5
                At<u64>(frame, 0x18) = 0;  // warm 5
                PendingCounters_Finish(r0, frame);  // warm 5
            }
            self->mUnk12B = 0;  // warm 5
            self->mUnkAC = 0;  // warm 5
            m9 = self;  // warm 5
        } else {
            void* m6;  // warm 5
            if ((u32)a2 != 0) {  // warm 5
                m6 = self;  // warm 5
            } else {
                u64 r2 = FindEntity4EA1F0(self->mUnk20, a1);  // warm 5
                if (r2 != 0) {  // warm 5
                    At<void*>(frame, 0) = self;  // warm 5
                    At<void*>(frame, 0x8) = G_7100735EBC;  // warm 5
                    At<u64>(frame, 0x10) = 0;  // warm 5
                    At<u64>(frame, 0x18) = 0;  // warm 5
                    Fn_71004EA2D4(r2, frame);  // warm 5
                }
                self->mUnk12B = 1;  // warm 5
                self->mUnkAC = 0;  // warm 5
                m6 = self;  // warm 5
            }
            m9 = m6;  // warm 5
        }
        m16 = m9;  // warm 5
    }
    u64 r6 = FindEntity4EA0D0(At<u64>(m16, 0x20), a1);
    u64 m17;
    if (r6 == 0) {
        m17 = r6;
    } else {
        u64 r7 = Fn_710054C0D0(r6);
        u64 r8 = Finish(r7, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m17 = r8;
    }
    return m17;
}
