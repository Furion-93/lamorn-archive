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
void Fn_GetDCF58C(void*, u32) __asm__("_Z9GetDCF58CP9ObjDCF58Cj");

struct ObjEFCC20 {
    u8 mData[1];
};

void Fn_7100EFCC20(ObjEFCC20* self, u8* a1) __asm__("Fn_7100EFCC20");

// 0x7100EFCC20
void Fn_7100EFCC20(ObjEFCC20* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = At<u32>(a1, 0x10);
    Fn_GetDCF58C(G_7101850CA8, (u64)v0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x10);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(a1, 0x18);
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x760u);
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)(v2 + l0);
            u32 v3 = (u32)At<u8>((void*)t1, 0x759);
            if (!(v3 != 0)) {
                u32 v4 = (u32)At<u8>((void*)t1, 0x758);
                u32 t2 = (u32)(v4 - 0x2u);
                if (!(t2 > 0x7u)) {
                    switch (t2) {
                    case 0:
                        {
                            u64 t3 = (u64)(t1 + 0x3C0ull);
                            new ((loc8 + 0x0)) Result(Fn_7100EFD120(t3));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 1:
                        {
                            u64 t4 = (u64)(t1 + 0x480ull);
                            new ((loc8 + 0x0)) Result(Fn_7100BCFFC0(t4));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 6:
                        {
                            u64 t5 = (u64)(t1 + 0x4CCull);
                            new ((loc8 + 0x0)) Result(Fn_7100EFD220(t5));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 2:
                        {
                            u64 t6 = (u64)(t1 + 0x4A0ull);
                            new ((loc8 + 0x0)) Result(Fn_7100EFD170(t6));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 4:
                        {
                            u64 t7 = (u64)(t1 + 0x4BCull);
                            new ((loc8 + 0x0)) Result(Fn_7100EFD1E0(t7));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 5:
                        {
                            u64 t8 = (u64)(t1 + 0x4C0ull);
                            new ((loc8 + 0x0)) Result(Fn_7100EFD200(t8));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 7:
                        {
                            u64 t9 = (u64)(t1 + 0x4D4ull);
                            new ((loc8 + 0x0)) Result(Fn_71005D15D0(t9));
                            Fn_71008B6E60(G_7101850CA8, (loc8 + 0x0));
                        }
                        break;
                    case 3:
                        break;
                    }
                }
            }
            if (t0 != (u64)(u64)((u8*)l0 + 0x760)) {
                l0 = (u64)(u64)(u8*)l0 + 0x760;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100DCF5BC(G_7101850CA8, (u64)(u32)(u64)(u64)self);
}
