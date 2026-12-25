// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710075AE44(void*, u64) __asm__("Fn_710075AE44");
void Fn_710075B0C4(void*, u64) __asm__("Fn_710075B0C4");
u64 Fn_710075B250(u64) __asm__("Fn_710075B250");
void Fn_71007650DC(u64, u64, u32) __asm__("Fn_71007650DC");
u64 Fn_71007825F8(void*, u64) __asm__("Fn_71007825F8");

struct Obj7824D4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

u64 Init7824D4(Obj7824D4* self, u64 a1);

// 0x71007824D4
u64 Init7824D4(Obj7824D4* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u32))v3)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    if (!(v4 == 0)) {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64, void*, u32))v6)(v4, (u8*)self + 0x80, 0x0);
    }
    if (t0 == 0xD8u) {
        u64 v7 = self->mUnk30;  // warm 1
        u32 v8 = At<u32>((void*)v7, 0x6BC);  // warm 1
        if (!(v8 != 0)) {  // warm 1
            u32 v9 = At<u32>(self, 0x12C);  // warm 1
            if (!((u32)(v9 + 0x1u) != 0)) {  // warm 1
                Fn_710075B0C4(self, a1);  // warm 1
            }
        }
        return Fn_710075AE44(self, a1);  // cold
    } else {
        u32 v10 = At<u32>(self, 0x12C);  // warm 10
        u64 m30;  // warm 10
        u64 m27;  // warm 10
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);  // warm 10
        if (!ent0) {  // warm 10
            m27 = 0x0;  // cold
        } else {  // warm 10
            u64 m25;
            u64 m24;
            u64 v11 = (u64)ent0;
            m24 = v11;
            m25 = m24;
            m27 = m25;
        }
        m30 = m27;  // warm 10
        u64 r4 = Fn_710075B250(m30);  // warm 10
        if (r4 != 0) {  // warm 10
            u32 v14 = self->mUnk18;  // cold
            Fn_71007650DC(r4, a1, (u64)v14);  // cold
            At<u64>(self, 0x12C) = 0xFFFFFFFFFFFFFFFF;  // cold
        }
        return Fn_71007825F8(self, a1);  // warm 10
    }
}
