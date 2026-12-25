// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100787E40(u64, u64) __asm__("Fn_7100787E40");
void Fn_7100823A04(void*, u64) __asm__("Fn_7100823A04");

struct Obj79A4A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710079A4A0(Obj79A4A0* self, u64 a1, u8* a2) __asm__("Fn_710079A4A0");

// 0x710079A4A0
void Fn_710079A4A0(Obj79A4A0* self, u64 a1, u8* a2) {
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v1 = At<u32>(a2, 0x0);
    EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v1, 0x7AA90231u);
    if (ent0) {
        u64 v2 = (u64)ent0;
        u64 v7 = At<u64>((void*)v2, 0x20);
        u64 r1 = Fn_7100787E40(a1, v7);
        if (r1 == 0) {
        } else {
            u64 v8 = At<u64>((void*)r1, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x80);
            u64 r2 = ((u64 (*)(u64))v9)(r1);
            Fn_7100823A04(self, r2);
            u64 v10 = self->mUnk00;
            if (v10 == 0) {
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r4 = ((u64 (*)(u64))v12)(v10);
                if ((u32)r4 == 0xBA0B192Cu) {
                } else {
                    u64 v13 = self->mUnk08;
                    u32 m3;
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3 = t9;
                    if ((s32)m3 > (s32)0x0u) {
                    } else {
                        u64 v14 = self->mUnk08;
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x8);
                        ((u64 (*)(u64))v16)(v14);
                    }
                    self->mUnk00 = 0x0;
                    self->mUnk08 = v0;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
            }
        }
    }
}
