// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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

extern u8 G_710133BF64[] __asm__("g_710133BF64");
extern u8 G_710181E9B0[] __asm__("g_710181E9B0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_7100619240(void*, void*) __asm__("Fn_7100619240");
Result Fn_MakeOptional58BB90(u64) __asm__("_Z18MakeOptional58BB90P12Source58BB90");
void Fn_OptOwnedArray6191D4_Clear(void*) __asm__("_ZN19OptOwnedArray6191D45ClearEv");
u64 Fn_ReserveMaybeOwned58BDE8(void*, u64) __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");

struct Obj892BA4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x20];
    u8 mUnkD4;  // 0xD4
};

u64 Fn_7100892BA4(Obj892BA4* self, u64 a1) __asm__("Fn_7100892BA4");

// 0x7100892BA4
u64 Fn_7100892BA4(Obj892BA4* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181E9B0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710133BF64;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0xA0) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnkB0 = v0;
    At<u64>(self, 0xB4) = 0x0;
    At<u64>(self, 0xBC) = 0x0;
    At<u64>(self, 0xC4) = 0x0;
    At<u64>(self, 0xCC) = 0x1FFFFFFFF;
    u64 v3 = self->mUnk30;
    u32 v4 = (u32)At<u8>((void*)v3, 0x5C);
    self->mUnkD4 = (u8)v4;
    At<u16>(self, 0xD5) = 0x0;
    Fn_OptOwnedArray6191D4_Clear((u8*)self + 0x90);
    u64 v5 = self->mUnk30;
    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x30);
    u64 r3 = Fn_ReserveMaybeOwned58BDE8((u8*)self + 0x90, v6);
    u64 v7 = self->mUnk30;
    u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x30);
    u64 m23;
    if ((u32)v8 != 0) {
        u64 v9 = At<u64>((void*)v7, 0x38);  // cold
        u64 t0 = (u64)(v8 << 4);  // cold
        u64 m16;  // cold
        u64 l0 = v9;  // cold
        u64 l1 = t0;  // cold
        for (;;) {  // cold
            u64 nl0 = (u64)((u64)l0 + 0x10);
            new ((frame + 0x0)) Result(Fn_MakeOptional58BB90(l0));  // cold
            u64 r5 = Fn_7100619240((u8*)self + 0x90, (frame + 0x0));  // cold
            u32 v10 = (u32)At<u8>(frame, 0x0);  // cold
            u64 m10;  // cold
            if (v10 != 0) {  // cold
                u64 v11 = At<u64>(frame, 0x8);  // cold
                u64 m4;  // cold
                if (v11 == 0) {  // cold
                    m4 = v11;  // cold
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                    u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
                    u64 r6 = ((u64 (*)(u64))v13)(v11);  // warm 1
                    m4 = r6;  // warm 1
                }
                m10 = m4;  // warm 1
            } else {
                m10 = r5;  // warm 1
            }
            u64 t1 = (u64)(l1 - 0x10ull);  // warm 1
            if (l1 == 0x10ull) {  // warm 1
                m16 = m10;  // warm 1
                break;
            } else {
                u64 nl1 = t1;  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                continue;
            }
        }
        m23 = m16;  // warm 1
    } else {
        m23 = r3;
    }
    return m23;
}
