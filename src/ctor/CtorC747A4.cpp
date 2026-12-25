// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710074F2C0(u64, u64) __asm__("Fn_710074F2C0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100B41220(u64) __asm__("Fn_7100B41220");
void Fn_AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");

struct ObjC747A4 {
    u8 mPad0[0x8];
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
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x15D);
    u64 m10;
    if (v1 != 0) {
        u32 v2 = self->mUnk58;  // warm 300
        u64 m6;  // warm 300
        u64 m3;  // warm 300
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // warm 300
        if (!ent0) {  // warm 300
            m3 = 0x0;
        } else {  // warm 300
            u64 m1;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;  // warm 300
        u64 r0 = Fn_71007C0AA8(m6);  // warm 300
        u64 m8;  // warm 300
        if (r0 == 0) {  // warm 300
            m8 = r0;
        } else {  // warm 300
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_AssignSelfRef74F2C8(r0, (frame + 0x0));
            u64 r2 = Fn_710074F2C0(r0, a1);
            m8 = r2;
        }
        m10 = m8;  // warm 300
    } else {
        m10 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0x163);
    u64 m20;
    if (v7 != 0) {
        u32 v8 = self->mUnk64;  // cold
        u64 m18;  // cold
        u64 m15;  // cold
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v8);  // cold
        if (!ent1) {  // cold
            m15 = 0x0;
        } else {  // cold
            u64 m13;
            u64 m12;
            u64 v9 = (u64)ent1;
            m12 = v9;
            m13 = m12;
            m15 = m13;
        }
        m18 = m15;  // cold
        u64 r3 = Fn_7100B41220(m18);  // cold
        if (!(r3 == 0)) {  // cold
            u32 v12 = (u32)self->mUnkE4;
            At<u8>((void*)r3, 0xB8) = (u8)v12;
        }
        m20 = r3;  // cold
    } else {
        m20 = m10;
    }

}
