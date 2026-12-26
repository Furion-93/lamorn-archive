// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101850CA8[] __asm__("g_7101850CA8");
Result Fn_71005D15D0(u64) __asm__("Fn_71005D15D0");
void Fn_71008B6E60(void*, void*) __asm__("Fn_71008B6E60");
Result Fn_7100BCFFC0(u64) __asm__("Fn_7100BCFFC0");
void Fn_7100DCF5BC(void*, u32) __asm__("Fn_7100DCF5BC");
Result Fn_7100EFD120(u64) __asm__("Fn_7100EFD120");
Result Fn_7100EFD170(u64) __asm__("Fn_7100EFD170");
Result Fn_7100EFD1E0(u64) __asm__("Fn_7100EFD1E0");
Result Fn_7100EFD200(u64) __asm__("Fn_7100EFD200");
Result Fn_7100EFD220(u64) __asm__("Fn_7100EFD220");
void GetDCF58C(void*, u32) __asm__("_Z9GetDCF58CP9ObjDCF58Cj");

struct ObjEFCC20;

struct Arg1_EFCC20 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100EFCC20(ObjEFCC20* self, Arg1_EFCC20* a1) __asm__("Fn_7100EFCC20");

// 0x7100EFCC20
void Fn_7100EFCC20(ObjEFCC20* self, Arg1_EFCC20* a1) {
    alignas(8) u8 loc8[0x28];
    GetDCF58C(G_7101850CA8, (u64)a1->mUnk10);
    u64 v1 = (u64)(s32)a1->mUnk10;
    if ((u32)v1 != 0) {
        u64 v2 = a1->mUnk18;
        u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x760u;
        u64 l0 = 0;
        for (;;) {
            u64 t1 = v2 + l0;
            if (At<u8>(t1, 0x759) == 0) {
                u32 v4 = At<u8>(t1, 0x758);
                u32 t2 = v4 - 2;
                if (!(t2 > 7)) {
                    switch (t2) {
                    case 0:
                        {
                            new (loc8) Result(Fn_7100EFD120(t1 + 0x3C0ull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 1:
                        {
                            new (loc8) Result(Fn_7100BCFFC0(t1 + 0x480ull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 6:
                        {
                            new (loc8) Result(Fn_7100EFD220(t1 + 0x4CCull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 2:
                        {
                            new (loc8) Result(Fn_7100EFD170(t1 + 0x4A0ull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 4:
                        {
                            new (loc8) Result(Fn_7100EFD1E0(t1 + 0x4BCull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 5:
                        {
                            new (loc8) Result(Fn_7100EFD200(t1 + 0x4C0ull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 7:
                        {
                            new (loc8) Result(Fn_71005D15D0(t1 + 0x4D4ull));
                            Fn_71008B6E60(G_7101850CA8, loc8);
                        }
                        break;
                    case 3:
                        break;
                    }
                }
            }
            if (t0 != (u64)((u8*)l0 + 0x760)) {
                l0 = (u64)l0 + 0x760;
                continue;
            }
            break;
        }
    }
    Fn_7100DCF5BC(G_7101850CA8, (u64)(u32)(u64)self);
}
