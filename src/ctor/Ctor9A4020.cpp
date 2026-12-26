// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_71003D9D9C(u64, u64, void*) __asm__("Fn_71003D9D9C");
u64 Fn_71009A4138(void*, u64, f32) __asm__("Fn_71009A4138");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 SharedHandlerList_Dispatch(u64, u64, void*) __asm__("_ZN17SharedHandlerList8DispatchEPvS0_");

struct Obj9A4020 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
};

void Fn_71009A4020(Obj9A4020* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71009A4020");

// 0x71009A4020
void Fn_71009A4020(Obj9A4020* self, u64 a1, u64 a2, f32 f0) {
    if ((u32)a2 == 2) {
        u32 v0 = self->mUnk8C;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);  // cold
        if (!ent0) {  // cold
            m3 = 0;
        } else {  // cold
            m3 = (u64)ent0;
        }
        m6 = m3;  // cold
        u64 r0 = CastEntity575D28(m6);  // cold
        if (self->mUnkA0 != 0x1344B4AAu) {  // cold
            Fn_71003D9D9C(r0, a1, (u8*)self + 0xA0);
            u64 r2 = GetNoRef();
            At<Copy4<20>>(self, 0xA0) = At<Copy4<20>>(r2, 0);
        }
        u64 v8 = self->mUnk30;  // cold
        if (At<u8>(v8, 0x5D) == 0) {  // cold
            if (At<u8>(v8, 0x5E) == 0) {  // cold
                return;
            }  // cold
            SharedHandlerList_Dispatch(r0, a1, (u8*)self + 0xB4);
            return;
        }  // cold
        SharedHandlerList_Dispatch(r0, a1, At<u8*>(self->mUnk20, 0x38) + 0x3C);
        return;
    }
    if ((u32)a2 == 0) {
        Fn_71009A4138(self, a1, f0);  // cold
        return;  // cold
    }
}
