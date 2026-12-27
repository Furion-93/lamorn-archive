// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
bool Fn_710083BFA0(u64, u64) __asm__("Fn_710083BFA0");
void Fn_7100EF6E1C(u64, void*, u64) __asm__("Fn_7100EF6E1C");
void Fn_7100EF6E74(void*, u64, void*) __asm__("Fn_7100EF6E74");
void DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 FindEntityRecord556F30(u32, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");

struct ObjEF6BC4 {
    u32 mUnk00;  // 0x00
};

u32 InitEF6BC4(ObjEF6BC4* self, u64 a1, u8* a2, u32 a3);

// 0x7100EF6BC4
[[gnu::cold]] u32 InitEF6BC4(ObjEF6BC4* self, u64 a1, u8* a2, u32 a3) {  // hot
    u64 r0 = Fn_710083BFA0(a1, At<u64>(a2, 0));
    auto rhs = 1;
    auto lhs = ((u32)r0 >> 0);
    if (!(0 == (lhs & rhs))) {
        u64 r1 = Fn_7100257228(At<u64>(At<u64>(a2, 0), 0x10));
        if (r1 != 0) {
            u64 r2 = FindEntityRecord556F30(r1, a1);  // warm 100
            if (r2 != 0) {
                MotionOwner269CF0_ResetMotion(r2);
                DirtyVec3Owner_SetVecD4((u8*)r2 + 0x10, G_71013BFA7C);
            }
        }
        if (((u32)a3 & 0xFFFFFFFEu) != 8) {
            Fn_7100EF6E74(self, a1, a2);
        } else {
            self->mUnk00 = 0xC;
            Fn_7100EF6E1C(a1, a2, 0xC);
        }
    }
    return (u32)r0 & 1;
}
