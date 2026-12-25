// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: regenerated (JZE + framefit); equiv no difference at 78 % / 71 %, 5 of 16 mutations differ.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_7100C08ECC[] __asm__("g_7100C08ECC");
extern u8 G_7100F7656C[] __asm__("g_7100F7656C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017CC250[] __asm__("g_71017CC250");
extern u8 G_71017CC2C8[] __asm__("g_71017CC2C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100716E74(void*) __asm__("Fn_7100716E74");
Pair2 Fn_7100716EF0(u64, u64) __asm__("Fn_7100716EF0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj716B44 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x58];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0xC];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mPad170[0xC];
    u8 mUnk17C;  // 0x17C
    u8 mPad17D[0xF];
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0xF];
    u8 mUnk19C;  // 0x19C
    u8 mPad19D[0xF];
    u8 mUnk1AC;  // 0x1AC
    u8 mPad1AD[0xF];
    u8 mUnk1BC;  // 0x1BC
    u8 mPad1BD[0x7];
    u8 mUnk1C4;  // 0x1C4
    u8 mPad1C5[0x7];
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x3];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x44];
    u8 mUnk218;  // 0x218
    u8 mPad219[0x7];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
};

void Fn_7100716B44(Obj716B44* self, u64 a1) __asm__("Fn_7100716B44");

// 0x7100716B44
void Fn_7100716B44(Obj716B44* self, u64 a1) {
    // frame: entry sp - 0x90
    alignas(16) u8 frame[0x30];
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_71017CC250;
    self->mUnk70 = G_7100F7656C;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100C08ECC;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x58);
    At<u64>(self, 0x130) = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk120 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk128 = 0xFFFFFFFF;
    self->mUnk110 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk118 = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk160 = 0x0;
    self->mUnk168 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk17C = 0x0;
    self->mUnk18C = 0x0;
    self->mUnk19C = 0x0;
    self->mUnk1AC = 0x0;
    self->mUnk1BC = 0x0;
    self->mUnk1C4 = 0x0;
    self->mUnk1CC = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk240 = 0x0;
    self->mUnk248 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>(self, 0x250) = 0x0;
    At<u32>(self, 0x253) = 0x0;
    Fn_7100716E74((u8*)self + 0x130);
    u64 v1 = self->mUnk30;
    At<void*>(frame, 0x8) = (u8*)self + 0x130;
    u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x98);
    Pair2 p3 = Fn_7100716EF0((u64)((u64)self + 0x130), v2);
    u64 y3 = p3.y;
    u64 v3 = self->mUnk30;
    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x98);
    if (!((u32)v4 == 0)) {
        u64 v5 = At<u64>((void*)v3, 0xA0);  // cold
        u64 t16 = (u64)(v5 + (v4 << 4));  // cold
        u64 l1 = v5;  // cold
        for (;;) {  // cold
            u64 v6 = At<u64>((void*)l1, 0x0);
            u64 v7 = At<u64>((void*)l1, 0x8);
            At<u64>(frame, 0x20) = v6;
            At<u64>(frame, 0x28) = v7;
            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v8 = At<u64>(frame, 0x20);
            u32 m22;
            u64 m24;
            u64 m23;
            if (v8 == 0) {
                At<u8>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m22 = 0x1;  // cold
                m24 = 0x0;  // cold
                m23 = v0;  // cold
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x28);
                new ((frame + 0x10)) Result(((Result (*)(u64, void*))v10)(v8, (frame + 0x20)));
                u32 v11 = (u32)At<u8>(frame, 0x10);
                u32 m19;
                u64 m21;
                u64 m20;
                if (v11 == 0) {
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m19 = 0x1;  // cold
                    m21 = 0x0;  // cold
                    m20 = v0;  // cold
                } else {
                    u64 v12 = At<u64>(frame, 0x18);
                    At<u8>(frame, 0x10) = 0x0;
                    u32 m16;
                    u64 m18;
                    u64 m17;
                    if (v12 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m16 = 0x1;  // cold
                        m18 = 0x0;  // cold
                        m17 = v0;  // cold
                    } else {
                        u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r5, 0x8) = 0x1;
                        At<void*>((void*)r5, 0x0) = G_71017CC2C8;
                        At<u64>((void*)r5, 0x10) = v12;
                        m16 = 0x0;
                        m18 = v12;
                        m17 = r5;
                    }
                    m19 = m16;
                    m21 = m18;
                    m20 = m17;
                }
                m22 = m19;
                m24 = m21;
                m23 = m20;
            }
            u32 v13 = (u32)At<u8>(frame, 0x10);
            if (v13 != 0) {
                u64 v14 = At<u64>(frame, 0x18);  // cold
                if (!(v14 == 0)) {  // cold
                    u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                    ((void (*)(u64))v16)(v14);  // cold
                }
            }
            if (!(((m22 >> 0) & 1) != 0)) {
                u32 v17 = At<u32>(self, 0x130);
                u32 v18 = At<u32>(self, 0x134);
                u32 m27;
                if ((s32)v17 >= (s32)v18) {
                    u64 v19 = At<u64>(frame, 0x8);  // warm 1
                    u32 t33 = (u32)(v18 << 1);  // warm 1
                    u32 t34 = (u32)((v18 == 0x0u) ? 0x4u : t33);  // warm 1
                    u64 t35 = (u64)(s32)t34;  // warm 1
                    Fn_7100716EF0(v19, t35);  // warm 1
                    u32 v20 = At<u32>((void*)v19, 0x0);  // warm 1
                    m27 = v20;  // warm 1
                } else {
                    m27 = v17;
                }
                u64 v21 = self->mUnk138;
                u32 t36 = (u32)(m27 + 0x1u);
                At<u32>(self, 0x130) = t36;
                u64 t37 = (u64)(v21 + ((u64)(s32)m27 << 4));
                At<u64>((void*)t37, 0x0) = m24;
                At<u64>((void*)t37, 0x8) = m23;
                __atomic_add_fetch((u32*)((u8*)m23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefCold((void*)m23);
            ReleaseRefAtCold((u8*)frame + 0x28);
            if ((u64)((u64)l1 + 0x10) != t16) {
                l1 = (u64)((u64)l1 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
}
