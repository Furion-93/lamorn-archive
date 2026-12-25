// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710070F3E0(u64, u64) __asm__("Fn_710070F3E0");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity351F24(u64) __asm__("_Z16CastEntity351F24P10EntityBase");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");

struct Obj6850B8 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u32 mUnk68;  // 0x68
};

void Fn_71006850B8(Obj6850B8* self, u64 a1, u64 a2) __asm__("Fn_71006850B8");

// 0x71006850B8
void Fn_71006850B8(Obj6850B8* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk68;
    if (v0 != (u32)a2) {
        self->mUnk68 = (u32)a2;  // cold
        if ((u32)a2 == 0) {  // cold
            Fn_CEntityComponent_SendState(self, 0x42F829DF, a1);  // cold
            return;  // cold
        } else {  // cold
            if ((u32)a2 == 0x2u) {  // warm 10
                Fn_CEntityComponent_SendState(self, 0xD93B382C, a1);  // warm 10
                return;  // warm 10
            } else {  // warm 10
                if (!((u32)a2 != 0x3u)) {
                    u32 v1 = self->mUnk50;
                    u64 m6;
                    u64 m3;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
                    if (!ent0) {
                        m3 = 0x0;
                    } else {
                        u64 m1;
                        u64 m0;
                        u64 v2 = (u64)ent0;
                        m0 = v2;
                        m1 = m0;
                        m3 = m1;
                    }
                    m6 = m3;
                    u64 r2 = Fn_CastEntity351F24(m6);
                    if (!(r2 == 0)) {
                        Fn_710070F3E0(r2, a1);
                    }
                    u32 v5 = self->mUnk60;
                    u64 m16;
                    u64 m13;
                    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);
                    if (!ent1) {
                        m13 = 0x0;
                    } else {
                        u64 m11;
                        u64 m10;
                        u64 v6 = (u64)ent1;
                        m10 = v6;
                        m11 = m10;
                        m13 = m11;
                    }
                    m16 = m13;
                    u64 r4 = Fn_CastEntity4F06AC(m16);
                    if (!(r4 == 0)) {
                        At<u8>((void*)r4, 0x116) = 0x0;
                    }
                }
                return;
            }
        }
    } else {
        return;
    }
}
