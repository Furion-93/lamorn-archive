// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100003D98(void*, void*) __asm__("Fn_7100003D98");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
void PushLink(void*, void*) __asm__("Fn_710090E974");
void Fn_710090E9D8(void*, u64) __asm__("Fn_710090E9D8");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 LinkedCast90E870(u64, void*) __asm__("_Z16LinkedCast90E870PK12Params90E870P11World90E870");

struct Obj90E424 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

void Init90E424(Obj90E424* self, u8* a1);

// 0x710090E424
void Init90E424(Obj90E424* self, u8* a1) {
    alignas(8) u8 loc8[0x270];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x72670CDF);
    void* m32;
    if ((((u32)r1 >> 0) & 1) == 0) {
        m32 = self;
    } else {
        new (loc8 + 0x228) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x72670CDF, 0xCFC535BC, 0));
        new (loc8 + 0x118) Result(Fn_71001DE51C(loc8 + 0x228));
        new (loc8 + 0x8) Result(Fn_71001DE28C(loc8 + 0x228));
        u64 v0 = At<u64>(loc8, 0x118);
        u64 v1 = At<u64>(loc8, 0x120);
        u64 m4;
        if (v0 == v1) {
            m4 = 0;  // cold
        } else {
            u64 l0 = 0;
            for (;;) {
                Fn_71002439E0(loc8 + 0x118);
                u64 v2 = At<u64>(loc8, 0x118);
                if (v2 == At<u64>(loc8, 0x120)) {
                    break;
                }
                l0 = (u64)((u64)l0 + 0x1);
            }
            m4 = (u64)((u64)l0 + 0x1);
        }
        if (At<u8>(loc8, 0x108) != 0) {
            ReleaseRefAt((u8*)loc8 + 0xF8);
        }
        u32 v9 = At<u8>(loc8, 0x218);
        if (v9 != 0) {
            ReleaseRefAt((u8*)loc8 + 0x208);  // count 400
        }
        Fn_7100611E00((u8*)self + 0x38, m4);
        new (loc8 + 0x118) Result(Fn_71001DE51C(loc8 + 0x228));
        new (loc8 + 0x8) Result(Fn_71001DE28C(loc8 + 0x228));
        u64 v14 = At<u64>(loc8, 0x118);
        if (v14 != At<u64>(loc8, 0x120)) {
            for (;;) {
                u32 v16 = At<u32>(loc8, 0x220);
                At<u32>(loc8, 0) = v16;
                if (!((u32)(v16 + 1) == 0)) {
                    Fn_7100003D98((u8*)self + 0x38, loc8);
                    u32 v17 = At<u32>(loc8, 0);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v17);
                    if (ent0) {
                        u64 v21 = At<u64>((u8*)((u64)ent0), 0x20);
                        if (v21 != 0) {
                            u8* r12 = (u8*)LinkedCast90E870(v21, a1);
                            if (r12 != 0) {
                                u32 v22 = self->mUnk18;
                                At<u32>(r12, 0x38) = v22;
                            }
                        }
                    }
                }
                Fn_71002439E0(loc8 + 0x118);
                if (At<u64>(loc8, 0x118) == At<u64>(loc8, 0x120)) {
                    break;
                }
            }
        }
        u32 v25 = At<u8>(loc8, 0x108);
        if (v25 != 0) {
            ReleaseRefAt((u8*)loc8 + 0xF8);
        }
        u32 v30 = At<u8>(loc8, 0x218);
        if (v30 != 0) {
            ReleaseRefAt((u8*)loc8 + 0x208);
        }
        m32 = self;
    }
    u64 r16 = Fn_7100683414(m32, (u8*)a1 + 0x38, 0x30E1CB4C);
    if (!((((u32)r16 >> 0) & 1) == 0)) {
        new (loc8 + 0x228) Result(Fn_71001DE268(m32, (u8*)a1 + 0x38, 0x30E1CB4C, 0xFFC315E1, 0));
        new (loc8 + 0x118) Result(Fn_71001DE51C(loc8 + 0x228));
        new (loc8 + 0x8) Result(Fn_71001DE28C(loc8 + 0x228));
        u64 v35 = At<u64>(loc8, 0x118);
        u64 v36 = At<u64>(loc8, 0x120);
        u64 m38;
        if (v35 == v36) {
            m38 = 0;  // cold
        } else {
            u64 l1 = 0;
            for (;;) {
                Fn_71002439E0(loc8 + 0x118);
                u64 v37 = At<u64>(loc8, 0x118);
                u64 v38 = At<u64>(loc8, 0x120);
                if (v37 == v38) {
                    break;
                }
                l1 = (u64)((u64)l1 + 0x1);
            }
            m38 = (u64)((u64)l1 + 0x1);
        }
        if (At<u8>(loc8, 0x108) != 0) {
            ReleaseRefAt((u8*)loc8 + 0xF8);
        }
        if (At<u8>(loc8, 0x218) != 0) {
            ReleaseRefAt((u8*)loc8 + 0x208);
        }
        Fn_710090E9D8((u8*)m32 + 0x48, m38);
        new (loc8 + 0x118) Result(Fn_71001DE51C(loc8 + 0x228));
        new (loc8 + 0x8) Result(Fn_71001DE28C(loc8 + 0x228));
        for (;;) {
            u64 v49 = At<u64>(loc8, 0x118);
            u64 v50 = At<u64>(loc8, 0x120);
            if (v49 == v50) {
                break;
            }
            u32 v51 = At<u32>(loc8, 0x220);
            if (!((u32)(v51 + 1) == 0)) {
                u32 v53 = At<u32>(At<u8*>(loc8, 0x200), 0x8);
                At<u32>(loc8, 0) = v51;
                At<u32>(loc8, 0x4) = v53;
                PushLink((u8*)m32 + 0x48, loc8);
            }
            Fn_71002439E0(loc8 + 0x118);
        }
        u32 v54 = At<u8>(loc8, 0x108);
        if (v54 != 0) {
            ReleaseRefAt((u8*)loc8 + 0xF8);
        }
        if (At<u8>(loc8, 0x218) != 0) {
            ReleaseRefAt((u8*)loc8 + 0x208);
        }
    }
}
