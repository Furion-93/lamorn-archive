// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710029DFD4(u64, u64) __asm__("Fn_710029DFD4");
u64 Fn_7100863E9C(u64, u64) __asm__("Fn_7100863E9C");

struct Obj29DEA8 {
    u8 mPad0[0xEC];
    u32 mUnkEC;  // 0xEC
};

void Fn_710029DEA8(Obj29DEA8* self, u64 a1, u64 a2) __asm__("Fn_710029DEA8");

// 0x710029DEA8
void Fn_710029DEA8(Obj29DEA8* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkEC;
    if (v0 != (u32)a2) {
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);  // cold
        if (ent0) {  // cold
            u64 v1 = (u64)ent0;
            u64 v4 = At<u64>((void*)v1, 0x0);
            At<u64>(frame, 0x8) = v1;
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(v1);
            u64 v6 = At<u64>(frame, 0x8);
            if (!((u32)r0 != 0xCEA32A41u)) {
                Fn_7100863E9C(v6, a1);
            }
        }
        self->mUnkEC = (u32)a2;  // cold
        if ((u32)((u32)a2 + 0x1u) == 0) {  // cold
            return;
        } else {  // cold
            EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, a2);
            if (!ent1) {
                return;
            } else {
                u64 v7 = (u64)ent1;
                u64 v10 = At<u64>((void*)v7, 0x0);
                At<u64>(frame, 0x8) = v7;
                u64 v11 = At<u64>((void*)v10, 0x10);
                u64 r2 = ((u64 (*)(u64))v11)(v7);
                u64 v12 = At<u64>(frame, 0x8);
                if ((u32)r2 != 0xCEA32A41u) {
                    return;
                } else {
                    Fn_710029DFD4(v12, a1);
                    return;
                }
            }
        }
    } else {
        return;
    }
}
