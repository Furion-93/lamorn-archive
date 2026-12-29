// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100480868(void*) __asm__("Fn_7100480868");
void Fn_71008310AC(void*, u64, f32) __asm__("Fn_71008310AC");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void CachedAssetRef_HasData(u64) __asm__("_ZN14CachedAssetRef7HasDataEv");

struct Obj830ED0 {
    u8 mPad00[0x1E0];
    u64 mUnk1E0;  // 0x1E0
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0x7];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mUnk200;  // 0x200
    u8 mPad201[0x7];
    u64 mUnk208;  // 0x208
    u32 mUnk210;  // 0x210
    u8 mPad214[0x14];
    u32 mUnk228;  // 0x228
    u32 mUnk22C;  // 0x22C
    u64 mUnk230;  // 0x230
    f32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u32 mUnk240;  // 0x240
    u32 mUnk244;  // 0x244
    u64 mUnk248;  // 0x248
};

void Init830ED0(f32 f0, Obj830ED0* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f1, u8* a5);

// 0x7100830ED0
[[gnu::cold]] void Init830ED0(f32 f0, Obj830ED0* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f1, u8* a5) {
    Fn_71008310AC(self, a1, f0);
    u64 first = At<u64>(a2, 0);
    At<u64>(a2, 0) = 0;
    u64 constant = FloatPair(1.0f, 1.0f);
    self->mUnk1E0 = first;
    u32 second = At<u8>(a2, 8);
    At<u8>(a2, 8) = 0;
    self->mUnk1E8 = (u8)second;
    u64 third = At<u64>(a2, 0x10);
    At<u64>(a2, 0x10) = 0;
    self->mUnk1F0 = third;
    u64 first2 = At<u64>(a3, 0);
    At<u64>(a3, 0) = 0;
    self->mUnk1F8 = first2;
    u32 second2 = At<u8>(a3, 8);
    At<u8>(a3, 8) = 0;
    self->mUnk200 = (u8)second2;
    u64 third2 = At<u64>(a3, 0x10);
    At<u64>(a3, 0x10) = 0;
    self->mUnk210 = 0;
    self->mUnk208 = third2;
    At<u64>(self, 0x214) = constant;
    u8* at21C = (u8*)self + 0x21C;
    asm volatile("" : "+r"(at21C));
    At<u64>(at21C, 0) = constant;
    self->mUnk228 = At<u32>(a4, 0);
    self->mUnk22C = At<u32>(a4, 4);
    self->mUnk230 = At<u64>(a4, 8);
    At<u64>(a4, 0) = 0;
    At<u64>(a4, 8) = 0;
    self->mUnk238 = f1;
    self->mUnk240 = At<u32>(a5, 0);
    self->mUnk244 = At<u32>(a5, 4);
    self->mUnk248 = At<u64>(a5, 8);
    At<u64>(a5, 0) = 0;
    At<u64>(a5, 8) = 0;
    if (self->mUnk1E8 == 0) {
        AcquireAsset(self->mUnk1E0);
        self->mUnk1E8 = 1;
    }
    u8* at1E0 = (u8*)self + 0x1E0;
    asm("" : "+r"(at1E0));
    Fn_7100480868(at1E0);
    if (self->mUnk200 == 0) {
        AcquireAsset(self->mUnk1F8);
        self->mUnk200 = 1;
    }
    CachedAssetRef_HasData((u64)((u8*)self + 0x1F8));
    u64 field228 = (s64)(s32)self->mUnk228;
    if ((u32)field228 != 0) {
        u64 at = self->mUnk230;
        u64 inner = field228 + (field228 << 1);
        u64 left = inner << 3;
        for (;;) {
            if (At<u8>(at, 8) == 0) {
                AcquireAsset(At<u64>(at, 0));
                At<u8>(at, 8) = 1;
            }
            if (At<u64>(at, 0x10) == 0) {
                u64 inner2 = At<u64>(at, 0) + 56;  // cold
                u64 made = __atomic_load_n(&At<u64>(inner2, 0), __ATOMIC_ACQUIRE);  // cold
                if (made != 0 && At<u64>(made, 0) != 0) {  // cold
                    u64 made2 = AssetRef_Get(at);
                    At<u64>(at, 0x10) = At<u64>(made2, 8);
                }
            }
            at = at + 24;
            u64 same = left;
            left = left - 24;
            asm volatile("" : "+r"(left));
            if (same == 24) {
                break;
            }
        }
    }
    u64 field240 = (s64)(s32)self->mUnk240;
    if ((u32)field240 != 0) {
        u64 at2 = self->mUnk248;
        u64 inner3 = field240 + (field240 << 1);
        u64 left2 = inner3 << 3;
        for (;;) {
            if (At<u8>(at2, 8) == 0) {
                AcquireAsset(At<u64>(at2, 0));
                At<u8>(at2, 8) = 1;
            }
            CachedAssetRef_HasData(at2);
            at2 = at2 + 24;
            u64 same2 = left2;
            left2 = left2 - 24;
            asm volatile("" : "+r"(left2));
            if (same2 == 24) {
                break;
            }
        }
    }
}
