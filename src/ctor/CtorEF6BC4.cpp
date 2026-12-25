// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
u64 Fn_710083BFA0(u64, u64) __asm__("Fn_710083BFA0");
void Fn_7100EF6E1C(u64, void*, u64) __asm__("Fn_7100EF6E1C");
void Fn_7100EF6E74(void*, u64, void*) __asm__("Fn_7100EF6E74");
void Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");

struct ObjEF6BC4 {
    u32 mUnk00;  // 0x00
};

u32 InitEF6BC4(ObjEF6BC4* self, u64 a1, u8* a2, u32 a3);

// 0x7100EF6BC4
u32 InitEF6BC4(ObjEF6BC4* self, u64 a1, u8* a2, u32 a3) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 r0 = Fn_710083BFA0(a1, v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r1 = Fn_7100257228(v2);
        if (!(r1 == 0)) {
            u64 r2 = Fn_FindEntityRecord556F30(r1, a1);
            if (!(r2 == 0)) {
                Fn_MotionOwner269CF0_ResetMotion(r2);
                Fn_DirtyVec3Owner_SetVecD4((u8*)r2 + 0x10, G_71013BFA7C);
            }
        }
        u32 t0 = (u32)((u32)a3 & 0xFFFFFFFEu);
        if (t0 != 0x8u) {
            Fn_7100EF6E74(self, a1, a2);
        } else {
            self->mUnk00 = 0xC;
            Fn_7100EF6E1C(a1, a2, 0xC);
        }
    }
    u32 t1 = (u32)((u32)r0 & 0x1u);
    return t1;
}
