// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gTickToSeconds[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 gSystems[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
void Fn_71002FCA1C(void*) __asm__("Fn_71002FCA1C");
u64 Fn_710030C680(u64) __asm__("Fn_710030C680");
void Fn_7100AB6710(u64, void*) __asm__("Fn_7100AB6710");
void Fn_7100BB40E8(void*, void*) __asm__("Fn_7100BB40E8");
void Fn_7100D3A850(u64) __asm__("Fn_7100D3A850");
void Fn_7100EA6A04(void*, u64) __asm__("Fn_7100EA6A04");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjEA67FC {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x13];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u64 mUnk68;  // 0x68
};

u32 InitEA67FC(ObjEA67FC* self, u8* a1, u64 a2);

// 0x7100EA67FC
u32 InitEA67FC(ObjEA67FC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk20;
    u32 t0 = v0 - 0x1Bu;
    u32 v1 = At<u32>(a1, 0x4);
    u32 t1 = (u32)((!((u32)(t0 + 2) < t0)) ? 1 : 0);
    u32 t2 = v1 - 5;
    u32 m55;
    if (t2 > 9) {
        u32 m39;
        if (v1 == 0x13u) {
            m39 = (v0 == 0x1Au) ? 2 : t1;
        } else {
            if (v1 == 0x14u) {
                u64 r0 = GetSystemTick();
                u8* v2 = At<u8*>(a1, 0x8);
                f32 v3 = At<f32>(v2, 0xC);
                u64 r1 = GetSystemTick();
                f32 v5 = At<f32>(gTickToSeconds, 0);
                f32 t5 = (f32)(s64)(r1 - At<u64>(v2, 0x10));
                f32 t6 = v5 * t5;
                f32 v6 = At<f32>(v2, 0x8);
                f32 t8 = v3 - (t6 - v6);
                f32 t10 = ((0.0f - t8) >= 0.0f) ? 0.0f : t8;
                u64 r2 = GetSystemTick();
                f32 v7 = At<f32>(gTickToSeconds, 0);
                f32 t12 = (f32)(s64)(r2 - r0);
                [[gnu::nodebug]] f32 t13 = v7 * t12;
                if (!(!(t13 < t10))) {
                    f32 l0 = t12;
                    for (;;) {
                        u32 v8 = self->mUnk20;
                        u32 m11;
                        if (v8 == 0xFu) {
                            u64 r3 = Fn_710030C680(At<u64>(gSystems, 0));
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                u32 v10 = self->mUnk20;
                                u32 t14 = v10 + 1;
                                self->mUnk20 = t14;
                            }
                            m11 = (u32)r3 ^ 1;
                        } else {
                            u32 m9;
                            if (v8 != 9) {
                                m9 = 0;
                            } else {
                                Fn_7100D3A850(self->mUnk68);
                                u32 v13 = At<u32>((u8*)self->mUnk68, 0);
                                u32 m6;
                                if (v13 == 5) {
                                    u64 v14 = self->mUnk38;
                                    Fn_7100AB6710(v14, (u8*)self + 0x60);
                                    At<u8>(frame, 0) = 0;
                                    At<u64>(frame, 0x8) = 0;
                                    Fn_7100BB40E8((u8*)self + 0x60, frame);
                                    Fn_71002FCA1C(frame);
                                    u32 v15 = self->mUnk20;
                                    self->mUnk20 = v15 + 1;
                                    m6 = 0;
                                } else {
                                    m6 = 1;
                                }
                                m9 = m6;
                            }
                            m11 = m9;
                        }
                        u64 r8 = GetSystemTick();
                        if (((m11 >> 0) & 1) == 0) {
                            break;
                        } else {
                            f32 v16 = At<f32>(gTickToSeconds, 0);
                            f32 t18 = (f32)(s64)(r8 - r0);
                            f32 t19 = v16 * t18;
                            if (t19 < t10) {
                                l0 = t19;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            m39 = t1;
        }
        m55 = m39;
    } else {
        u32 m48;
        switch (t2) {
        case 0:
            {
                m48 = 3;
            }
            break;
        case 3:
            {
                Fn_7100EA6A04(self, a2);
                m48 = t1;
            }
            break;
        case 7:
            {
                m48 = v0 != 0x1Au;
            }
            break;
        case 9:
            {
                u32 v18 = At<u32>(At<u8*>(a1, 0x8), 0x8);
                if (v18 == 0x16u) {
                    self->mUnk24 = 1;
                }
                m48 = t1;
            }
            break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 8:
            {
                m48 = t1;
            }
            break;
        }
        m55 = m48;
    }
    return m55;
}
