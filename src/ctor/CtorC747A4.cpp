// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710074F2C0(u64, u64) __asm__("Fn_710074F2C0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100B41220(u64) __asm__("Fn_7100B41220");
void AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");

struct ObjC747A4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x48];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x8];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x7C];
    u8 mUnkE4;  // 0xE4
};

void InitC747A4(ObjC747A4* self, u64 a1);

// 0x7100C747A4
void InitC747A4(ObjC747A4* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v1 = At<u8>(self->mUnk08, 0x15D);
    u64 m10;
    if (v1 != 0) {
        u32 v2 = self->mUnk58;  // warm 300
        u64 m6;  // warm 300
        u64 m3;  // warm 300
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // warm 300
        if (!ent0) {  // warm 300
            m3 = 0;
        } else {  // warm 300
            m3 = (u64)ent0;
        }
        m6 = m3;  // warm 300
        u64 r0 = CastBody(m6);  // warm 300
        u64 m8;  // warm 300
        if (r0 == 0) {  // warm 300
            m8 = r0;
        } else {  // warm 300
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = 0;
            AssignSelfRef74F2C8(r0, frame);
            u64 r2 = Fn_710074F2C0(r0, a1);
            m8 = r2;
        }
        m10 = m8;  // warm 300
    } else {
        m10 = (u64)self;
    }
    if (At<u8>(self->mUnk08, 0x163) != 0) {
        u32 v8 = self->mUnk64;  // cold
        u64 m18;  // cold
        u64 m15;  // cold
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v8);  // cold
        if (!ent1) {  // cold
            m15 = 0;
        } else {  // cold
            m15 = (u64)ent1;
        }
        m18 = m15;  // cold
        u64 r3 = Fn_7100B41220(m18);  // cold
        if (r3 != 0) {  // cold
            At<u8>(r3, 0xB8) = (u8)self->mUnkE4;
        }
    }

}
