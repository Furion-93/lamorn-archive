// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_71002ED1B8(void*, void*) __asm__("Fn_71002ED1B8");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
Result Fn_710058BBB4(void*) __asm__("Fn_710058BBB4");
void Fn_710058BBD8(void*, void*) __asm__("Fn_710058BBD8");
void Fn_710058BC38(void*, void*) __asm__("Fn_710058BC38");
void Fn_710058BC98(void*) __asm__("Fn_710058BC98");
void Fn_710058BD34(void*) __asm__("Fn_710058BD34");
void Fn_710058BF1C(void*, void*) __asm__("Fn_710058BF1C");
u64 Fn_710058BFF8(void*, void*) __asm__("Fn_710058BFF8");
void Fn_InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
Result Fn_MakeOptional58BB90(u64) __asm__("_Z18MakeOptional58BB90P12Source58BB90");
u64 Fn_ReserveMaybeOwned58BDE8(void*, u64) __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj58B994 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init58B994(Obj58B994* self);

// 0x710058B994
u64 Init58B994(Obj58B994* self) {
    alignas(8) u8 loc38[0x78];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 r0 = Fn_710049BE64(v1);
    Fn_InitEntry534318((loc8 + 0x0), 0x46534D43, (u8*)v0 + 0x34, r0, 0x0);
    Fn_memcpy((loc38 + 0x0), (loc8 + 0x0), 0x30);
    At<u8>(loc38, 0x58) = 0x0;
    At<u8>(loc38, 0x60) = 0x0;
    At<u64>(loc38, 0x68) = 0x0;
    At<u32>(loc38, 0x70) = 0x0;
    At<u64>(loc38, 0x40) = 0x0;
    At<void*>(loc38, 0x30) = G_71013BF994;
    At<u64>(loc38, 0x38) = 0x0;
    Fn_710058BF1C((u8*)self + 0x80, (loc38 + 0x0));
    Fn_710058BC98((loc38 + 0x0));
    Fn_710058BD34((u8*)self + 0x80);
    new ((loc38 + 0x0)) Result(Fn_MakeOptional58BB90((u64)(u64)(u8*)v0 + 0x70));
    Fn_710058BBD8((u8*)self + 0xF8, (loc38 + 0x0));
    u32 v2 = (u32)At<u8>(loc38, 0x0);
    if (v2 != 0) {
        u64 v3 = At<u64>(loc38, 0x8);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
    }
    new ((loc38 + 0x0)) Result(Fn_MakeOptional58BB90((u64)(u64)(u8*)v0 + 0x80));
    Fn_710058BBD8((u8*)self + 0x108, (loc38 + 0x0));
    u32 v6 = (u32)At<u8>(loc38, 0x0);
    if (v6 != 0) {
        u64 v7 = At<u64>(loc38, 0x8);
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
        }
    }
    new ((loc38 + 0x0)) Result(Fn_710058BBB4((u8*)v0 + 0x90));
    Fn_710058BC38((u8*)self + 0x128, (loc38 + 0x0));
    u32 v10 = (u32)At<u8>(loc38, 0x0);
    if (v10 != 0) {
        u64 v11 = At<u64>(loc38, 0x8);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
    }
    new ((loc38 + 0x0)) Result(Fn_710058BBB4((u8*)v0 + 0xA0));
    Fn_710058BC38((u8*)self + 0x138, (loc38 + 0x0));
    u32 v14 = (u32)At<u8>(loc38, 0x0);
    if (v14 != 0) {
        u64 v15 = At<u64>(loc38, 0x8);
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
    }
    Fn_71002ED1B8((u8*)self + 0x148, (u8*)v0 + 0xB0);
    u64 v18 = (u64)(s32)At<u32>((void*)v0, 0xD0);
    u64 r19 = Fn_ReserveMaybeOwned58BDE8((u8*)self + 0x118, v18);
    u64 v19 = (u64)(s32)At<u32>((void*)v0, 0xD0);
    u64 m23;
    if ((u32)v19 != 0) {
        u64 v20 = At<u64>((void*)v0, 0xD8);
        u64 t0 = (u64)(v19 << 4);
        u64 m20;
        u64 l0 = v20;
        u64 l1 = t0;
        for (;;) {
            new ((loc38 + 0x0)) Result(Fn_MakeOptional58BB90(l0));
            u64 r21 = Fn_710058BFF8((u8*)self + 0x118, (loc38 + 0x0));
            u32 v21 = (u32)At<u8>(loc38, 0x0);
            u64 m18;
            if (v21 != 0) {
                u64 v22 = At<u64>(loc38, 0x8);
                u64 m16;
                if (v22 == 0) {
                    m16 = v22;
                } else {
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    u64 r22 = ((u64 (*)(u64))v24)(v22);
                    m16 = r22;
                }
                m18 = m16;
            } else {
                m18 = r21;
            }
            u64 t1 = (u64)(l1 - 0x10ull);
            if (l1 == 0x10ull) {
                m20 = m18;
                break;
            } else {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m23 = m20;
    } else {
        m23 = r19;
    }
    return m23;
}
