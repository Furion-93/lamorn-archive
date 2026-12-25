// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71012EDB2C[] __asm__("g_71012EDB2C");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
bool Fn_7100B391AC(void*, void*) __asm__("Fn_7100B391AC");
void Fn_CallbackHolder72DC90_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
u64 Fn_FindEntity61A68C(u64, void*) __asm__("_Z16FindEntity61A68CRK8ParamSetP11EntityWorld");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");

struct ObjB39074 {
    u8 mPad0[0x8];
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
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        u64 r2 = Fn_HandleOwner354BE4_Resolve(v1, a1);
        u64 r3 = Fn_7100703E38(r2);
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>((void*)v4, 0x98);
        u64 m1;
        if (v5 == 0) {
            m1 = v4;
        } else {
            u64 v6 = At<u64>((void*)v4, 0x88);
            new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v6));
            u64 r5 = Fn_LookupByKind64DB7C(r3, (frame + 0x0), 0x3);
            self->mUnk8C = (u32)r5;
            Fn_710041D920((frame + 0x0));
            u64 v7 = self->mUnk08;
            m1 = v7;
        }
        u64 v8 = At<u64>((void*)m1, 0xB0);
        if (!(v8 == 0)) {
            u64 v9 = At<u64>((void*)m1, 0xA0);
            new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v9));
            u64 r8 = Fn_LookupByKind64DB7C(r3, (frame + 0x0), 0x3);
            self->mUnk90 = (u32)r8;
            Fn_710041D920((frame + 0x0));
        }
        u32 v10 = self->mUnk18;
        u64 t3 = (u64)((u64)v10 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v11 = At<u64>((void*)t5, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64))v13)(v11);
        u64 v14 = At<u64>((void*)v11, 0x20);
        u64 r11 = Fn_FindEntity61A68C(v14, a1);
        if (!(r11 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71012EDB2C;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_CallbackHolder72DC90_AddCallback(r11, (frame + 0x0));
        }
    }
    u32 t6 = (u32)((u32)r0 & 0x1u);
    return t6;
}
