// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100AB526C[] __asm__("g_7100AB526C");
extern u8 G_7100D1F33C[] __asm__("g_7100D1F33C");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_7100AB52C4(void*, void*) __asm__("Fn_7100AB52C4");
Result Fn_CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");
u64 Fn_CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");
u64 Fn_Contains9B06C4(u64, u64) __asm__("_Z14Contains9B06C4PK10List9B06C4j");

struct ObjA1032C {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_7100A1032C(ObjA1032C* self, u8* a1) __asm__("Fn_7100A1032C");

// 0x7100A1032C
u64 Fn_7100A1032C(ObjA1032C* self, u8* a1) {
    alignas(8) u8 loc58[0x18];
    alignas(16) u8 loc20[0x38];
    alignas(16) u8 loc0[0x20];
    u64 r0 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x8E3504A9, 0x3F069BE4);
    u64 m6;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m6 = 0x0;  // cold
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v0 == 0) {
            m3 = 0x0;  // cold
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m1;
            if (v1 != (u32)r0) {
                m1 = 0x0;  // cold
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m0;
                if (t3 != 0x2u) {
                    m0 = 0x0;  // cold
                } else {
                    m0 = v0;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m6 = m3;
    }
    u64 r1 = Fn_CastEntity5C2F14(m6);
    u64 m27;
    if (r1 == 0) {
        m27 = r1;
    } else {
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        u64 v3 = At<u64>((void*)t4, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        if (!(v4 == 0)) {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 r2 = Fn_Contains9B06C4(r1, (u64)v5);
            if ((((u32)r2 >> 0) & 1) != 0) {
                Fn_7100AB52C4(self, a1);  // cold
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100AB526C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc58 + 0x0)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r1, (loc20 + 0x0)));
        u64 v6 = At<u64>(loc58, 0x0);
        At<u64>(loc58, 0x0) = 0x0;
        u64 v7 = self->mUnk80;
        if ((u8*)v7 != (u8*)v6) {
            self->mUnk80 = v6;  // cold
            if (!(v7 == 0)) {  // cold
                u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                ((void (*)(u64))v9)(v7);  // cold
                u64 v10 = At<u64>(loc58, 0x0);  // cold
                if (!(v10 == 0)) {  // cold
                    At<u64>(loc58, 0x0) = 0x0;  // cold
                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                    u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                    ((void (*)(u64))v12)(v10);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100D1F33C;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc58 + 0x0)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r1, (loc0 + 0x0)));
        u64 v13 = At<u64>(loc58, 0x0);
        At<u64>(loc58, 0x0) = 0x0;
        u64 v14 = self->mUnk88;
        u64 m26;
        if ((u8*)v14 != (u8*)v13) {
            self->mUnk88 = v13;  // cold
            u64 m25;  // cold
            if (v14 == 0) {  // cold
                m25 = v14;  // cold
            } else {
                u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                ((void (*)(u64))v16)(v14);  // cold
                u64 v17 = At<u64>(loc58, 0x0);  // cold
                u64 m23;  // cold
                if (v17 == 0) {  // cold
                    m23 = v17;  // cold
                } else {
                    At<u64>(loc58, 0x0) = 0x0;  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                    u64 r9 = ((u64 (*)(u64))v19)(v17);  // cold
                    m23 = r9;  // cold
                }
                m25 = m23;  // cold
            }
            m26 = m25;  // cold
        } else {
            m26 = v14;
        }
        m27 = m26;
    }
    return m27;
}
