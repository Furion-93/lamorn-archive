// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F98 __asm__("g_7101822F98");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");

struct Obj5EB008 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x17];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    void* mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void Init5EB008(Obj5EB008* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005EB008
[[gnu::cold]] void Init5EB008(Obj5EB008* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 1000
    if (!((s32)self->mUnk70 < (s32)1)) {
        u64 l11 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)((u64)((u8*)self + 0x78) + (l11 << 4)));  // count 300
            u8* ref = t0 + 0x8;
            u8* v1 = At<u8*>(ref, 0);  // count 300
            u32 m0;  // count 300
            m0 = __atomic_sub_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
            if ((s32)m0 <= 0) {  // count 300
                asm("" : "+r"(ref));  // count 300
                u64 v2 = At<u64>(ref, 0);  // count 300
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // count 300
            }
            u64 v5 = (u64)(s32)self->mUnk70;  // count 300
            if ((s64)(u64)((u8*)l11 + 0x1) < (s64)v5) {  // count 300
                l11 = (u64)l11 + 0x1;
                continue;
            }
            break;
        }
    }
    u32 v6 = self->mUnk60;  // count 300
    self->mUnk70 = 0;  // count 300
    if (v6 != 0) {  // count 300
        ((void (*)(void*))At<u64>((u8*)self->mUnk00, 0))(self);  // cold
    }
    self->mUnk60 = 1;  // count 300
    At<void*>(self, 0) = ((u8*)G_7101822F10) + 0x10;  // count 300
    u64 v10 = At<u64>(a1, 0x8);  // count 300
    asm volatile("" ::: "memory");  // count 300
    At<void*>(self, 0) = ((u8*)G_7101822F98) + 0x10;  // count 300
    self->mUnk08 = v10;  // count 300
    self->mUnk10 = (u8)At<u8>(a1, 0x10);  // count 300
    ConstructAssetRef((u8*)self + 0x18, (u8*)a1 + 0x18);  // count 300
    self->mUnk28 = At<u64>(a1, 0x28);  // count 300
    self->mUnk30 = At<u64>(a1, 0x30);  // count 300
    u64 v15 = At<u64>(a1, 0x38);  // count 300
    self->mUnk38 = v15;  // count 300
    ADD_REF_COUNT(v15);  // count 300
    u64 v16 = At<u64>(a1, 0x40);  // count 300
    u64 v17 = At<u64>(a1, 0x48);  // count 300
    u64 v18 = At<u64>(a1, 0x50);  // count 300
    u64 v19 = At<u64>(a1, 0x58);  // count 300
    self->mUnk68 = self;  // count 300
    self->mUnk50 = v18;  // count 300
    self->mUnk58 = v19;  // count 300
    self->mUnk40 = v16;  // count 300
    self->mUnk48 = v17;  // count 300
}
