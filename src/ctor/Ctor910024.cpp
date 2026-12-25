// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71018103B0[] __asm__("g_71018103B0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj910024 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x48];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x13];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0xC];
    u8 mUnk140;  // 0x140
    u8 mPad141[0x2B];
    u16 mUnk16C;  // 0x16C
    u8 mUnk16E;  // 0x16E
    u8 mPad16F[0x1];
    u64 mUnk170;  // 0x170
    u16 mUnk178;  // 0x178
    u8 mUnk17A;  // 0x17A
    u8 mPad17B[0x1];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u8 mPad188[0x30];
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
};

u64 Fn_7100910024(Obj910024* self, u64 a1) __asm__("Fn_7100910024");

// 0x7100910024
u64 Fn_7100910024(Obj910024* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71018103B0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    Fn_memset((u8*)self + 0x48, 0xFF, 0x44);
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(G_71013CB2A4, 0);
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>((void*)v0, 0x18);
    u64 v5 = At<u64>((void*)v0, 0x8);
    u64 v6 = At<u64>((void*)v0, 0x10);
    self->mUnkC4 = v1;
    self->mUnkD8 = v1;
    u64 v7 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0xBC) = v3;
    self->mUnkF0 = 0x0;
    At<u64>(self, 0xB4) = v7;
    self->mUnkC8 = v7;
    self->mUnkD0 = v3;
    u32 v8 = At<u32>(G_71013CB2A4, 0);
    self->mUnkA0 = v5;
    self->mUnkA8 = v6;
    self->mUnkB0 = v4;
    self->mUnkEC = v8;
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0xE4) = v9;
    u64 v10 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0xDC) = v10;
    u32 v11 = At<u32>((void*)v0, 0xC0);
    u64 v12 = At<u64>((void*)v0, 0xB0);
    u64 v13 = At<u64>((void*)v0, 0xB8);
    self->mUnk104 = v11;
    At<u64>(self, 0xFC) = v13;
    At<u64>(self, 0xF4) = v12;
    u64 v14 = At<u64>((void*)v0, 0xC4);
    u64 v15 = At<u64>((void*)v0, 0xCC);
    u32 v16 = At<u32>((void*)v0, 0xD4);
    At<u64>(self, 0x11C) = v2;
    self->mUnk140 = 0x0;
    At<u64>(self, 0x144) = 0x0;
    At<u64>(self, 0x14C) = 0x0;
    At<u64>(self, 0x154) = 0x0;
    self->mUnk16E = 0x0;
    self->mUnk118 = v16;
    self->mUnk108 = v14;
    self->mUnk110 = v15;
    u64 v17 = At<u64>(G_71013CB294, 0x8);
    u32 v18 = At<u32>(G_71013CB2A4, 0);
    At<u64>(self, 0x124) = v17;
    self->mUnk12C = v18;
    self->mUnk130 = 0xFFFFFFFF;
    At<u64>(self, 0x15C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x164) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk16C = 0x1;
    self->mUnk170 = 0x1;
    self->mUnk178 = 0x101;
    u32 v19 = (u32)At<u8>((void*)v0, 0x273);
    self->mUnk17C = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk17A = (u8)v19;
    u64 r2 = Fn_memcpy((u8*)self + 0x188, G_71013C0168, 0x30);
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    u32 v20 = (u32)At<u8>((void*)v0, 0x271);
    if (v20 == 0) {
        return r2;
    } else {
        u64 r3 = Fn_QueryOrDefault((u8*)v0 + 0x68);
        u64 v21 = self->mUnk90;
        u64 m10;
        if (v21 != r3) {
            self->mUnk90 = r3;
            u64 m4;
            if (v21 == 0) {
                m4 = r3;
            } else {
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                ((void (*)(u64))v23)(v21);
                u64 v24 = self->mUnk90;
                m4 = v24;
            }
            m10 = m4;
        } else {
            m10 = r3;
        }
        u64 v25 = At<u64>((void*)m10, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x28);
        ((void (*)(u64, f32))v26)(m10, 0.0f);
        u64 v27 = self->mUnk90;
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x30);
        ((void (*)(u64, f32))v29)(v27, 0.0f);
        u64 v30 = self->mUnk30;
        u64 r7 = Fn_QueryOrDefault((u8*)v30 + 0x68);
        u64 v31 = self->mUnk98;
        if (v31 != r7) {
            self->mUnk98 = r7;
            if (!(v31 == 0)) {
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x8);
                ((void (*)(u64))v33)(v31);
            }
        }
        u64 v34 = self->mUnk90;
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x28);
        ((void (*)(u64, f32))v36)(v34, 0.0f);
        u64 v37 = self->mUnk90;
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x30);
        return ((u64 (*)(u64, u64, f32))v39)(v37, v39, 0.0f);
    }
}
