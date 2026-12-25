// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100974C6C(void*, u64) __asm__("Fn_7100974C6C");
u64 Fn_71009ACD5C(u64, void*) __asm__("Fn_71009ACD5C");
void Fn_71009ACD84(void*, u64) __asm__("Fn_71009ACD84");
void Fn_TimersAF3534_Clear(u64, u64) __asm__("_ZN12TimersAF35345ClearEP12StateContext");

struct Obj9ACC44 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
};

void Get9ACC44(Obj9ACC44* self, u64 a1, u32 a2);

// 0x71009ACC44
void Get9ACC44(Obj9ACC44* self, u64 a1, u32 a2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        if ((u32)a2 != 0x1u) {
            Fn_7100974C6C(self, a1);
        } else {
            Fn_71009ACD84(self, a1);
        }
        u64 v1 = self->mUnk48;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u32 t1 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            ((void (*)(u64, void*, u64))v3)(v1, (u8*)self + 0x40, (u64)t1);
        }
        u32 v4 = self->mUnk80;
        u64 m19;
        u64 m15;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0xC0281AE7u);
        if (!ent0) {
            m15 = 0x0;
        } else {
            u64 m11;
            u64 m7;
            u64 m4;
            u64 v5 = (u64)ent0;
            m4 = v5;
            m7 = m4;
            m11 = m7;
            m15 = m11;
        }
        m19 = m15;
        void* m24;
        if ((u32)a2 != 0x1u) {
            f32 v10 = At<f32>((void*)m19, 0x90);
            if (v10 > 0.0f) {
                Fn_TimersAF3534_Clear(m19, a1);  // warm 300
            }
            u64 v11 = self->mUnk30;
            m24 = (u8*)v11 + 0x38;
        } else {
            u64 v12 = self->mUnk30;
            m24 = (u8*)v12 + 0x8;
        }
        Fn_71009ACD5C(m19, m24);
        return;
    }
}
