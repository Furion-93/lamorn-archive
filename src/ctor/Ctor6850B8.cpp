// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_710070F3E0(u64, u64) __asm__("Fn_710070F3E0");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 CastEntity351F24(u64) __asm__("_Z16CastEntity351F24P10EntityBase");
u64 CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");

struct Obj6850B8 {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u32 mUnk68;  // 0x68
};

void Fn_71006850B8(Obj6850B8* self, u64 a1, u64 a2) __asm__("Fn_71006850B8");

// 0x71006850B8
void Fn_71006850B8(Obj6850B8* self, u64 a1, u64 a2) {
    if (self->mUnk68 != (u32)a2) {
        self->mUnk68 = (u32)a2;  // cold
        if ((u32)a2 == 0) {  // cold
            CEntityComponent_SendState(self, 0x42F829DF, a1);  // cold
            return;  // cold
        }  // cold
        if ((u32)a2 == 2) {  // warm 10
            CEntityComponent_SendState(self, 0xD93B382C, a1);  // warm 10
            return;  // warm 10
        }  // warm 10
        if ((u32)Opaque(a2) == 3) {
            u32 v1 = self->mUnk50;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
            m3 = !ent0 ? 0 : (u64)ent0;
            m6 = m3;
            u64 r2 = CastEntity351F24(m6);
            if (r2 != 0) {
                Fn_710070F3E0(r2, a1);
            }
            u32 v5 = self->mUnk60;
            u64 m16;
            u64 m13;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);
            m13 = !ent1 ? 0 : (u64)ent1;
            m16 = m13;
            u64 r4 = CastEntity4F06AC(m16);
            if (r4 != 0) {
                At<u8>(r4, 0x116) = 0;
            }
        }
        return;
    }
}
