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

Result Fn_7100069CE0() __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
void Fn_71000A4630(void*, void*) __asm__("Fn_71000A4630");
void Fn_710031451C(void*, void*) __asm__("Fn_710031451C");
void Fn_7100314820(u64, u32) __asm__("Fn_7100314820");
void Fn_7100314C30(void*, void*) __asm__("Fn_7100314C30");

struct ObjBF11E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0xCC];
    u32 mUnk19C;  // 0x19C
    u8 mPad1A0[0xD];
    u8 mUnk1AD;  // 0x1AD
};

u64 InitBF11E0(ObjBF11E0* self, u8* a1);

// 0x7100BF11E0
u64 InitBF11E0(ObjBF11E0* self, u8* a1) {
    alignas(4) u8 locC[0x1C];
    alignas(8) u8 loc28[0x18];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    void* m29;
    u32 m30;
    if (t0 == 0xD8u) {
        self->mUnk1AD = 0x1;  // cold
        Fn_7100314C30(self, a1);  // cold
        u32 v1 = self->mUnk19C;  // cold
        void* m20;  // cold
        u32 m21;  // cold
        if ((u32)(v1 + 0x1u) == 0) {  // cold
            m20 = a1;  // cold
            m21 = t0;  // cold
        } else {
            u64 t1 = (u64)(a1) + 0x6F0268ull;  // cold
            u64 v2 = At<u64>((void*)t1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x788);  // cold
            u64 m7;  // cold
            u32 m6;  // cold
            if (v3 == 0) {  // cold
                At<u32>(locC, 0x0) = t0;  // cold
                new ((loc28 + 0x0)) Result(Fn_7100069CE0());  // cold
                Fn_7100069D94((u8*)v2 + 0x788, (loc28 + 0x0));  // cold
                Fn_7100069D1C((loc28 + 0x0));  // cold
                u64 v4 = At<u64>((void*)v2, 0x788);  // cold
                u32 v5 = At<u32>(locC, 0x0);  // cold
                m7 = v4;  // cold
                m6 = v5;  // cold
            } else {
                m7 = v3;  // cold
                m6 = t0;  // cold
            }
            u64 v6 = At<u64>((void*)m7, 0x910);  // cold
            if (!(v6 == 0)) {  // cold
                u32 v7 = self->mUnk19C;  // cold
                Fn_7100314820(v6, (u64)v7);  // cold
            }
            self->mUnk19C = 0xFFFFFFFF;  // cold
            m20 = a1;  // cold
            m21 = m6;  // cold
        }
        Fn_710031451C(self, m20);  // cold
        m29 = m20;  // cold
        m30 = m21;  // cold
    } else {
        m29 = a1;
        m30 = t0;
    }
    Fn_71000A4630(self, m29);
    u64 v8 = self->mUnk88;
    if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u32 t2 = (u32)((m30 == 0xD8u) ? 1 : 0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64, void*, u32))v10)(v8, (u8*)self + 0x80, (u64)t2);
    }
    u64 v11 = self->mUnk48;
    if (!(v11 == 0)) {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64, void*, u32))v13)(v11, (u8*)self + 0x40, 0x0);
    }
    u64 v14 = self->mUnkC8;
    if (v14 == 0) {
        return v14;  // cold
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u32 t3 = (u32)((m30 == 0xD8u) ? 1 : 0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        return ((u64 (*)(u64, void*, u32, u64))v16)(v14, (u8*)self + 0xC0, (u64)t3, v16);
    }
}
