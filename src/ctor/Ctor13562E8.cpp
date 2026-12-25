// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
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

extern u8 G_71013567FC[] __asm__("g_71013567FC");
extern u8 G_7101356914[] __asm__("g_7101356914");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
u64 Fn_7100B24BFC(u64) __asm__("Fn_7100B24BFC");
Result Fn_CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj13562E8 {
    u8 mPad0[0xC8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x41C];
    u32 mUnk4EC;  // 0x4EC
    u8 mPad4F0[0x4];
    u32 mUnk4F4;  // 0x4F4
};

void Fn_71013562E8(Obj13562E8* self, u64 a1) __asm__("Fn_71013562E8");

// 0x71013562E8
void Fn_71013562E8(Obj13562E8* self, u64 a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk4EC;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;  // cold
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100924510(m6);
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_71013567FC;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    Fn_IdCallbackOwner40DB38_Add(r0, (loc10 + 0x0), 0x1);
    u32 v4 = self->mUnk4F4;
    u64 m14;
    u64 m11;
    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v4);
    if (!ent1) {
        m11 = 0x0;  // cold
    } else {
        u64 m9;
        u64 m8;
        u64 v5 = (u64)ent1;
        m8 = v5;
        m9 = m8;
        m11 = m9;
    }
    m14 = m11;
    u64 r2 = Fn_7100B24BFC(m14);
    At<u64>(loc10, 0x10) = 0x0;
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7101356914;
    At<u64>(loc10, 0x18) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_CallbackOwner6BA024_AddCallback(r2, (loc10 + 0x0)));
    u64 v8 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v9 = self->mUnkC8;
    if (v9 != v8) {
        self->mUnkC8 = v8;  // cold
        if (!(v9 == 0)) {  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((void (*)(u64))v11)(v9);  // cold
            u64 v12 = At<u64>(loc8, 0x0);  // cold
            if (!(v12 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((u64 (*)(u64))v14)(v12);  // cold
            }
        }
    }
}
