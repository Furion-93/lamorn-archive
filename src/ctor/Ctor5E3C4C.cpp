// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710012B6EC[] __asm__("g_710012B6EC");
extern u8 G_7100155198[] __asm__("g_7100155198");
extern u8 G_7100BCCC14[] __asm__("g_7100BCCC14");
extern u8 G_7100BCCD08[] __asm__("g_7100BCCD08");
extern u8 G_7100EEC734[] __asm__("g_7100EEC734");
extern u8 G_7100EEC8CC[] __asm__("g_7100EEC8CC");
extern u8 G_7100EECCFC[] __asm__("g_7100EECCFC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017BE330[] __asm__("g_71017BE330");
extern u8 G_71017BE3A8[] __asm__("g_71017BE3A8");
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100557C78(u64, u64) __asm__("_ZN17CharacterRendererD2Ev");
Result Fn_CreateObject5E3FA8(void*, void*) __asm__("_Z18CreateObject5E3FA8PvRK13KeyedOwnerRef");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj5E3C4C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    void* mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    void* mUnk1A8;  // 0x1A8
    void* mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    void* mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x78];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x4];
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mUnk2F8;  // 0x2F8
    u8 mPad2F9[0xB];
    u32 mUnk304;  // 0x304
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x8];
    u32 mUnk33C;  // 0x33C
    u32 mUnk340;  // 0x340
    u8 mUnk344;  // 0x344
    u8 mPad345[0x3];
    void* mUnk348;  // 0x348
    u64 mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u8 mUnk360;  // 0x360
    u8 mPad361[0x13];
    u8 mUnk374;  // 0x374
    u8 mPad375[0xF];
    u8 mUnk384;  // 0x384
    u8 mPad385[0x3];
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u8 mUnk398;  // 0x398
    u8 mPad399[0x7];
    u8 mUnk3A0;  // 0x3A0
    u8 mPad3A1[0xD7];
    u64 mUnk478;  // 0x478
    u64 mUnk480;  // 0x480
    u32 mUnk488;  // 0x488
    u8 mUnk48C;  // 0x48C
    u8 mPad48D[0x3];
    u32 mUnk490;  // 0x490
    u8 mPad494[0x24];
    u64 mUnk4B8;  // 0x4B8
};

void Fn_71005E3C4C(Obj5E3C4C* self, u8* a1) __asm__("Fn_71005E3C4C");

// 0x71005E3C4C
void Fn_71005E3C4C(Obj5E3C4C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    u32 v3 = (u32)self->mUnk1C;
    self->mUnk18 = v2;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk70 = G_7100EEC734;
    self->mUnk78 = 0x0;
    self->mUnk00 = G_71017BE330;
    self->mUnk200 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk218 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk228 = self;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnk250 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnk130 = G_7100155198;
    self->mUnk138 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnkB0 = G_7100EEC8CC;
    self->mUnkB8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = self;
    self->mUnkF0 = G_7100EEC8CC;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = self;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = self;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = self;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk170 = G_710012B6EC;
    self->mUnk178 = 0x0;
    self->mUnk1B0 = G_7100BCCC14;
    self->mUnk1B8 = 0x0;
    self->mUnk1F0 = G_7100BCCD08;
    self->mUnk1F8 = 0x0;
    self->mUnk230 = G_7100EECCFC;
    self->mUnk258 = 0xFFFFFFFF;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = self;
    u64 v8 = At<u64>((void*)v7, 0x8);
    if (v8 == 0) {
        At<u8>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        self->mUnk260 = 0x0;
        At<u64>(self, 0x268) = 0x0;
        At<void*>(self, 0x268) = G_7101825338;
        for (;;) {
            u32 t2 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t3 = (u32)(t2 + 0x1u);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t5 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v9 = (u32)At<u8>(frame, 0x0);
        if (!(v9 == 0)) {
            u64 v10 = At<u64>(frame, 0x8);
            if (!(v10 == 0)) {
                Fn_7100557C78(v10, (u64)(u64)(u8*)v7 + 0x8);
                u64 v11 = At<u64>(G_710182C348, 0x10);
                u64 v12 = At<u64>(G_710182C348, 0);
                u64 t6 = (u64)(v10 - v12);
                u64 t7 = (u64)(t6 >> 17);
                u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                u64 t9 = (u64)((u8*)v11) + t8;
                u64 v13 = At<u64>((void*)t9, 0x0);
                u64 v14 = At<u64>(G_710182C348, 0x20);
                u64 t10 = (u64)((v13 == 0x0ull) ? v14 : v13);
                if (!(t10 == 0)) {
                    u64 v15 = At<u64>((void*)t10, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x30);
                    ((void (*)(u64, u64))v16)(t10, v10);
                }
            }
        }
    } else {
        new ((frame + 0x0)) Result(Fn_CreateObject5E3FA8(self, (u8*)v7 + 0x8));
        u32 v17 = (u32)At<u8>(frame, 0x0);
        if (v17 == 0) {
            self->mUnk260 = 0x0;
            At<u64>(self, 0x268) = 0x0;
            At<void*>(self, 0x268) = G_7101825338;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 + 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v18 = (u32)At<u8>(frame, 0x0);
            if (!(v18 == 0)) {
                u64 v19 = At<u64>(frame, 0x8);
                if (!(v19 == 0)) {
                    Fn_7100557C78(v19, 0x0);
                    u64 v20 = At<u64>(G_710182C348, 0x10);
                    u64 v21 = At<u64>(G_710182C348, 0);
                    u64 t15 = (u64)(v19 - v21);
                    u64 t16 = (u64)(t15 >> 17);
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                    u64 t18 = (u64)((u8*)v20) + t17;
                    u64 v22 = At<u64>((void*)t18, 0x0);
                    u64 v23 = At<u64>(G_710182C348, 0x20);
                    u64 t19 = (u64)((v22 == 0x0ull) ? v23 : v22);
                    if (!(t19 == 0)) {
                        u64 v24 = At<u64>((void*)t19, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x30);
                        ((void (*)(u64, u64))v25)(t19, v19);
                    }
                }
            }
        } else {
            u64 v26 = At<u64>(frame, 0x8);
            At<u8>(frame, 0x0) = 0x0;
            At<u64>(self, 0x268) = 0x0;
            self->mUnk260 = v26;
            if (v26 == 0) {
                At<void*>(self, 0x268) = G_7101825338;
                for (;;) {
                    u32 t20 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t21 = (u32)(t20 + 0x1u);
                    u32 t22 = t20;
                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t23 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v27 = (u32)At<u8>(frame, 0x0);
                if (!(v27 == 0)) {
                    u64 v28 = At<u64>(frame, 0x8);
                    if (!(v28 == 0)) {
                        Fn_7100557C78(v28, 0x0);
                        u64 v29 = At<u64>(G_710182C348, 0x10);
                        u64 v30 = At<u64>(G_710182C348, 0);
                        u64 t24 = (u64)(v28 - v30);
                        u64 t25 = (u64)(t24 >> 17);
                        u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                        u64 t27 = (u64)((u8*)v29) + t26;
                        u64 v31 = At<u64>((void*)t27, 0x0);
                        u64 v32 = At<u64>(G_710182C348, 0x20);
                        u64 t28 = (u64)((v31 == 0x0ull) ? v32 : v31);
                        if (!(t28 == 0)) {
                            u64 v33 = At<u64>((void*)t28, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x30);
                            ((void (*)(u64, u64))v34)(t28, v28);
                        }
                    }
                }
            } else {
                u64 r7 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r7, 0x10) = v26;
                At<u32>((void*)r7, 0x8) = 0x1;
                At<void*>((void*)r7, 0x0) = G_71017BE3A8;
                At<u64>(self, 0x268) = r7;
            }
        }
    }
    Fn_memset((u8*)self + 0x270, 0x0, 0x70);
    self->mUnk2E0 = 0x41A00000;
    u64 v35 = At<u64>(G_71013CE3CC, 0);
    u64 v36 = At<u64>(G_71013CE3D4, 0);
    self->mUnk2E8 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk308 = v35;
    self->mUnk310 = v36;
    self->mUnk330 = 0x3F800000;
    self->mUnk340 = 0x3F800000;
    u32 v37 = (u32)self->mUnk344;
    u32 v38 = At<u32>(G_71013BFAC4, 0x8);
    u64 v39 = At<u64>(G_71013BFAC4, 0);
    self->mUnk304 = 0x0;
    self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x2FC) = 0x0;
    u32 t29 = (u32)(v37 & 0xF0u);
    self->mUnk318 = 0x0;
    self->mUnk320 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk33C = v38;
    At<u64>(self, 0x334) = v39;
    self->mUnk344 = (u8)t29;
    At<u16>(self, 0x345) = 0x1;
    self->mUnk348 = self;
    self->mUnk350 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk374 = 0x0;
    self->mUnk384 = 0x0;
    self->mUnk388 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk390 = 0xFFFFFFFF;
    self->mUnk398 = 0x0;
    self->mUnk3A0 = 0x0;
    Fn_memset((u8*)self + 0x3A8, 0x0, 0xD0);
    self->mUnk478 = 0xFFFFFFFF;
    self->mUnk488 = 0x1;
    self->mUnk48C = 0x0;
    self->mUnk480 = 0xBF8000003F800000;
    self->mUnk490 = 0x0;
    self->mUnk4B8 = 0x0;
    At<u64>(self, 0x4C0) = 0x0;
    At<u64>(self, 0x4C7) = 0x0;
}
