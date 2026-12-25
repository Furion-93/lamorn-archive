// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71002ED5C4(void*, f32, f32, f32, f32) __asm__("Fn_71002ED5C4");
Pair2 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Floats4f Fn_OwnedPtrArray9FCA00_Clear(void*, u64) __asm__("_ZN19OwnedPtrArray9FCA005ClearEv");

struct ObjCFBCA8 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x520];
    u64 mUnk5D8;  // 0x5D8
    u8 mPad5E0[0x10];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x7];
    u32 mUnk5F8;  // 0x5F8
    u8 mPad5FC[0x2C];
    u64 mUnk628;  // 0x628
    u64 mUnk630;  // 0x630
    u8 mPad638[0x28];
    u64 mUnk660;  // 0x660
    u8 mPad668[0xC8];
    u64 mUnk730;  // 0x730
    u8 mPad738[0x70];
    u64 mUnk7A8;  // 0x7A8
    u8 mPad7B0[0x70];
    u64 mUnk820;  // 0x820
    u8 mPad828[0xB8];
    u64 mUnk8E0;  // 0x8E0
};

u64 Fn_7100CFBCA8(ObjCFBCA8* self) __asm__("Fn_7100CFBCA8");

// 0x7100CFBCA8
u64 Fn_7100CFBCA8(ObjCFBCA8* self) {
    u64 v0 = self->mUnk8E0;
    Fn_Free(v0, 0x0);
    u64 v1 = self->mUnk820;
    Fn_Free(v1, 0x0);
    u64 v2 = self->mUnk7A8;
    Fn_Free(v2, 0x0);
    u64 v3 = self->mUnk730;
    Fn_Free(v3, 0x0);
    u64 v4 = self->mUnk660;
    u64 m13;
    if (v4 == 0) {
        m13 = v4;
    } else {
        self->mUnk660 = 0x0;
        u64 v5 = At<u64>(G_710182C348, 0x10);
        u64 v6 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v4 - v6);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 v7 = At<u64>((u8*)v5 + (u64)t2, 0x0);
        u64 v8 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v7 == 0x0ull) ? v8 : v7);
        u64 m5;
        if (t4 == 0) {
            m5 = v4;
        } else {
            u64 v9 = At<u64>((void*)t4, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x30);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v10)(t4, v4);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            m5 = y4;
        }
        m13 = m5;
    }
    u32 v11 = self->mUnk5F8;
    if (!(v11 == 0)) {
        u64 v12 = self->mUnk628;
        if (v12 != 0) {
            u64 v13 = self->mUnk630;  // cold
            u64 l0 = v12;  // cold
            for (;;) {  // cold
                u64 t5 = (u64)(((u64)((u64)l0 + 0x14) == (u64)((u64)self + 0x624)) ? (u64)((u64)self + 0x5FC) : (u64)((u64)l0 + 0x14));  // cold
                if (t5 == v13) {  // cold
                    break;
                } else {
                    l0 = t5;  // cold
                    continue;
                }
            }
        }
    }
    u32 v14 = (u32)self->mUnk5F0;
    u64 m30;
    if (v14 != 0) {
        u64 v15 = self->mUnk5D8;  // cold
        Pair2 p5 = Fn_Free(v15, m13);  // cold
        u64 r5 = p5.x;  // cold
        u64 y5 = p5.y;  // cold
        m30 = y5;  // cold
    } else {
        m30 = m13;
    }
    Floats4f r6 = Fn_OwnedPtrArray9FCA00_Clear((u8*)self + 0xD0, m30);
    u64 v16 = self->mUnkB0;
    f32 m35;
    f32 m36;
    f32 m37;
    f32 m38;
    if (v16 != 0) {
        self->mUnkB0 = 0x0;  // cold
        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
        Floats4f r7 = ((Floats4f (*)(u64))v18)(v16);  // cold
        m35 = r7.f0;  // cold
        m36 = r7.f1;  // cold
        m37 = r7.f2;  // cold
        m38 = r7.f3;  // cold
    } else {
        m35 = r6.f0;
        m36 = r6.f1;
        m37 = r6.f2;
        m38 = r6.f3;
    }
    u64 v19 = self->mUnkA8;
    f32 m41;
    f32 m42;
    f32 m43;
    f32 m44;
    if (v19 != 0) {
        self->mUnkA8 = 0x0;  // cold
        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
        u64 v21 = At<u64>((void*)v20, 0x8);  // cold
        Floats4f r8 = ((Floats4f (*)(u64))v21)(v19);  // cold
        m41 = r8.f0;  // cold
        m42 = r8.f1;  // cold
        m43 = r8.f2;  // cold
        m44 = r8.f3;  // cold
    } else {
        m41 = m35;
        m42 = m36;
        m43 = m37;
        m44 = m38;
    }
    u64 v22 = self->mUnkA0;
    f32 m47;
    f32 m48;
    f32 m49;
    f32 m50;
    if (v22 != 0) {
        self->mUnkA0 = 0x0;  // cold
        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
        Floats4f r9 = ((Floats4f (*)(u64))v24)(v22);  // cold
        m47 = r9.f0;  // cold
        m48 = r9.f1;  // cold
        m49 = r9.f2;  // cold
        m50 = r9.f3;  // cold
    } else {
        m47 = m41;
        m48 = m42;
        m49 = m43;
        m50 = m44;
    }
    u64 v25 = self->mUnk98;
    f32 m53;
    f32 m54;
    f32 m55;
    f32 m56;
    if (v25 != 0) {
        self->mUnk98 = 0x0;  // cold
        u64 v26 = At<u64>((void*)v25, 0x0);  // cold
        u64 v27 = At<u64>((void*)v26, 0x8);  // cold
        Floats4f r10 = ((Floats4f (*)(u64))v27)(v25);  // cold
        m53 = r10.f0;  // cold
        m54 = r10.f1;  // cold
        m55 = r10.f2;  // cold
        m56 = r10.f3;  // cold
    } else {
        m53 = m47;
        m54 = m48;
        m55 = m49;
        m56 = m50;
    }
    u64 v28 = self->mUnk90;
    f32 m59;
    f32 m60;
    f32 m61;
    f32 m62;
    if (v28 != 0) {
        self->mUnk90 = 0x0;  // cold
        u64 v29 = At<u64>((void*)v28, 0x0);  // cold
        u64 v30 = At<u64>((void*)v29, 0x8);  // cold
        Floats4f r11 = ((Floats4f (*)(u64))v30)(v28);  // cold
        m59 = r11.f0;  // cold
        m60 = r11.f1;  // cold
        m61 = r11.f2;  // cold
        m62 = r11.f3;  // cold
    } else {
        m59 = m53;
        m60 = m54;
        m61 = m55;
        m62 = m56;
    }
    u64 v31 = self->mUnk88;
    f32 m65;
    f32 m66;
    f32 m67;
    f32 m68;
    if (v31 != 0) {
        self->mUnk88 = 0x0;  // cold
        u64 v32 = At<u64>((void*)v31, 0x0);  // cold
        u64 v33 = At<u64>((void*)v32, 0x8);  // cold
        Floats4f r12 = ((Floats4f (*)(u64))v33)(v31);  // cold
        m65 = r12.f0;  // cold
        m66 = r12.f1;  // cold
        m67 = r12.f2;  // cold
        m68 = r12.f3;  // cold
    } else {
        m65 = m59;
        m66 = m60;
        m67 = m61;
        m68 = m62;
    }
    u64 v34 = self->mUnk80;
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    if (v34 != 0) {
        self->mUnk80 = 0x0;  // cold
        u64 v35 = At<u64>((void*)v34, 0x0);  // cold
        u64 v36 = At<u64>((void*)v35, 0x8);  // cold
        Floats4f r13 = ((Floats4f (*)(u64))v36)(v34);  // cold
        m71 = r13.f0;  // cold
        m72 = r13.f1;  // cold
        m73 = r13.f2;  // cold
        m74 = r13.f3;  // cold
    } else {
        m71 = m65;
        m72 = m66;
        m73 = m67;
        m74 = m68;
    }
    u64 v37 = self->mUnk48;
    f32 m77;
    f32 m78;
    f32 m79;
    f32 m80;
    if (v37 == 0) {
        m77 = m71;
        m78 = m72;
        m79 = m73;
        m80 = m74;
    } else {
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x8);
        Floats4f r14 = ((Floats4f (*)(u64, void*))v39)(v37, (u8*)self + 0x40);
        m77 = r14.f0;
        m78 = r14.f1;
        m79 = r14.f2;
        m80 = r14.f3;
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self, m77, m78, m79, m80);
}
