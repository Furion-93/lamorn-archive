// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: block order and register choice differ. Hand-made states (tools/synth/Ctor12FB130.py, equiv
// --real --no-step-in --max-calls 300; frame placed by framefit): REAL-EQUAL, 100 % covered; wrong limits,
// tests and stores are caught, the ring buffer the stubbed Init12614B0 reads weakly.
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

void Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
u64 Fn_710073AFE4(u64) __asm__("Fn_710073AFE4");
u64 Fn_7100775544(u64) __asm__("Fn_7100775544");
void Fn_7100837840(void*, u64) __asm__("Fn_7100837840");
u32 Fn_7100ADA960() __asm__("Fn_7100ADA960");
void Fn_7100ADAD30(u64, void*, u64) __asm__("Fn_7100ADAD30");
u32 Fn_7101260F98(u64) __asm__("Fn_7101260F98");
void Fn_71012610F8(void*, u64, u64, u64) __asm__("Fn_71012610F8");
void Fn_71012613B4(void*) __asm__("Fn_71012613B4");
void Fn_710126140C(void*, u64) __asm__("Fn_710126140C");
void Fn_71012FB3F8(void*, u64) __asm__("Fn_71012FB3F8");
void Fn_71012FB4A8(void*, void*, u64) __asm__("Fn_71012FB4A8");
void Fn_71012FC3C8(void*, void*) __asm__("Fn_71012FC3C8");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_FireTypedConnections886C5C(u64, void*, u64, u64) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");
u64 Fn_HandleOwner1260FAC_Resolve(u64, void*) __asm__("_ZN18HandleOwner1260FAC7ResolveEP11EntityWorld");
Result Fn_Init12614B0(void*, u64, void*, u64) __asm__("_Z11Init12614B0P10Obj12614B0PhS1_mf");
void Fn_Init12FB7CC(void*, void*, void*, void*) __asm__("_Z11Init12FB7CCP10Obj12FB7CCPhS1_mf");
void Fn_Init12FBE30(u64, u64, void*) __asm__("_Z11Init12FBE30P10Obj12FBE30PhS1_");

struct Obj12FB130 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x238];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x24];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x4];
    u64 mUnk288;  // 0x288
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
    u16 mUnk298;  // 0x298
};

void Init12FB130(Obj12FB130* self, u8* a1, u8* a2, u8* a3);

// 0x71012FB130
void Init12FB130(Obj12FB130* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x288];
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    At<u32>(a3, 0x50) = 0x0;
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(a2, 0x0);
    u32 v2 = At<u32>((void*)v0, 0x290);
    u32 t0 = (u32)(((s32)v1 < (s32)v2) ? v1 : v2);
    Fn_71012613B4((u8*)self + 0x18);
    self->mUnk280 = 0x0;
    u64 t1 = (u64)(s32)t0;
    self->mUnk258 = 0x2;
    self->mUnk294 = 0xFFFFFFFF;
    Fn_71012FB3F8((u8*)self + 0x280, t1);
    Fn_71012FB4A8(self, a1, (u64)t0);
    Fn_Init12FB7CC(self, a1, a2, a3);
    u64 v3 = (u64)(s32)self->mUnk280;
    void* m19;
    u64 m20;
    if ((u32)v3 == 0) {
        At<u32>(loc10, 0x1B0) = 0x0;
        u64 t2 = (u64)((u64)(u64)((loc10 + 0x1B0)) | 0x4ull);
        At<u64>(loc10, 0x278) = t2;
        At<u64>(loc10, 0x280) = t2;
        m19 = a1;
        m20 = t1;
    } else {
        u64 v4 = self->mUnk288;
        u64 t3 = (u64)(v3 + (v3 << 3));
        At<u64>(loc8, 0x0) = t1;
        u64 t4 = (u64)(t3 << 2);
        u64 l0 = (u64)((u64)v4 + 0xC);
        u64 l1 = t4;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
            u64 r5 = Fn_7100775544(r4);
            if (!(r5 == 0)) {
                u64 v6 = self->mUnk18;
                Fn_7100ADAD30(r5, a1, v6);
                u32 r7 = Fn_7101260F98(r5);
                if (!(((r7 >> 0) & 1) == 0)) {
                    u64 r8 = Fn_HandleOwner1260FAC_Resolve(r5, a1);
                    u32 v7 = (u32)At<u8>((void*)r8, 0x54F);
                    if (!(v7 == 0)) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        Fn_7100837840((u8*)self + 0x18, (u64)v8);
                    }
                }
            }
            u64 t5 = (u64)(l1 - 0x24ull);
            if (l1 != 0x24ull) {
                u64 nl0 = (u64)((u64)l0 + 0x24);
                u64 nl1 = t5;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u32 v9 = self->mUnk280;
        At<u32>(loc10, 0x1B0) = 0x0;
        u64 v10 = At<u64>(loc8, 0x0);
        u64 t6 = (u64)((u64)(u64)((loc10 + 0x1B0)) | 0x4ull);
        At<u64>(loc10, 0x278) = t6;
        At<u64>(loc10, 0x280) = t6;
        if (!((s32)v9 < (s32)0x1u)) {
            u64 l2 = 0x0;
            u64 l3 = t6;
            u64 l4 = 0x0;
            for (;;) {
                u64 v11 = self->mUnk288;
                u64 t7 = (u64)(v11 + l4);
                u32 v12 = At<u32>((void*)t7, 0xC);
                u64 m10;
                if ((u32)(v12 + 0x1u) == 0) {
                    m10 = l3;
                } else {
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    u32 v14 = At<u32>((void*)t7, 0x8);
                    u32 v15 = At<u32>(loc10, 0x1B0);
                    At<u32>((void*)l3, 0x8) = v14;
                    At<u64>((void*)l3, 0x0) = v13;
                    u64 v16 = At<u64>(loc10, 0x280);
                    u64 t8 = (u64)(((u64)((u64)v16 + 0xC) == (u64)(u64)((loc10 + 0x274))) ? t6 : (u64)((u64)v16 + 0xC));
                    At<u64>(loc10, 0x280) = t8;
                    if (v15 != 0x10u) {
                        u32 v17 = At<u32>(loc10, 0x1B0);
                        u32 t9 = (u32)(v17 + 0x1u);
                        At<u32>(loc10, 0x1B0) = t9;
                    } else {
                        At<u64>(loc10, 0x278) = t8;
                    }
                    m10 = t8;
                }
                u64 v18 = (u64)(s32)self->mUnk280;
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v18) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = m10;
                    u64 nl4 = (u64)((u64)l4 + 0x24);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        m19 = a1;
        m20 = v10;
    }
    u32 v19 = self->mUnk290;
    u64 r10 = Fn_FindAliveEntity31DF70((u8*)m19 + 0x38, (u64)v19);
    u64 r11 = Fn_710073AFE4(r10);
    u64 v20 = self->mUnk08;
    u32 v21 = At<u32>((void*)v20, 0x28C);
    new ((loc10 + 0xD8)) Result(Fn_Init12614B0(m19, r11, (loc10 + 0x1B0), (u64)v21));
    u64 v22 = self->mUnk288;
    u64 v23 = (u64)(s32)self->mUnk280;
    u64 t10 = (u64)(v22 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x24u);
    Fn_71012FC3C8((loc10 + 0x0), (loc10 + 0xD8));
    Fn_Init12FBE30(v22, t10, (loc10 + 0x0));
    self->mUnk298 = 0x0;
    u32 v24 = At<u32>(a2, 0x0);
    if (!((s32)(u32)m20 >= (s32)v24)) {
        u32 t11 = (u32)(v24 - (u32)m20);
        u64 t12 = (u64)(s32)t11;
        Fn_71006993B0(a3, t12);
        u64 v25 = At<u64>(a2, 0x60);
        u64 t13 = (u64)(v25 + (m20 << 2));
        u64 v26 = (u64)(s32)At<u32>(a2, 0x0);
        u64 v27 = At<u64>(a3, 0x60);
        u64 t14 = (u64)(v25 + (v26 << 2));
        Fn_71012610F8(a3, v27, t13, t14);
    }
    u32 v28 = self->mUnk280;
    Fn_710126140C((u8*)self + 0x18, (u64)v28);
    u32 v29 = self->mUnk290;
    u64 r18 = Fn_FindAliveEntity31DF70((u8*)m19 + 0x38, (u64)v29);
    u64 r19 = Fn_710073AFE4(r18);
    u64 v30 = self->mUnk18;
    u32 r20 = Fn_7100ADA960();
    Fn_FireTypedConnections886C5C(r19, m19, v30, (u64)r20);
}
