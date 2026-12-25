// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE728[] __asm__("g_71013BE728");
extern u8 G_71013BE9AC[] __asm__("g_71013BE9AC");
extern u8 G_71013BEE40[] __asm__("g_71013BEE40");
u64 Fn_710080BE4C(void*, void*) __asm__("Fn_710080BE4C");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj80BD38 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x108];
    u32 mUnk140;  // 0x140
    u8 mUnk144;  // 0x144
    u8 mPad145[0x17];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u32 mUnk160;  // 0x160
    u8 mUnk164;  // 0x164
    u8 mPad165[0x3];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u8 mUnk178;  // 0x178
};

void Init80BD38(Obj80BD38* self, u64 a1, u64 a2);

// 0x710080BD38
void Init80BD38(Obj80BD38* self, u64 a1, u64 a2) {
    u32 v0 = (u32)self->mUnk144;
    u64 m17;
    if (v0 == 0) {
        self->mUnk164 = 0x0;
        m17 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk140;
        u64 m14;
        if (v1 == 0) {
            u32 v2 = (u32)self->mUnk164;
            if (!(v2 != 0)) {
                self->mUnk164 = 0x1;
            }
            self->mUnk160 = 0x0;
            m14 = (u64)(u64)self;
        } else {
            void* m11;
            void* m10;
            if ((((u32)a2 >> 0) & 1) != 0) {
                u64 v3 = self->mUnk30;
                f32 v4 = At<f32>((void*)v3, 0x1C);
                self->mUnk168 = v4;
                m11 = G_71013BE9AC;
                m10 = (u8*)self + 0x16C;
            } else {
                u64 v5 = self->mUnk30;
                u64 r0 = Fn_710080BE4C((u8*)v5 + 0x18, (u8*)self + 0x140);
                void* m6;
                void* m5;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    u64 v6 = self->mUnk30;
                    f32 v7 = At<f32>((void*)v6, 0x1C);
                    self->mUnk168 = v7;
                    m6 = G_71013BE9AC;
                    m5 = (u8*)self + 0x16C;
                } else {
                    u32 v8 = (u32)self->mUnk178;
                    u64 v9 = self->mUnk30;
                    void* m3;
                    void* m2;
                    if (v8 == 0) {
                        f32 v10 = At<f32>((void*)v9, 0x1C);
                        self->mUnk168 = v10;
                        m3 = G_71013BE728;
                        m2 = (u8*)self + 0x16C;
                    } else {
                        f32 v11 = At<f32>((void*)v9, 0x20);
                        self->mUnk170 = v11;
                        m3 = G_71013BEE40;
                        m2 = (u8*)self + 0x174;
                    }
                    m6 = m3;
                    m5 = m2;
                }
                m11 = m6;
                m10 = m5;
            }
            u32 v12 = At<u32>((void*)m11, 0x0);
            At<u8>((void*)m10, 0x0) = 0x1;
            Fn_CEntityComponent_SendState(self, (u64)v12, a1);
            u64 r2 = Fn_CEntityComponent_SendState(self, 0x5D9CC18F, a1);
            u32 v13 = (u32)self->mUnk144;
            if (v13 == 0) {
                self->mUnk164 = 0x0;
            } else {
                u32 v14 = self->mUnk140;
                u32 v15 = (u32)self->mUnk164;
                if (!(v15 != 0)) {
                    self->mUnk164 = 0x1;
                }
                self->mUnk160 = v14;
            }
            m14 = r2;
        }
        m17 = m14;
    }
    self->mUnk144 = 0x0;
    self->mUnk15C = 0x0;

}
