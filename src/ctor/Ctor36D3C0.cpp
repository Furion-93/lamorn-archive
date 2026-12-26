// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 gTickToSeconds[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 gResourceSystem[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 gJobsEnabled[] __asm__("g_710182C860") __attribute__((aligned(8)));
u64 StartUnpack(void*) __asm__("Fn_71002E6890");
u64 Fn_710036E68C(void*, u64) __asm__("Fn_710036E68C");
u64 ReserveTaggedPodElems36E6EC(void*, void*) __asm__("_Z27ReserveTaggedPodElems36E6ECP12PodElemArrayILm4EEm");
u64 UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj36D3C0 {
    u8 mPad00[0xA0];
    void* mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u8 mUnkE0;  // 0xE0
};

u64 Init36D3C0(Obj36D3C0* self, u8* a1, u8* a2, u64 a3);

// 0x710036D3C0
u64 Init36D3C0(Obj36D3C0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(gResourceSystem, 0);
    u32 v1 = At<u8>(gJobsEnabled, 0);
    u64 m53;
    if (v0 != 0 && v1 != 0) {
        u64 r0 = StartUnpack(a2);
        u8* v2 = (u8*)((u64)(s32)At<u32>(a1, 0xC8));
        At<u32>(frame, 0xC) = (u32)r0;
        u32 v3 = At<u8>(a1, 0xCC);
        u32 m18;
        u64 m16;
        if ((u32)(u64)((u64)v2 + 0x1) < 4) {
            m18 = v3;
            m16 = r0;
        } else {
            u32 m15;
            u64 m13;
            if (v3 == 0) {
                At<u8>(a1, 0xCC) = 1;
                u64 r1 = ReserveTaggedPodElems36E6EC((u8*)a1 + 0xE0, v2 + 0x1);
                u64 v4 = (u64)(s32)At<u32>(a1, 0xD0);
                u64 m11;
                if ((u32)v4 == 0) {
                    m11 = r1;
                } else {
                    u64 m4;
                    u64 l0 = (u64)a1 + 0xD4;
                    u64 l1 = v4 << 2;
                    for (;;) {
                        u64 r2 = Fn_710036E68C((u8*)a1 + 0xE0, l0);
                        u64 t1 = l1 - 4;
                        if (l1 == 4) {
                            m4 = r2;
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t1;
                    }
                    m11 = m4;
                }
                At<u64>(a1, 0xF0) = At<u64>(a1, 0xE8);
                m15 = At<u8>(a1, 0xCC);
                m13 = m11;
            } else {
                m15 = v3;
                m13 = r0;
            }
            m18 = m15;
            m16 = m13;
        }
        u64 m19;
        if (m18 != 0) {
            u64 r3 = Fn_710036E68C((u8*)a1 + 0xE0, (u64)(frame + 0xC));
            At<u64>(a1, 0xF0) = At<u64>(a1, 0xE8);
            m19 = r3;
        } else {
            u64 v8 = (u64)(s32)At<u32>(a1, 0xD0);
            u8* t2 = (u8*)((u64)((u64)((u64)a1 + 0xD0) + (v8 << 2)));
            At<u32>(t2, 0x4) = (u32)r0;
            At<u32>(a1, 0xD0) = At<u32>(a1, 0xD0) + 1;
            m19 = m16;
        }
        At<u32>(a1, 0xC8) = At<u32>(a1, 0xC8) + 1;
        m53 = m19;
    } else {
        u8* v11 = At<u8*>(a2, 0);
        u32 v12 = At<u32>(a2, 0x8);
        u64 v13 = At<u64>(a2, 0x10);
        u64 v14 = At<u64>(a2, 0x18);
        u32 v15 = At<u8>(v11, 0);
        self->mUnkA0 = v11 + 0x4;
        self->mUnkA8 = v12 - 4;
        u64 t6 = v13 + (u64)(u32)v14;
        self->mUnkB0 = 0;
        self->mUnkD0 = 0;
        self->mUnkD4 = 0;
        self->mUnkD8 = (u32)v14;
        self->mUnkC0 = v13;
        self->mUnkC8 = t6;
        u32 v16 = self->mUnkE0;
        self->mUnkB8 = v15;
        if (v16 == 0) {
            self->mUnkE0 = 1;
        }
        u64 r4 = GetSystemTick();
        u32 v17 = self->mUnkD8;
        u64 m49;
        if (v17 == 0) {
            self->mUnkE0 = 0;
            m49 = r4;
        } else {
            u64 m41;
            if ((u64)((u64)a3 & 0xFF00000000ull) != 0) {
                f32 t7 = __builtin_bit_cast(f32, (u32)a3);
                u64 m27;
                u64 l2 = r4;
                for (;;) {
                    u64 r5 = GetSystemTick();
                    f32 v18 = At<f32>(gTickToSeconds, 0);
                    f32 t9 = (f32)(s64)(r5 - l2);
                    if (!((v18 * t9) < t7)) {
                        if (self->mUnkD8 != 0) {
                            m27 = r5;
                            break;
                        } else {
                            self->mUnkE0 = 0;
                            m27 = r5;
                            break;
                        }
                    } else {
                        UnpackStep((u8*)self + 0xA0, 0x1000);
                        if (self->mUnkD8 == 0) {
                            self->mUnkE0 = 0;
                            m27 = l2;
                            break;
                        }
                    }
                }
                m41 = m27;
            } else {
                u64 m34;
                for (;;) {
                    u64 r7 = UnpackStep((u8*)self + 0xA0, 0x1000);
                    if (self->mUnkD8 == 0) {
                        m34 = r7;
                        break;
                    }
                }
                self->mUnkE0 = 0;
                m41 = m34;
            }
            m49 = m41;
        }
        m53 = m49;
    }
    return m53;
}
