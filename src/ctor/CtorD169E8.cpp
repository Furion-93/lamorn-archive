// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71005D4530[] __asm__("g_71005D4530");
extern u8 G_7101AA01E4[] __asm__("g_7101AA01E4") __attribute__((aligned(4)));
extern u8 G_7101AA01E8[] __asm__("g_7101AA01E8") __attribute__((aligned(8)));
extern u8 G_7101AA01EC[] __asm__("g_7101AA01EC") __attribute__((aligned(4)));
extern u8 G_7101AA01F0[] __asm__("g_7101AA01F0") __attribute__((aligned(8)));
extern u8 G_7101AA01F4[] __asm__("g_7101AA01F4") __attribute__((aligned(4)));
extern u8 G_7101AA01F8[] __asm__("g_7101AA01F8") __attribute__((aligned(8)));
extern u8 G_7101AA01FC[] __asm__("g_7101AA01FC") __attribute__((aligned(4)));
extern u8 G_7101AA0200[] __asm__("g_7101AA0200") __attribute__((aligned(8)));
extern u8 G_7101AA0204[] __asm__("g_7101AA0204") __attribute__((aligned(4)));
extern u8 G_7101AA0208[] __asm__("g_7101AA0208") __attribute__((aligned(8)));
extern u8 G_7101AA020C[] __asm__("g_7101AA020C") __attribute__((aligned(4)));
extern u8 G_7101AA0210[] __asm__("g_7101AA0210") __attribute__((aligned(8)));
extern u8 G_7101AA0214[] __asm__("g_7101AA0214") __attribute__((aligned(4)));
extern u8 G_7101AA0218[] __asm__("g_7101AA0218") __attribute__((aligned(8)));
extern u8 G_7101AA021C[] __asm__("g_7101AA021C") __attribute__((aligned(4)));
extern u8 G_7101AA0220[] __asm__("g_7101AA0220") __attribute__((aligned(8)));
extern u8 G_7101AA0224[] __asm__("g_7101AA0224") __attribute__((aligned(4)));
extern u8 G_7101AA022C[] __asm__("g_7101AA022C") __attribute__((aligned(4)));
extern u8 G_7101AA0230[] __asm__("g_7101AA0230") __attribute__((aligned(8)));
extern u8 G_7101AA0234[] __asm__("g_7101AA0234") __attribute__((aligned(4)));
extern u8 G_7101AA0238[] __asm__("g_7101AA0238") __attribute__((aligned(8)));
extern u8 G_7101AA023C[] __asm__("g_7101AA023C") __attribute__((aligned(4)));
extern u8 G_7101AA0240[] __asm__("g_7101AA0240") __attribute__((aligned(8)));
extern u8 G_7101AA0244[] __asm__("g_7101AA0244") __attribute__((aligned(4)));
Floats4f Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70") NOCAPTURE;
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
Result Fn_7100626C88(void*, void*) __asm__("Fn_7100626C88") NOCAPTURE;
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjD169E8 {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x80];
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x14];
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u8 mPad178[0x28];
    u32 mUnk1A0;  // 0x1A0
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x4];
    u32 mUnk1AC;  // 0x1AC
    u8 mPad1B0[0x5C];
    u32 mUnk20C;  // 0x20C
    u8 mPad210[0x4];
    u32 mUnk214;  // 0x214
    u8 mPad218[0x4];
    u32 mUnk21C;  // 0x21C
    u8 mPad220[0x4];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
    u8 mPad230[0x14];
    u32 mUnk244;  // 0x244
    u32 mUnk248;  // 0x248
    u32 mUnk24C;  // 0x24C
};

void InitD169E8(ObjD169E8* self, u8* a1);

// 0x7100D169E8
void InitD169E8(ObjD169E8* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_71005D4530;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_7100626C88((u8*)v0 + 0x90, (loc8 + 0x0)));
    u64 v1 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v2 = self->mUnkC0;
    if (v2 != v1) {
        self->mUnkC0 = v1;  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
            u64 v5 = At<u64>(loc8, 0x20);  // cold
            if (!(v5 == 0)) {  // cold
                At<u64>(loc8, 0x20) = 0x0;  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64))v7)(v5);  // cold
            }
        }
    }
    u32 v8 = At<u32>(G_7101AA01E4, 0);
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    Floats4f r4 = Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v8, 0x78ADD45F, (loc8 + 0x0));
    u64 v9 = (u64)(s32)At<u32>(loc8, 0x0);
    if (!((u32)v9 == 0)) {
        u64 v10 = At<u64>(loc8, 0x8);
        u64 t0 = (u64)(v9 << 2);
        f32 l0 = r4.f0;
        f32 l1 = r4.f1;
        f32 l2 = r4.f2;
        f32 l3 = r4.f3;
        u64 l4 = 0x0;
        u8* l5 = (u8*)(v10);
        u8* e6 = (u8*)((u64)(l5 + (t0)));
        bool again;
#pragma nounroll
        do {  // warm
            u8* nl5 = l5 + 0x4;  // warm
            u32 v11 = At<u32>(l5, 0x0);  // warm
            u64 t1 = (u64)((u64)v11 & 0x1FFFFull);  // warm
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];  // warm
            u64 v12 = At<u64>((void*)t3, 0x0);  // warm
            u64 v13 = At<u64>((void*)v12, 0x0);  // warm
            u64 v14 = At<u64>((void*)v13, 0x10);  // warm
            Floats4f r5 = ((Floats4f (*)(u64))v14)(v12);  // warm
            u64 v15 = At<u64>((void*)v12, 0x30);  // warm
            u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x8);  // warm
            u64 t4 = (u64)((u8*)self + 0xD4) + (v16 << 2);  // warm
            u32 v17 = At<u32>((void*)t4, 0x0);  // warm
            if (!((u32)(v17 + 0x1u) != 0)) {  // warm
                u64 t5 = (u64)((u8*)self + 0xD4) + (v16 << 2);  // warm
                At<u32>((void*)t5, 0x0) = v11;  // warm
            }
            again = nl5 != e6;  // warm
            f32 nl0 = r5.f0;  // warm
            f32 nl1 = r5.f1;  // warm
            f32 nl2 = r5.f2;  // warm
            f32 nl3 = r5.f3;  // warm
            u64 nl4 = 0x0;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
            l5 = nl5;  // warm
        } while (again);  // warm
    }
    u32 v18 = At<u32>(G_7101AA01E8, 0);
    u64 r6 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v18, 0xA7DB53C1);
    u32 v19 = At<u32>(G_7101AA01EC, 0);
    self->mUnk148 = (u32)r6;
    u64 r7 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v19, 0xAD2098FA);
    self->mUnk14C = (u32)r7;
    u32 v20 = At<u32>(G_7101AA01F0, 0);
    u64 r8 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v20, 0xAD2098FA);
    self->mUnk150 = (u32)r8;
    u32 v21 = At<u32>(G_7101AA01F4, 0);
    u64 r9 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v21, 0xA7DB53C1);
    self->mUnk154 = (u32)r9;
    u32 v22 = At<u32>(G_7101AA01F8, 0);
    u64 r10 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v22, 0xA7DB53C1);
    u32 v23 = At<u32>(G_7101AA01FC, 0);
    self->mUnk158 = (u32)r10;
    u64 r11 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v23, 0x25D40AC3);
    u32 v24 = At<u32>(G_7101AA0200, 0);
    self->mUnk170 = (u32)r11;
    u64 r12 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v24, 0x47F1169B);
    u32 v25 = At<u32>(G_7101AA0204, 0);
    self->mUnk174 = (u32)r12;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v25, 0xD8726471, (u8*)self + 0x180);
    u32 v26 = At<u32>(G_7101AA0204, 0);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v26, 0xB85D6790, (u8*)self + 0x190);
    u32 v27 = At<u32>(G_7101AA0208, 0);
    u64 r15 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v27, 0x25D40AC3);
    self->mUnk1A0 = (u32)r15;
    u32 v28 = At<u32>(G_7101AA020C, 0);
    u64 r16 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v28, 0x25D40AC3);
    self->mUnk1A4 = (u32)r16;
    u32 v29 = At<u32>(G_7101AA0210, 0);
    u64 r17 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v29, 0x47F1169B);
    self->mUnk1AC = (u32)r17;
    u32 v30 = At<u32>(G_7101AA0230, 0);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v30, 0x25D40AC3, (u8*)self + 0x1B0);
    u32 v31 = At<u32>(G_7101AA0234, 0);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v31, 0x47F1169B, (u8*)self + 0x1C0);
    u32 v32 = At<u32>(G_7101AA0238, 0);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v32, 0xD8726471, (u8*)self + 0x1D0);
    u32 v33 = At<u32>(G_7101AA0214, 0);
    u64 r21 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v33, 0xA7DB53C1);
    self->mUnk20C = (u32)r21;
    u32 v34 = At<u32>(G_7101AA0218, 0);
    u64 r22 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v34, 0xA7DB53C1);
    self->mUnk214 = (u32)r22;
    u32 v35 = At<u32>(G_7101AA021C, 0);
    u64 r23 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v35, 0xA7DB53C1);
    self->mUnk21C = (u32)r23;
    u32 v36 = At<u32>(G_7101AA0220, 0);
    u64 r24 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v36, 0xA7DB53C1);
    self->mUnk224 = (u32)r24;
    u32 v37 = At<u32>(G_7101AA0224, 0);
    u64 r25 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v37, 0xA7DB53C1);
    self->mUnk22C = (u32)r25;
    u32 v38 = At<u32>(G_7101AA022C, 0);
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v38, 0x25D40AC3, (u8*)self + 0x230);
    u32 v39 = At<u32>(G_7101AA023C, 0);
    u64 r27 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v39, 0x2C4F2D31);
    self->mUnk244 = (u32)r27;
    u32 v40 = At<u32>(G_7101AA0244, 0);
    u64 r28 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v40, 0x4A284A1D);
    self->mUnk24C = (u32)r28;
    u32 v41 = At<u32>(G_7101AA0240, 0);
    u64 r29 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v41, 0x5DD288E);
    self->mUnk248 = (u32)r29;
    u64 v42 = At<u64>(loc8, 0x8);
    Fn_Free(v42);
}
