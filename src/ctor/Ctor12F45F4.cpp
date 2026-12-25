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

void Fn_71006993B0(u64, u64) __asm__("Fn_71006993B0");
u64 Fn_710073AFE4(u64) __asm__("Fn_710073AFE4");
u64 Fn_7100775544(u64) __asm__("Fn_7100775544");
void Fn_7100837840(void*, u64) __asm__("Fn_7100837840");
Result Fn_7100985770(void*, u64, void*, u64) __asm__("Fn_7100985770");
u32 Fn_7100ADA960() __asm__("Fn_7100ADA960");
void Fn_7100ADAD30(u64, void*, u64) __asm__("Fn_7100ADAD30");
u32 Fn_7101260F98(u64) __asm__("Fn_7101260F98");
void Fn_71012610F8(u64, u64, u64, u64) __asm__("Fn_71012610F8");
void Fn_71012613B4(void*) __asm__("Fn_71012613B4");
void Fn_710126140C(void*, u32) __asm__("Fn_710126140C");
void Fn_71012F47E4(void*, void*) __asm__("Fn_71012F47E4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_FireTypedConnections886C5C(u64, void*, u64, u64) __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");
u64 Fn_HandleOwner1260FAC_Resolve(u64, void*) __asm__("_ZN18HandleOwner1260FAC7ResolveEP11EntityWorld");

struct Obj12F45F4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x2A0];
    u32 mUnk2C0;  // 0x2C0
    u32 mUnk2C4;  // 0x2C4
    u8 mUnk2C8;  // 0x2C8
};

void Init12F45F4(Obj12F45F4* self, u8* a1, u8* a2, u8* a3);

// 0x71012F45F4
void Init12F45F4(Obj12F45F4* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x60];
    At<u32>(a3, 0x0) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    At<u32>(a3, 0x50) = 0x0;
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(a2, 0x0);
    At<void*>(frame, 0x0) = a3;
    u32 v2 = At<u32>((void*)v0, 0x1E8);
    u32 t0 = (u32)(((s32)v1 < (s32)v2) ? v1 : v2);
    Fn_71012613B4((u8*)self + 0x18);
    Fn_710126140C((u8*)self + 0x18, (u64)t0);
    void* m11;
    if ((s32)t0 < (s32)0x1u) {
        m11 = a1;
    } else {
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 2);
        u64 l0 = 0x0;
        for (;;) {
            u64 v3 = At<u64>(a2, 0x60);
            u64 t2 = (u64)((u8*)v3) + l0;
            u32 v4 = At<u32>((void*)t2, 0x0);
            u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
            u64 r3 = Fn_7100775544(r2);
            if (!(r3 == 0)) {
                u64 v5 = self->mUnk18;
                Fn_7100ADAD30(r3, a1, v5);
                u32 r5 = Fn_7101260F98(r3);
                if (!(((r5 >> 0) & 1) == 0)) {
                    u64 r6 = Fn_HandleOwner1260FAC_Resolve(r3, a1);
                    u32 v6 = (u32)At<u8>((void*)r6, 0x54F);
                    if (!(v6 == 0)) {
                        Fn_7100837840((u8*)self + 0x18, (u64)v4);
                    }
                }
            }
            if (t1 != (u64)(u64)((u8*)l0 + 0x4)) {
                l0 = (u64)(u64)(u8*)l0 + 0x4;
                continue;
            } else {
                break;
            }
        }
        m11 = a1;
    }
    u32 v7 = self->mUnk2C0;
    u64 r8 = Fn_FindAliveEntity31DF70((u8*)m11 + 0x38, (u64)v7);
    u64 r9 = Fn_710073AFE4(r8);
    u64 v8 = self->mUnk08;
    u32 v9 = At<u32>((void*)v8, 0x1E4);
    new ((frame + 0x8)) Result(Fn_7100985770(m11, r9, a2, (u64)v9));
    Fn_71012F47E4((u8*)self + 0x268, (frame + 0x8));
    u32 v10 = At<u32>(frame, 0x8);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>(frame, 0x50);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>(frame, 0x58);
            u64 t3 = (u64)((u64)(u64)((frame + 0x8)) | 0x4ull);
            u64 l1 = v11;
            for (;;) {
                u64 t4 = (u64)(((u64)(u64)((u8*)l1 + 0x4) == (u64)(u64)((frame + 0x4C))) ? t3 : (u64)(u64)((u8*)l1 + 0x4));
                if (t4 != v12) {
                    l1 = t4;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    self->mUnk2C8 = 0x0;
    u32 v13 = At<u32>(a2, 0x0);
    u32 t5 = (u32)(v13 - t0);
    if (!((s32)v13 <= (s32)t0)) {
        u64 v14 = At<u64>(frame, 0x0);
        u64 t6 = (u64)(s32)t5;
        Fn_71006993B0(v14, t6);
        u64 v15 = At<u64>(a2, 0x60);
        u64 t7 = (u64)(v15 + ((u64)(s32)t0 << 2));
        u64 v16 = (u64)(s32)At<u32>(a2, 0x0);
        u64 v17 = At<u64>((void*)v14, 0x60);
        u64 t8 = (u64)(v15 + (v16 << 2));
        Fn_71012610F8(v14, v17, t7, t8);
    }
    u32 v18 = self->mUnk2C0;
    self->mUnk2C4 = 0xFFFFFFFF;
    u64 r14 = Fn_FindAliveEntity31DF70((u8*)m11 + 0x38, (u64)v18);
    u64 r15 = Fn_710073AFE4(r14);
    u64 v19 = self->mUnk18;
    u32 r16 = Fn_7100ADA960();
    Fn_FireTypedConnections886C5C(r15, m11, v19, (u64)r16);
}
