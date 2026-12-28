// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7100D04AC4[] __asm__("g_7100D04AC4");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
bool Init12E8E54(void*, void*) __asm__("_Z11Init12E8E54P10Obj12E8E54m");

struct Obj12E8F94 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) __asm__("Fn_71012E8F94");

// 0x71012E8F94
u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) {  // hot
    alignas(16) u8 frame[0x20];
    self->mUnk18 = (u32)a2;
    bool r0 = Init12E8E54(self, a1);
    if (r0) {
        u32 v0 = self->mUnk18;
        u64 v1 = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[v0 & 0x1FFFF])), 0);
        ((EntityBase*)v1)->GetTypeId();
        u32 v10 = ((const ParamSet*)(At<u8*>(v1, 0x20)))->GetCounted(0x8F6C4769);  // inline GetCounted
        if (!(v10 == 0xFFFFFFFF)) {
            u64 v11 = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[v10 & 0x1FFFF])), 0);
            if (v11 != 0 && At<u32>(v11, 0x18) == v10 && (At<u8>(v11, 0x1C) & 6) == 2 &&
                (((EntityBase*)v11)->GetTypeId()) == 0x8F6C4769) {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100D04AC4;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                IdCallbackOwner40DB38_Add(v11, frame, 1);
            }
        }
        u64 v17 = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[self->mUnk18 & 0x1FFFF])), 0);
        ((EntityBase*)v17)->GetTypeId();
        At<u8>(v17, 0x20C) = 1;
        At<u32>(v17, 0x208) = FloatBits(2.0f);
    }
    return r0;
}
