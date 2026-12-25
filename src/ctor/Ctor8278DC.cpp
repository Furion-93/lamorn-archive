// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BEE704[] __asm__("g_7100BEE704");
extern u8 G_7100F4F0DC[] __asm__("g_7100F4F0DC");
extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_710064FEF4(void*, void*) __asm__("Fn_710064FEF4");
void Fn_71006850B8(void*, void*, u32) __asm__("Fn_71006850B8");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 Fn_CastEntity5697D4(u64) __asm__("_Z16CastEntity5697D4P10EntityBase");
u64 Fn_CastEntity5FD19C(u64) __asm__("_Z16CastEntity5FD19CP10EntityBase");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_Params827B48_Load(void*, u64) __asm__("_ZN12Params827B484LoadEv");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj8278DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x34];
    u8 mUnk6C;  // 0x6C
};

u64 Init8278DC(Obj8278DC* self, u8* a1, f32 f0);

// 0x71008278DC
u64 Init8278DC(Obj8278DC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m14;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = (u64)((u64)v0 + 0x40);
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x38) = l5;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l5, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x38);  // cold
                u64 v5 = At<u64>((void*)v0, 0x58);  // cold
                u32 v6 = At<u32>((void*)v0, 0x50);  // cold
                m5 = (u64)v6;  // cold
                m2 = 0x30;  // cold
                m3 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m4 = v4;  // cold
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
                m4 = l5;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m1 == t0) {
                m7 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m14 = m7;
    } else {
        m14 = (u64)(u64)a1;
    }
    u64 r1 = Fn_Params827B48_Load(self, m14);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 1
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>((void*)v7, 0xF0);
        u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m25;
        if ((u32)v9 == 0) {
            u64 t1 = (u64)(v8 + (v9 << 2));
            u64 m16;
            if (v8 == t1) {
                m16 = (u64)(u64)G_71013CE3C0;  // warm 2
            } else {
                u64 v10 = At<u64>((void*)v7, 0xB0);
                u64 t2 = (u64)(v8 - v8);
                u64 t3 = (u64)(v10 + t2);
                m16 = t3;
            }
            m25 = m16;
        } else {
            u64 t4 = (u64)(v9 << 2);
            u64 m19;
            u64 l7 = v8;
            u64 l8 = t4;
            for (;;) {
                u32 v11 = At<u32>((void*)l7, 0x0);
                if (v11 == 0x8F6C4769u) {
                    u64 t5 = (u64)&((f32*)(v8))[v9];
                    if (l7 == t5) {
                        m19 = (u64)(u64)G_71013CE3C0;  // warm 3
                        break;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0xB0);
                        u64 t6 = (u64)(l7 - v8);
                        u64 t7 = (u64)(v12 + t6);
                        m19 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t8;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m19 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m25 = m19;
        }
        u32 v13 = At<u32>((void*)m25, 0x0);
        void* m33;
        u64 m31;
        if ((u32)(v13 + 0x1u) == 0) {
            m33 = a1;
            m31 = r1;
        } else {
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v13);
            u64 r4 = Fn_CastEntity5697D4(r3);
            u64 m29;
            if (r4 == 0) {
                m29 = r4;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100BEE704;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r5 = Fn_IdCallbackOwner40DB38_Add(r4, (frame + 0x0), 0x1);
                m29 = r5;
            }
            m33 = a1;
            m31 = m29;
        }
        u64 v14 = At<u64>((void*)v7, 0xF0);
        u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m43;
        if ((u32)v15 == 0) {
            u64 t9 = (u64)(v14 + (v15 << 2));
            u64 m34;
            if (v14 == t9) {
                m34 = (u64)(u64)G_71013CE3C0;  // warm 4
            } else {
                u64 v16 = At<u64>((void*)v7, 0xB0);
                u64 t10 = (u64)(v14 - v14);
                u64 t11 = (u64)(v16 + t10);
                m34 = t11;
            }
            m43 = m34;
        } else {
            u64 t12 = (u64)(v15 << 2);
            u64 m37;
            u64 l9 = v14;
            u64 l10 = t12;
            for (;;) {
                u32 v17 = At<u32>((void*)l9, 0x0);
                if (v17 == 0x7DB10F4Cu) {
                    u64 t13 = (u64)&((f32*)(v14))[v15];
                    if (l9 == t13) {
                        m37 = (u64)(u64)G_71013CE3C0;  // warm 5
                        break;
                    } else {
                        u64 v18 = At<u64>((void*)v7, 0xB0);
                        u64 t14 = (u64)(l9 - v14);
                        u64 t15 = (u64)(v18 + t14);
                        m37 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t16;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m37 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m43 = m37;
        }
        u32 v19 = At<u32>((void*)m43, 0x0);
        u64 m49;
        if ((u32)(v19 + 0x1u) == 0) {
            m49 = m31;
        } else {
            u64 r6 = Fn_710033F0D8((u8*)m33 + 0x38, (u64)v19);
            u64 r7 = Fn_CastEntity5FD19C(r6);
            u64 m47;
            if (r7 == 0) {
                m47 = r7;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100F4F0DC;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r8 = Fn_71003AFF20(r7, (frame + 0x0));
                m47 = r8;
            }
            m49 = m47;
        }
        u64 v20 = self->mUnk30;
        u32 v21 = At<u32>((void*)v20, 0x30);
        u64 m53;
        if (v21 != 0) {
            u64 m51;  // warm 6
            if (v21 != 0x3u) {  // warm 6
                if (v21 == 0x1u) {  // warm 6
                    self->mUnk6C = (u8)v21;  // warm 6
                } else {
                    if (!(v21 != 0x2u)) {  // warm 7
                        self->mUnk6C = 0x0;  // warm 7
                    }
                }
                m51 = m49;  // warm 8
            } else {
                self->mUnk6C = 0x0;  // warm 9
                Fn_71006850B8(self, m33, 0x3);  // warm 9
                u64 r10 = Fn_710064FEF4(self, m33);  // warm 9
                m51 = r10;  // warm 9
            }
            m53 = m51;  // warm 10
        } else {
            u64 v22 = self->mUnk20;
            u64 v23 = At<u64>((void*)v22, 0x38);
            f32 v24 = At<f32>((void*)v23, 0x14);
            f32 v25 = G_71013BE6A4;
            u32 t17 = (u32)((v24 < v25) ? 1 : 0);
            self->mUnk6C = (u8)t17;
            m53 = m49;
        }
        return m53;
    }
}
