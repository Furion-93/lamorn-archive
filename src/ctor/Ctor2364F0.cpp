// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CF67C[] __asm__("g_71013CF67C");
extern u8 G_71013CF690[] __asm__("g_71013CF690");
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u8 G_7101826958 __asm__("g_7101826958");
extern u32 G_7101826960 __asm__("g_7101826960");
extern u64 G_7101833070 __asm__("g_7101833070");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u32 G_7101850DCC __asm__("g_7101850DCC");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
u32 Fn_7100237EC0(void*) __asm__("Fn_7100237EC0");
void Fn_7100237ECC(u32) __asm__("Fn_7100237ECC");
u64 Fn_7100237EF0(void*) __asm__("Fn_7100237EF0");
u64 Fn_7100237F00(void*) __asm__("Fn_7100237F00");
void Fn_7100237F10(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100237F10");
void Fn_7100237FD8(u64, u64) __asm__("Fn_7100237FD8");
void Fn_71002381B4() __asm__("Fn_71002381B4");
void Fn_7100238330(u64, u64) __asm__("Fn_7100238330");
u32 Fn_7100238B7C(void*) __asm__("Fn_7100238B7C");
void Fn_7100929BF4(u64, f32, f32, f32, f32) __asm__("Fn_7100929BF4");
u64 Fn_7100DC7950(f32, f32, f32) __asm__("Fn_7100DC7950");
void Fn_Get2384F8(void*) __asm__("_Z9Get2384F8P9Obj2384F8");
void Fn_Init236790(u64, f32) __asm__("_Z10Init236790P9Obj236790f");
void Fn_StopAudioSlots(u64) __asm__("_Z14StopAudioSlotsv");
void Fn_UpdateAudioSystem(u64, f32) __asm__("_Z17UpdateAudioSystemf");
Floats3f Fn_UpdateWhileLoading(u64, f32, f32, f32) __asm__("_Z18UpdateWhileLoadingv");

struct Obj2364F0 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

u32 Init2364F0(Obj2364F0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71002364F0
u32 Init2364F0(Obj2364F0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v0 - 0x5u);
    u32 m235;
    if (t0 > 0x13u) {
        m235 = 0x0;
        goto tail0;
    } else {
        switch (t0) {
        case 4:
        case 5:
        case 6:
        case 7:
        case 9:
        case 13:
        case 14:
        case 15:
        case 16:
            {
                m235 = 0x0;
                goto tail0;
            }
        case 2:
            {
                u32 v1 = self->mUnk2C;
                if (!(v1 != 0x1u)) {
                    f32 v2 = self->mUnk30;
                    Fn_UpdateAudioSystem(0x0, v2);
                    self->mUnk2C = 0x0;
                }
                m235 = 0x0;
                goto tail0;
            }
        case 1:
            {
                u32 v3 = self->mUnk2C;
                if (!(v3 != 0)) {
                    u64 v4 = At<u64>(a1, 0x8);
                    self->mUnk2C = 0x1;
                    f32 v5 = At<f32>((void*)v4, 0x8);
                    self->mUnk30 = v5;
                    Fn_Init236790(0x0, v5);
                }
                m235 = 0x0;
                goto tail0;
            }
        case 3:
            {
                u32 v6 = self->mUnk2C;
                u32 m72;
                u32 m84;
                if (!(v6 == 0x2u)) {
                    m72 = v6;
                    goto tail1;
                }
                {
                    u64 v7 = At<u64>(a1, 0x8);
                    u32 v8 = At<u32>((void*)v7, 0x10);
                    u32 m45;
                    if (v8 != 0x1u) {
                        goto tail2;
                    }
                    {
                        Floats3f r2 = Fn_UpdateWhileLoading(0x0, f0, f1, f2);
                        f32 v9 = At<f32>((void*)v7, 0x8);
                        f32 v10 = self->mUnk34;
                        f32 t1 = v10 - v9;
                        self->mUnk34 = t1;
                        u64 r3 = Fn_7100DC7950(t1, v10, r2.f2);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            goto tail3;  // cold
                        } else {
                            f32 v11 = self->mUnk34;
                            if (v11 < 0.0f) {
                                goto tail3;  // cold
                            } else {
                                u32 v12 = self->mUnk2C;
                                m72 = v12;
                                goto tail1;
                            }
                        }
                        tail3:;
                        {
                            self->mUnk2C = 0x3;
                        }
                        m45 = 0x3;
                        goto tail5;
                    }
                    tail2:;
                    {
                        m45 = 0x0;
                    }
                    tail5:;
                    m84 = m45;
                    goto tail6;
                }
                tail1:;
                {
                    if (!(m72 != 0x1u)) {
                        u32 v13 = G_7101850DCC;
                        u32 t2 = (u32)(v13 + 0x1u);
                        G_7101850DCC = t2;
                    }
                    m84 = 0x0;
                }
                tail6:;
                m235 = m84;
                goto tail0;
            }
        case 10:
            {
                u64 v14 = At<u64>(a1, 0x8);
                u32 v15 = At<u32>((void*)v14, 0x8);
                if (!(v15 > 0x16u)) {
                    switch (v15) {
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                    case 13:
                    case 14:
                    case 16:
                    case 17:
                    case 19:
                    case 21:
                        break;
                    case 0:
                    case 1:
                    case 7:
                        {
                            u32 v16 = (u32)G_7101826958;
                            if (v16 != 0x2u) {
                                if (!(v16 != 0x3u)) {
                                    G_7101826960 = 0x0;
                                    Fn_7100929BF4(0x0, 0.0f, f1, f2, f3);
                                    Fn_7100238330(0x1, 0x0);
                                }
                            } else {
                                Fn_7100237FD8(0x1, 0x0);
                            }
                            G_7101826958 = 0x1;
                        }
                        break;
                    case 3:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 15:
                        {
                            u32 v17 = (u32)G_7101826958;
                            if (v17 != 0x1u) {
                                if (!(v17 != 0x3u)) {
                                    G_7101826960 = 0x0;
                                    Fn_7100929BF4(0x0, 0.0f, f1, f2, f3);
                                    Fn_7100238330(0x2, 0x0);
                                }
                            } else {
                                Fn_7100237FD8(0x1, 0x1);
                            }
                            G_7101826958 = 0x2;
                        }
                        break;
                    case 22:
                        {
                            Fn_7100237F10(0x0, 0x0, f0, f1, f2, f3);
                        }
                        break;
                    case 18:
                        {
                            Fn_7100237F10(0x3, 0x0, f0, f1, f2, f3);
                        }
                        break;
                    case 20:
                        {
                            u32 v18 = (u32)G_7101826958;
                            if (!(v18 != 0x3u)) {
                                Fn_StopAudioSlots(0x0);
                                u64 v19 = G_7101833070;
                                At<u64>((void*)v19, 0x34) = 0x0;
                            }
                            G_7101826958 = 0x1;
                        }
                        break;
                    }
                }
                m235 = 0x0;
                goto tail0;
            }
        case 12:
            {
                Fn_7100237ECC(Fn_7100237EC0(a1));
                m235 = 0x0;
                goto tail0;
            }
        case 17:
            {
                Fn_7100237F10(0x4, 0x0, f0, f1, f2, f3);
                m235 = 0x0;
                goto tail0;
            }
        case 18:
            {
                Fn_7100237F10(0x1, 0x0, f0, f1, f2, f3);
                m235 = 0x0;
                goto tail0;
            }
        case 8:
            {
                u64 r17 = Fn_7100237F00(a1);
                self->mUnk28 = (u32)r17;
                m235 = 0x0;
                goto tail0;
            }
        case 11:
            {
                u64 r18 = Fn_7100237EF0(a1);
                u32 v20 = At<u32>((void*)r18, 0x8);
                if (!(v20 != 0x2u)) {
                    Fn_71002381B4();
                    G_7101850DD9 = 0x0;
                }
                m235 = 0x0;
                goto tail0;
            }
        case 19:
            {
                Fn_Get2384F8(G_71013C19FC);
                m235 = 0x0;
                goto tail0;
            }
        case 0:
            {
                return Fn_7100238B7C(self);
            }
        }
    }
    tail0:;
    {
        return (u64)m235;
    }
}
