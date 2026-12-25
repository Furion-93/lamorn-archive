// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE890[] __asm__("g_71013BE890");
extern u8 G_71013BEB18[] __asm__("g_71013BEB18");
extern u8 G_71013BEB74[] __asm__("g_71013BEB74");
extern u8 G_71013BED74[] __asm__("g_71013BED74");
extern u8 G_71013BEF10[] __asm__("g_71013BEF10");
void Fn_71006F3D4C(void*, u64, u32) __asm__("Fn_71006F3D4C");
void Fn_71006F3E8C(void*, u64, u64) __asm__("Fn_71006F3E8C");
void Fn_71006F3FA4(void*, u64, u64) __asm__("Fn_71006F3FA4");
void Fn_71006F4050(u64) __asm__("Fn_71006F4050");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CallListeners727A40(void*, u64, u64) __asm__("_Z19CallListeners727A40P18ListenerList727A40Pvb");

struct Obj6F3AB4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x84];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
};

u64 Fn_71006F3AB4(Obj6F3AB4* self, u64 a1, u64 a2) __asm__("Fn_71006F3AB4");

// 0x71006F3AB4
u64 Fn_71006F3AB4(Obj6F3AB4* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnkD8;
    self->mUnkD8 = (u32)a2;
    u32 t0 = (u32)(v0 + 0x1u);
    u32 t1 = (u32)(0xEu >> (t0 & 31));
    u32 t2 = (u32)((t0 < 0x6u) ? 1 : 0);
    u32 t3 = (u32)(t2 & t1);
    if ((u32)a2 > 0x4u) {
        if (t3 != 0) {
            return Fn_CallListeners727A40((u8*)self + 0x80, a1, 0x0);
        } else {
            return (u64)(u64)self;
        }
    } else {
        void* m36;
        switch ((u32)a2) {
        case 4:
            {
                Fn_71006F3D4C(self, a1, 0x1);
                Fn_71006F3E8C(self, a1, 0x1);
                Fn_71006F3FA4(self, a1, 0x0);
                u64 v1 = self->mUnk48;
                if (!(v1 == 0)) {
                    u64 v2 = At<u64>((void*)v1, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x10);
                    ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x40, 0x0);
                }
                self->mUnkD4 = 0x0;
                m36 = G_71013BE890;
            }
            break;
        case 3:
            {
                Fn_71006F3D4C(self, a1, 0x1);
                Fn_71006F3E8C(self, a1, 0x0);
                Fn_71006F3FA4(self, a1, 0x0);
                u64 v4 = self->mUnk48;
                if (!(v4 == 0)) {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v5 & 0xF8u);
                    u64 v6 = At<u64>((void*)v4, 0x0);
                    u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    ((void (*)(u64, void*, u64))v7)(v4, (u8*)self + 0x40, (u64)t5);
                }
                self->mUnkD4 = 0x0;
                m36 = G_71013BEF10;
            }
            break;
        case 0:
            {
                Fn_71006F3D4C(self, a1, 0x1);
                Fn_71006F3E8C(self, a1, 0x1);
                Fn_71006F3FA4(self, a1, 0x1);
                u64 v8 = self->mUnk48;
                if (!(v8 == 0)) {
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    ((void (*)(u64, void*, u64))v10)(v8, (u8*)self + 0x40, 0x0);
                }
                self->mUnkD4 = 0x0;
                Fn_71006F4050(a1);
                m36 = G_71013BEB74;
            }
            break;
        case 1:
            {
                Fn_71006F3D4C(self, a1, 0x0);
                Fn_71006F3E8C(self, a1, 0x0);
                Fn_71006F3FA4(self, a1, 0x1);
                u64 v11 = self->mUnk48;
                if (!(v11 == 0)) {
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    ((void (*)(u64, void*, u32))v13)(v11, (u8*)self + 0x40, 0x0);
                }
                self->mUnkD4 = 0x0;
                Fn_71006F4050(a1);
                m36 = G_71013BED74;
            }
            break;
        case 2:
            {
                Fn_71006F3D4C(self, a1, 0x0);
                Fn_71006F3E8C(self, a1, 0x0);
                Fn_71006F3FA4(self, a1, 0x1);
                u64 v14 = self->mUnk48;
                if (!(v14 == 0)) {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    ((void (*)(u64, void*, u32))v16)(v14, (u8*)self + 0x40, 0x0);
                }
                self->mUnkD4 = 0x0;
                m36 = G_71013BEB18;
            }
            break;
        }
        u32 v17 = At<u32>((void*)m36, 0x0);
        u64 r23 = Fn_CEntityComponent_SendState(self, (u64)v17, a1);
        u32 v18 = self->mUnkD8;
        if (v18 <= 0x2u) {
            if (((t3 >> 0) & 1) != 0) {
                return r23;
            } else {
                return Fn_CallListeners727A40((u8*)self + 0x80, a1, 0x1);
            }
        } else {
            if (t3 != 0) {
                return Fn_CallListeners727A40((u8*)self + 0x80, a1, 0x0);
            } else {
                return r23;
            }
        }
    }
}
