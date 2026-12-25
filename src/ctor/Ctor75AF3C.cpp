// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710075B250(u64) __asm__("Fn_710075B250");
u64 Fn_710075B2B4(u64, u64, u32) __asm__("Fn_710075B2B4");
u64 Fn_710075BCF4(void*, u64) __asm__("Fn_710075BCF4");

struct Obj75AF3C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF4];
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x170];
    u8 mUnk2A0;  // 0x2A0
};

void Fn_710075AF3C(Obj75AF3C* self, u64 a1) __asm__("Fn_710075AF3C");

// 0x710075AF3C
void Fn_710075AF3C(Obj75AF3C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk2A0;
    if (v0 != 0) {
        return;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x6E1);
        if (v2 != 0) {
            u32 v3 = self->mUnk12C;  // cold
            u64 m6;  // cold
            u64 m3;  // cold
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);  // cold
            if (!ent0) {  // cold
                m3 = 0x0;
            } else {  // cold
                u64 m1;
                u64 m0;
                u64 v4 = (u64)ent0;
                m0 = v4;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;  // cold
            u64 r0 = Fn_710075B250(m6);  // cold
            if (!(r0 == 0)) {  // cold
                Fn_710075B2B4(r0, a1, 0x0);
            }
            Fn_710075BCF4(self, a1);  // cold
            return;  // cold
        } else {
            u32 v7 = (u32)At<u8>((void*)v1, 0x6E0);
            if (v7 != 0) {
                u32 v8 = self->mUnk12C;  // warm 300
                u64 m17;  // warm 300
                u64 m14;  // warm 300
                EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v8);  // warm 300
                if (!ent1) {  // warm 300
                    m14 = 0x0;
                } else {  // warm 300
                    u64 m12;
                    u64 m11;
                    u64 v9 = (u64)ent1;
                    m11 = v9;
                    m12 = m11;
                    m14 = m12;
                }
                m17 = m14;  // warm 300
                u64 r3 = Fn_710075B250(m17);  // warm 300
                if (r3 == 0) {  // warm 300
                    return;
                } else {  // warm 300
                    u64 r4 = Fn_710075B2B4(r3, a1, 0x1);
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        return;
                    } else {
                        Fn_710075BCF4(self, a1);
                        return;
                    }
                }
            } else {
                return;
            }
        }
    }
}
