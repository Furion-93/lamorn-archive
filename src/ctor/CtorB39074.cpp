// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_71012EDB2C[] __asm__("g_71012EDB2C");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 KindOwnerC17868Fn(u64) __asm__("Fn_7100703E38");
bool Fn_7100B391AC(void*, void*) __asm__("Fn_7100B391AC");
void CallbackHolder72DC90_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
u64 FindEntity61A68C(u64, void*) __asm__("_Z16FindEntity61A68CRK8ParamSetP11EntityWorld");
u64 HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
u64 LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");

struct ObjB39074 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x70];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

u32 InitB39074(ObjB39074* self, u8* a1, u64 a2);

// 0x7100B39074
u32 InitB39074(ObjB39074* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    self->mUnk18 = (u32)a2;
    u64 r0 = Fn_7100B391AC(self, a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u32 v0 = self->mUnk18;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
        u64 r2 = HandleOwner354BE4_Resolve(v1, a1);
        u64 r3 = KindOwnerC17868Fn(r2);
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>(v4, 0x98);
        u64 m1;
        if (v5 == 0) {
            m1 = v4;
        } else {
            new (frame) Result(MakeHashedCStr6D7B60(At<u64>(v4, 0x88)));
            u64 r5 = LookupByKind64DB7C(r3, frame, 3);
            self->mUnk8C = (u32)r5;
            DestroyHashedCStr(frame);
            m1 = self->mUnk08;
        }
        u64 v8 = At<u64>(m1, 0xB0);
        if (v8 != 0) {
            new (frame) Result(MakeHashedCStr6D7B60(At<u64>(m1, 0xA0)));
            u64 r8 = LookupByKind64DB7C(r3, frame, 3);
            self->mUnk90 = (u32)r8;
            DestroyHashedCStr(frame);
        }
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk18 & 0x1FFFFull)];
        u64 v11 = At<u64>(t5, 0);
        u64 v12 = At<u64>(v11, 0);
        ((void (*)(u64))At<u64>(v12, 0x10))(v11);
        u64 r11 = FindEntity61A68C(At<u64>(v11, 0x20), a1);
        if (r11 != 0) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_71012EDB2C;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            CallbackHolder72DC90_AddCallback(r11, frame);
        }
    }
    return (u32)r0 & 1;
}
