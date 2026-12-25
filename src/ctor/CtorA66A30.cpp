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

extern u8 G_7100D1A170[] __asm__("g_7100D1A170");
extern u8 G_7100D1A430[] __asm__("g_7100D1A430");
Result Fn_710098D668(u64, void*) __asm__("Fn_710098D668") NOCAPTURE;
Result Fn_7100A66B50(u64, void*) __asm__("Fn_7100A66B50") NOCAPTURE;
void Fn_7100A66B58(void*, void*) __asm__("Fn_7100A66B58");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjA66A30 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 InitA66A30(ObjA66A30* self, u8* a1);

// 0x7100A66A30
u64 InitA66A30(ObjA66A30* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    Fn_7100A66B58(self, a1);
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m16;
    if (v1 == 0) {
        m16 = v1;
    } else {
        u64 r2 = Fn_FindEntity557010(v1, a1);
        u64 m12;
        if (r2 == 0) {
            m12 = r2;
        } else {
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100D1A170;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_710098D668(r2, (loc8 + 0x0)));
            u64 v2 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v3 = self->mUnk80;
            if ((u8*)v3 != (u8*)v2) {
                self->mUnk80 = v2;  // warm 1
                if (!(v3 == 0)) {  // warm 1
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    ((void (*)(u64))v5)(v3);
                    u64 v6 = At<u64>(loc8, 0x20);
                    if (!(v6 == 0)) {
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x8);
                        ((void (*)(u64))v8)(v6);
                    }
                }
            }
            At<u64>(loc8, 0x10) = 0x0;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100D1A430;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_7100A66B50(r2, (loc8 + 0x0)));
            u64 v9 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v10 = self->mUnk88;
            u64 m10;
            if ((u8*)v10 != (u8*)v9) {
                self->mUnk88 = v9;
                u64 m8;
                if (v10 == 0) {
                    m8 = v10;
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    ((void (*)(u64))v12)(v10);
                    u64 v13 = At<u64>(loc8, 0x20);
                    u64 m6;
                    if (v13 == 0) {
                        m6 = v13;
                    } else {
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        u64 r8 = ((u64 (*)(u64))v15)(v13);
                        m6 = r8;
                    }
                    m8 = m6;
                }
                m10 = m8;
            } else {
                m10 = v10;
            }
            m12 = m10;
        }
        m16 = m12;
    }
    return m16;
}
