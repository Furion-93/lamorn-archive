// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 Fn_7100831260(void*, u64) __asm__("Fn_7100831260");
Pair2 AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
Pair2 AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void ConstructKeyedSource108EF0(void*, u64, void*) __asm__("_ZN17KeyedSource108EF0C2EiRK15SourceRef108EF0");
void ConstructSharedPair108EA4(void*) __asm__("_ZN16SharedPair108EA4C2Ev");

struct Obj8310AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u8 mPad20[0x38];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
};

struct Arg1_8310AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71008310AC(Obj8310AC* self, Arg1_8310AC* a1, f32 f0) __asm__("Fn_71008310AC");

// 0x71008310AC
void Fn_71008310AC(Obj8310AC* self, Arg1_8310AC* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = a1->mUnk00;
    self->mUnk04 = a1->mUnk04;
    self->mUnk08 = a1->mUnk08;
    At<u64>(a1, 0) = 0;
    a1->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(frame, 0) = 0;
    At<void*>(frame, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    ConstructKeyedSource108EF0((u8*)self + 0x20, 0xA, frame);
    ReleaseRefAtWarm1((u8*)frame + 0x8);
    self->mUnk70 = 0;
    self->mUnk68 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk78 = f0;
    ConstructSharedPair108EA4((u8*)self + 0x80);
    u64 v7 = (u64)(s32)self->mUnk00;
    Pair2 p3 = Fn_7100831260((u8*)self + 0x68, v7);
    u64 y3 = p3.y;
    u64 v8 = (u64)(s32)self->mUnk00;
    if ((u32)v8 != 0) {
        u64 l1 = self->mUnk08;
        u64 l2 = (v8 + (v8 << 1)) << 3;
        for (;;) {
            if (At<u8>(l1, 0x8) == 0) {
                Pair2 p4 = AcquireAsset(At<u64>(l1, 0));
                u64 y4 = p4.y;
                At<u8>(l1, 0x8) = 1;
            }
            if (At<u64>(l1, 0x10) == 0) {
                u8* t14 = (u8*)__atomic_load_n(&At<u64>(At<u8*>(l1, 0), 0x38), __ATOMIC_ACQUIRE);  // warm 10
                if (t14 != 0) {  // warm 10
                    if (At<u64>(t14, 0) != 0) {
                        Pair2 p5 = AssetRef_Get(l1);  // cold
                        u64 y5 = p5.y;  // cold
                        u64 v15 = At<u64>((u8*)(p5.x), 0x8);  // cold
                        At<u64>(l1, 0x10) = v15;  // cold
                    }
                }
            }
            u32 v16 = At<u32>(self, 0x68);
            u32 v17 = At<u32>(self, 0x6C);
            u32 m20;
            if ((s32)v16 >= (s32)v17) {
                u64 t17 = (u64)(s32)((v17 == 0) ? 4 : (v17 << 1));  // cold
                Pair2 p6 = Fn_7100831260((u8*)self + 0x68, t17);  // cold
                u64 y6 = p6.y;  // cold
                m20 = At<u32>(self, 0x68);  // cold
            } else {
                m20 = v16;
            }
            u8* v19 = (u8*)self->mUnk70;
            u64 t18 = (u64)(s64)(s32)m20 * (u64)(s64)(s32)0xA8u;
            u64 t20 = l2 - 0x18ull;
            At<u32>(self, 0x68) = m20 + 1;
            u8* t21 = (u8*)((u64)(v19) + t18);
            At<u32>(t21, 0) = 0;
            if (l2 == 0x18ull) {
                break;
            }
            l1 = (u64)l1 + 0x18;  // cold
            l2 = t20;  // cold
        }
    }
}
