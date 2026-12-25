// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101A7D6EC __asm__("g_7101A7D6EC");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_710070F510(u64, void*) __asm__("Fn_710070F510");
u64 Fn_7100B47B1C(u64, void*) __asm__("Fn_7100B47B1C");
u64 Fn_7100B47B6C(u64) __asm__("Fn_7100B47B6C");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjB479C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x21];
    u8 mUnkAD;  // 0xAD
};

u64 InitB479C0(ObjB479C0* self, u8* a1);

// 0x7100B479C0
u64 InitB479C0(ObjB479C0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    self->mUnk88 = v6;
    if ((u32)(v6 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 v7 = self->mUnk30;
        u32 v8 = (u32)At<u8>((void*)v7, 0x3C);
        u64 m19;
        if (v8 != 0) {
            u64 r2 = Fn_7100B47B1C(v0, a1);
            if (!(r2 == 0)) {
                Fn_710070F510(r2, a1);
            }
            u64 v9 = At<u64>(a1, 0x6F02B0);
            u64 r4 = Fn_7100B47B6C(v9);
            u64 m15;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m15 = r4;
            } else {
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>(a1, 0x6F02B0);
                u64 v12 = At<u64>((void*)v10, 0x38);
                u64 v13 = At<u64>((void*)v12, 0x3C);
                u32 v14 = At<u32>((void*)v12, 0x44);
                At<u64>(frame, 0x0) = v13;
                At<u32>(frame, 0x8) = v14;
                Fn_71002DB3E0(v11, (frame + 0x0));
                u64 v15 = self->mUnk20;
                u64 r6 = Fn_Mover675764_SetPosition(v15, (frame + 0x0));
                m15 = r6;
            }
            u32 v16 = (u32)self->mUnkAD;
            u64 m17;
            if (v16 != 0) {
                m17 = m15;
            } else {
                self->mUnkAD = 0x1;
                u32 v17 = G_7101A7D6EC;
                u64 r7 = Fn_CEntityComponent_SendState(self, (u64)v17, a1);
                m17 = r7;
            }
            m19 = m17;
        } else {
            m19 = v0;
        }
        return m19;
    }
}
