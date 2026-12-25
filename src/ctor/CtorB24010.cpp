// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710053DC7C[] __asm__("g_710053DC7C");
extern u8 G_71007A8AD4[] __asm__("g_71007A8AD4");
extern u8 G_7100CDDBDC[] __asm__("g_7100CDDBDC");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
void Fn_7100B24194(void*, void*) __asm__("Fn_7100B24194");
void Fn_CallbackHolder62E7AC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct ObjB24010 {
    u8 mPad0[0x420];
    u64 mUnk420;  // 0x420
    u8 mPad428[0x20];
    u32 mUnk448;  // 0x448
    u8 mPad44C[0x10];
    u32 mUnk45C;  // 0x45C
    u8 mPad460[0x4];
    u32 mUnk464;  // 0x464
};

void Fn_7100B24010(ObjB24010* self, u8* a1) __asm__("Fn_7100B24010");

// 0x7100B24010
void Fn_7100B24010(ObjB24010* self, u8* a1) {
    alignas(8) u8 loc28[0x38];
    alignas(8) u8 loc8[0x20];
    u32 v0 = self->mUnk448;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_71007A8AD4;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_CallbackOwner5DC6CC_AddCallback(v1, (loc8 + 0x0)));
    u64 v4 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v5 = self->mUnk420;
    if (v5 != v4) {
        self->mUnk420 = v4;  // cold
        if (!(v5 == 0)) {  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x8);  // cold
            ((void (*)(u64))v7)(v5);  // cold
            u64 v8 = At<u64>(loc28, 0x0);  // cold
            if (!(v8 == 0)) {  // cold
                At<u64>(loc28, 0x0) = 0x0;  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
            }
        }
    }
    u32 v11 = self->mUnk45C;
    u64 m14;
    u64 m11;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
    if (!ent0) {
        m11 = 0x0;  // cold
    } else {
        u64 m9;
        u64 m8;
        u64 v12 = (u64)ent0;
        m8 = v12;
        m9 = m8;
        m11 = m9;
    }
    m14 = m11;
    u64 r4 = Fn_7100924510(m14);
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100CDDBDC;
    At<u64>(loc8, 0x18) = 0x0;
    Fn_IdCallbackOwner40DB38_Add(r4, (loc8 + 0x0), 0x1);
    u32 v15 = self->mUnk464;
    u64 m22;
    if ((u32)(v15 + 0x1u) == 0) {
        m22 = 0x0;  // cold
    } else {
        u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
        u64 v16 = At<u64>((void*)t9, 0x0);
        u64 m19;
        if (v16 == 0) {
            m19 = 0x0;  // cold
        } else {
            u32 v17 = At<u32>((void*)v16, 0x18);
            u64 m17;
            if (v17 != v15) {
                m17 = 0x0;  // cold
            } else {
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t10 = (u32)(v18 & 0x6u);
                u64 m16;
                if (t10 != 0x2u) {
                    m16 = 0x0;  // cold
                } else {
                    m16 = v16;
                }
                m17 = m16;
            }
            m19 = m17;
        }
        m22 = m19;
    }
    u64 r6 = Fn_CastEntity4F06AC(m22);
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_710053DC7C;
    At<u64>(loc8, 0x18) = 0x0;
    Fn_CallbackHolder62E7AC_AddCallback(r6, (loc8 + 0x0));
    Fn_7100B24194(self, a1);
}
