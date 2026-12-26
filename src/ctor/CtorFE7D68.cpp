// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F020B0(void*) __asm__("Fn_7100F020B0");
u64 Fn_7100FE8110(void*, u64, void*) __asm__("Fn_7100FE8110");
u64 Fn_71010307DC(void*, u64, u32, void*) __asm__("Fn_71010307DC");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFE7D68 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u64 GetFE7D68(ObjFE7D68* self, u64 a1, u8* a2);

// 0x7100FE7D68
u64 GetFE7D68(ObjFE7D68* self, u64 a1, u8* a2) {
    if (At<u8>(a2, 0) != 7) {
        return (u64)self;  // cold
    } else {
        u64 r0 = Fn_7100F020B0(a2);  // cold
        if ((u32)r0 > 0xCu) {  // cold
            return r0;  // cold
        } else {  // cold
            switch ((u32)r0) {  // cold
            case 0:
                {
                    return CEntityComponent_SendState(self, 0xEECE00A4, a1);
                }
            case 1:
                {
                    return CEntityComponent_SendState(self, 0xDFA4C65C, a1);
                }
            case 2:
                {
                    return CEntityComponent_SendState(self, 0xDAF524A6, a1);
                }
            case 3:
                {
                    CEntityComponent_SendState(self, 0x76AD310D, a1);
                    return Fn_71010307DC((u8*)self + 0x38, a1, (u64)self->mUnk18, a2);
                }
            case 4:
                {
                    return CEntityComponent_SendState(self, 0x150E220F, a1);
                }
            case 5:
                {
                    return CEntityComponent_SendState(self, 0xAF6AA9C4, a1);
                }
            case 6:
                {
                    return Fn_7100FE8110(self, a1, a2);
                }
            case 7:
                {
                    CEntityComponent_SendState(self, 0x8A32E525, a1);
                    return Fn_71010307DC((u8*)self + 0x38, a1, (u64)self->mUnk18, a2);
                }
            case 8:
                {
                    CEntityComponent_SendState(self, 0xE1ABC70C, a1);
                    return Fn_71010307DC((u8*)self + 0x38, a1, (u64)self->mUnk18, a2);
                }
            case 9:
                {
                    CEntityComponent_SendState(self, 0x578AFE54, a1);
                    return Fn_71010307DC((u8*)self + 0x38, a1, (u64)self->mUnk18, a2);
                }
            case 10:
                {
                    CEntityComponent_SendState(self, 0xF1461D1C, a1);
                    return Fn_71010307DC((u8*)self + 0x38, a1, (u64)self->mUnk18, a2);
                }
            case 11:
                {
                    return CEntityComponent_SendState(self, 0x638FE51, a1);
                }
            case 12:
                {
                    return CEntityComponent_SendState(self, 0x55036D84, a1);
                }
            }
        }
    }
}
