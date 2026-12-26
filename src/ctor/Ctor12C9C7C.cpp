// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100352428(u64, void*, u32, f32) __asm__("Fn_7100352428");
u64 TimingOf(u64) __asm__("Fn_7100490D3C");
u64 Fn_710067C5E0(u64, void*, u32, u64, f32) __asm__("Fn_710067C5E0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12C9C7C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7B];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0xB30];
    u8 mUnkBE0;  // 0xBE0
};

u64 Init12C9C7C(Obj12C9C7C* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71012C9C7C
u64 Init12C9C7C(Obj12C9C7C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u64 r0 = Fn_71012CA1B4(self, a1);
    u64 r1 = TimingOf(r0);
    u32 v1 = At<u32>(r1, 0x88);
    u32 t1 = (At<u8>(self->mUnk08, 0x134) == 0) ? 0 : (v1 == 0 || v1 == 3);
    void* m13;
    if ((u32)a2 == 2) {
        u32 v3 = self->mUnk18;  // warm 1
        self->mUnkBE0 = 0;  // warm 1
        u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);  // warm 1
        u64 r3 = CastBody(r2);  // warm 1
        At<u8>(r3, 0x3A3) = 0;  // warm 1
        self->mUnk30 = 0;  // warm 1
        At<u8>(r0, 0x344) = (u8)(At<u8>(r0, 0x344) & 0xFCu);  // warm 1
        u64 r4 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk18);  // warm 1
        u64 r5 = CastBody(r4);  // warm 1
        Fn_7100352428(r5, a1, 0, f0);  // warm 1
        if (At<u8>(self->mUnk08, 0x134) != 0) {  // warm 1
            u64 r7 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk18);  // warm 1
            u64 r8 = CastBody(r7);  // warm 1
            At<f32>(r8, 0x444) = At<f32>(r8, 0x448);  // warm 1
        }
        m13 = a1;  // cold
    } else {
        void* m10;
        if ((u32)a2 == 1) {
            if (self->mUnkAC != v1) {  // cold
                u32 t3 = At<u8>(r0, 0x344) & 0xFFFFFFFCu;  // cold
                if (t1 == 0) {  // cold
                    At<u8>(r0, 0x344) = (u8)(t3 | 1);  // cold
                } else {
                    At<u8>(r0, 0x344) = (u8)t3;  // cold
                }
            }
            m10 = a1;  // cold
        } else {
            void* m7;
            if ((u32)a2 != 0) {
                m7 = a1;
            } else {
                self->mUnkBE0 = 1;
                u32 t6 = At<u8>(r0, 0x344) & 0xFCu;
                At<u8>(r0, 0x344) = (u8)(t6 | (t1 ^ 1));
                u64 r9 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk18);
                u64 r10 = CastBody(r9);
                At<u64>(r10, 0x420) = 0;
                At<u32>(r10, 0x428) = 0;
                At<u32>(r10, 0x444) = 0;
                m7 = a1;
            }
            m10 = m7;
        }
        m13 = m10;
    }
    self->mUnkAC = v1;
    return Fn_710067C5E0(At<u64>(r0, 0x2E8), m13, (u64)(u32)a2, a3, f0);
}
