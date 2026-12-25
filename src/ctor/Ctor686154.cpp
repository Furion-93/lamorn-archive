// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100686350(void*, void*) __asm__("Fn_7100686350");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj686154 {
    u8 mPad0[0x1D0];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x1C];
    u32 mUnk1FC;  // 0x1FC
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
    u8 mPad211[0xB];
    u32 mUnk21C;  // 0x21C
    u8 mUnk220;  // 0x220
    u8 mPad221[0xB];
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
    u8 mPad231[0xB];
    u32 mUnk23C;  // 0x23C
    u8 mUnk240;  // 0x240
    u8 mPad241[0x4B];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0xB];
    u32 mUnk2AC;  // 0x2AC
    u8 mUnk2B0;  // 0x2B0
    u8 mPad2B1[0xB];
    u32 mUnk2BC;  // 0x2BC
    u8 mUnk2C0;  // 0x2C0
    u8 mPad2C1[0xB];
    u32 mUnk2CC;  // 0x2CC
    u8 mUnk2D0;  // 0x2D0
    u8 mPad2D1[0x4B];
    u32 mUnk31C;  // 0x31C
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u8 mUnk330;  // 0x330
    u8 mPad331[0xB];
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mPad341[0xB];
    u32 mUnk34C;  // 0x34C
    u8 mUnk350;  // 0x350
    u8 mPad351[0xB];
    u32 mUnk35C;  // 0x35C
    u8 mUnk360;  // 0x360
};

void Init686154(Obj686154* self, u64 a1, u64 a2);

// 0x7100686154
void Init686154(Obj686154* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk1FC;
    At<u32>(frame, 0x0) = v0;
    u32 v1 = (u32)self->mUnk210;
    At<u8>(frame, 0x14) = (u8)v1;
    if (v1 != 0) {
        u64 v2 = self->mUnk200;  // cold
        At<u64>(frame, 0x4) = v2;  // cold
        u64 v3 = self->mUnk208;  // cold
        At<u64>(frame, 0xC) = v3;  // cold
    }
    u32 v4 = (u32)self->mUnk220;
    At<u8>(frame, 0x24) = (u8)v4;
    if (!(v4 == 0)) {
        u32 v5 = self->mUnk21C;
        At<u32>(frame, 0x20) = v5;
        u64 v6 = At<u64>(self, 0x214);
        At<u64>(frame, 0x18) = v6;
    }
    u32 v7 = (u32)self->mUnk230;
    At<u8>(frame, 0x34) = (u8)v7;
    if (!(v7 == 0)) {
        u32 v8 = self->mUnk22C;
        At<u32>(frame, 0x30) = v8;
        u64 v9 = At<u64>(self, 0x224);
        At<u64>(frame, 0x28) = v9;
    }
    u32 v10 = (u32)self->mUnk240;
    At<u8>(frame, 0x44) = (u8)v10;
    if (!(v10 == 0)) {
        u32 v11 = self->mUnk23C;
        At<u32>(frame, 0x40) = v11;
        u64 v12 = At<u64>(self, 0x234);
        At<u64>(frame, 0x38) = v12;
    }
    Floats4f r0 = Fn_memcpy((frame + 0x48), (u8*)self + 0x244, 0x45);
    u32 v13 = self->mUnk1D0;
    if (!(v13 == 0)) {
        u64 v14 = self->mUnk1D8;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = v14;
        for (;;) {
            u64 v15 = At<u64>((void*)l4, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x20);
            Floats4f r1 = ((Floats4f (*)(u64, u64, u64, void*, void*))v17)(v15, a1, a2, self, (frame + 0x0));
            u64 v18 = self->mUnk1D8;
            u64 v19 = (u64)(s32)self->mUnk1D0;
            u64 t0 = (u64)(v18 + (v19 << 4));
            if ((u64)((u64)l4 + 0x10) != t0) {
                f32 nl0 = r1.f0;
                f32 nl1 = r1.f1;
                f32 nl2 = r1.f2;
                f32 nl3 = r1.f3;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100686350(self, (frame + 0x0));
    u32 v20 = self->mUnk31C;
    self->mUnk28C = v20;
    u32 v21 = (u32)self->mUnk330;
    if (v21 != 0) {
        u64 v22 = self->mUnk320;  // warm 1
        self->mUnk290 = v22;  // warm 1
        u32 v23 = (u32)self->mUnk2A0;  // warm 1
        u64 v24 = self->mUnk328;  // warm 1
        self->mUnk298 = v24;  // warm 1
        if (!(v23 != 0)) {  // warm 1
            self->mUnk2A0 = 0x1;  // warm 1
        }
    } else {
        self->mUnk2A0 = (u8)v21;
    }
    u32 v25 = (u32)self->mUnk340;
    if (v25 != 0) {
        u32 v26 = (u32)self->mUnk2B0;  // warm 1
        u32 v27 = self->mUnk33C;  // warm 1
        self->mUnk2AC = v27;  // warm 1
        u64 v28 = At<u64>(self, 0x334);  // warm 1
        At<u64>(self, 0x2A4) = v28;  // warm 1
        if (!(v26 != 0)) {  // warm 1
            self->mUnk2B0 = 0x1;  // warm 1
        }
    } else {
        self->mUnk2B0 = (u8)v25;
    }
    u32 v29 = (u32)self->mUnk350;
    if (v29 != 0) {
        u32 v30 = (u32)self->mUnk2C0;  // warm 1
        u32 v31 = self->mUnk34C;  // warm 1
        self->mUnk2BC = v31;  // warm 1
        u64 v32 = At<u64>(self, 0x344);  // warm 1
        At<u64>(self, 0x2B4) = v32;  // warm 1
        if (!(v30 != 0)) {  // warm 1
            self->mUnk2C0 = 0x1;  // warm 1
        }
    } else {
        self->mUnk2C0 = (u8)v29;
    }
    u32 v33 = (u32)self->mUnk360;
    if (v33 != 0) {
        u32 v34 = (u32)self->mUnk2D0;  // warm 1
        u32 v35 = self->mUnk35C;  // warm 1
        self->mUnk2CC = v35;  // warm 1
        u64 v36 = At<u64>(self, 0x354);  // warm 1
        At<u64>(self, 0x2C4) = v36;  // warm 1
        if (!(v34 != 0)) {  // warm 1
            self->mUnk2D0 = 0x1;  // warm 1
        }
    } else {
        self->mUnk2D0 = (u8)v33;
    }
    Fn_memcpy((u8*)self + 0x2D4, (u8*)self + 0x364, 0x45);
}
