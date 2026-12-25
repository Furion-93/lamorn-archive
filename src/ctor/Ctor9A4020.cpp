// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71003D9D9C(u64, u64, void*) __asm__("Fn_71003D9D9C");
u64 Fn_71009A4138(void*, u64, f32) __asm__("Fn_71009A4138");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_SharedHandlerList_Dispatch(u64, u64, void*) __asm__("_ZN17SharedHandlerList8DispatchEPvS0_");

struct Obj9A4020 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
};

void Fn_71009A4020(Obj9A4020* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71009A4020");

// 0x71009A4020
void Fn_71009A4020(Obj9A4020* self, u64 a1, u64 a2, f32 f0) {
    if ((u32)a2 == 0x2u) {
        u32 v0 = self->mUnk8C;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);  // cold
        if (!ent0) {  // cold
            m3 = 0x0;
        } else {  // cold
            u64 m1;
            u64 m0;
            u64 v1 = (u64)ent0;
            m0 = v1;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;  // cold
        u64 r0 = Fn_CastEntity575D28(m6);  // cold
        u32 v4 = At<u32>(self, 0xA0);  // cold
        if (!(v4 == 0x1344B4AAu)) {  // cold
            Fn_71003D9D9C(r0, a1, (u8*)self + 0xA0);
            u64 r2 = Fn_71001CFE90();
            At<Copy4<20>>(self, 0xA0) = At<Copy4<20>>((void*)r2, 0x0);
        }
        u64 v8 = self->mUnk30;  // cold
        u32 v9 = (u32)At<u8>((void*)v8, 0x5D);  // cold
        if (v9 == 0) {  // cold
            u32 v10 = (u32)At<u8>((void*)v8, 0x5E);  // cold
            if (v10 == 0) {  // cold
                return;
            } else {  // cold
                Fn_SharedHandlerList_Dispatch(r0, a1, (u8*)self + 0xB4);
                return;
            }
        } else {  // cold
            u64 v11 = self->mUnk20;
            u64 v12 = At<u64>((void*)v11, 0x38);
            Fn_SharedHandlerList_Dispatch(r0, a1, (u8*)v12 + 0x3C);
            return;
        }
    } else {
        if ((u32)a2 == 0) {
            Fn_71009A4138(self, a1, f0);  // cold
            return;  // cold
        } else {
            return;
        }
    }
}
