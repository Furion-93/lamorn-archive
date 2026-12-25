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

extern u8 G_71004D4678[] __asm__("g_71004D4678");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_71017D79B0[] __asm__("g_71017D79B0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
Result Fn_GetResult4DAFB4(u64) __asm__("_Z15GetResult4DAFB4P12Holder4DAFB4");
u64 Fn_PackFlags506E40(void*) __asm__("_Z15PackFlags506E40PK11Flags506E40");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8F4E54 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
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
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x3];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    void* mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x3];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x84];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x3];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x84];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    void* mUnk240;  // 0x240
    u32 mUnk248;  // 0x248
    u8 mUnk24C;  // 0x24C
    u8 mPad24D[0x3];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x84];
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    void* mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x14];
    u8 mUnk30C;  // 0x30C
    u8 mPad30D[0xF];
    u8 mUnk31C;  // 0x31C
    u8 mPad31D[0xF];
    u8 mUnk32C;  // 0x32C
    u8 mPad32D[0x3];
    u64 mUnk330;  // 0x330
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mUnk341;  // 0x341
};

u64 Fn_71008F4E54(Obj8F4E54* self, u64 a1) __asm__("Fn_71008F4E54");

// 0x71008F4E54
u64 Fn_71008F4E54(Obj8F4E54* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    self->mUnk8C = 0x0;
    self->mUnk00 = G_71017D79B0;
    self->mUnk70 = G_71004D4678;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0xFFFFFFFF;
    self->mUnkE8 = 0x0;
    self->mUnkB8 = (u8*)self + 0x98;
    self->mUnkC0 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    u64 r1 = Fn_PackFlags506E40((u8*)v0 + 0x48);
    self->mUnkF8 = 0x0;
    self->mUnkF0 = (u32)r1;
    self->mUnkFC = 0x0;
    self->mUnk198 = (u8*)self + 0x104;
    self->mUnk1A0 = 0x0;
    self->mUnk240 = (u8*)self + 0x1AC;
    self->mUnk100 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk1A4 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk24C = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk30C = 0x0;
    self->mUnk31C = 0x0;
    self->mUnk32C = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk338 = 0xFFFFFFFF;
    self->mUnk2E8 = (u8*)self + 0x254;
    self->mUnk2F0 = 0x0;
    u64 v1 = self->mUnk30;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk2E0 = 0x0;
    u32 v2 = (u32)At<u8>((void*)v1, 0x61);
    self->mUnk340 = 0x0;
    self->mUnk33C = v2;
    u32 v3 = (u32)At<u8>((void*)v1, 0x62);
    self->mUnk341 = (u8)v3;
    u64 v4 = (u64)(s32)At<u32>((void*)v1, 0x38);
    u64 r2 = Fn_710033BB38((u8*)self + 0x88, v4);
    u64 v5 = self->mUnk30;
    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x38);
    u64 m34;
    if ((u32)v6 == 0) {
        m34 = r2;
    } else {
        u64 v7 = At<u64>((void*)v5, 0x40);
        u64 v8 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v7 + (v6 << 4));
        u64 m28;
        u64 l0 = v7;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_GetResult4DAFB4(l0));
            u32 v9 = (u32)At<u8>(frame, 0x0);
            if (v9 == 0) {
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = v8;  // cold
                __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v10 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v10;
                At<u64>(frame, 0x18) = 0x0;
                if (v10 == 0) {
                    At<u64>(frame, 0x18) = v8;  // warm 1
                    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                } else {
                    u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r4, 0x8) = 0x1;
                    At<void*>((void*)r4, 0x0) = G_71017BDFD8;
                    At<u64>((void*)r4, 0x10) = v10;
                    At<u64>(frame, 0x18) = r4;
                }
            }
            u64 r5 = Fn_7100379748((u8*)self + 0x88, (frame + 0x10));
            u64 v11 = At<u64>(frame, 0x18);
            u32 m5;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m5 = t10;
            u64 m10;
            if ((s32)m5 <= (s32)0x0u) {
                u64 v12 = At<u64>(frame, 0x18);  // warm 2
                u64 v13 = At<u64>((void*)v12, 0x0);  // warm 2
                u64 v14 = At<u64>((void*)v13, 0x8);  // warm 2
                u64 r6 = ((u64 (*)(u64))v14)(v12);  // warm 2
                m10 = r6;  // warm 2
            } else {
                m10 = r5;
            }
            u32 v15 = (u32)At<u8>(frame, 0x0);
            u64 m22;
            if (v15 != 0) {
                u64 v16 = At<u64>(frame, 0x8);  // warm 3
                u64 m16;  // warm 3
                if (v16 == 0) {  // warm 3
                    m16 = v16;  // warm 3
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 4
                    u64 v18 = At<u64>((void*)v17, 0x8);  // warm 4
                    u64 r7 = ((u64 (*)(u64))v18)(v16);  // warm 4
                    m16 = r7;  // warm 4
                }
                m22 = m16;  // warm 5
            } else {
                m22 = m10;
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m28 = m22;
                break;
            }
        }
        m34 = m28;
    }
    return m34;
}
