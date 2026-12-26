// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 TimingOf(u64) __asm__("Fn_7100490D3C");
u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Fn_7100762C9C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100762C9C");
u64 Target12C8C94Fn(void*, void*) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, void*) __asm__("Fn_71012C6B60");
u64 Fn_71012C84B4(void*, void*) __asm__("Fn_71012C84B4");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
void Fn_71012CB7EC(void*, void*, void*, void*) __asm__("Fn_71012CB7EC");
void Fn_71012CBCF0(void*, void*, u64) __asm__("Fn_71012CBCF0");
u64 AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
Result IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj12C730C {
    u8 mPad00[0xB0];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xB2E];
    u8 mUnkBE2;  // 0xBE2
};

u32 Fn_71012C730C(Obj12C730C* self, u8* a1) __asm__("Fn_71012C730C");

// 0x71012C730C
u32 Fn_71012C730C(Obj12C730C* self, u8* a1) {
    alignas(4) u8 locC[0xE4];
    u32 v0 = self->mUnkBE2;
    u32 m20;
    if (v0 == 0) {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
        u64 v1 = At<u64>(t0, 0);
        u8* r0 = (u8*)Target12C8C94Fn(self, a1);
        At<u32>(locC, 0x1C) = At<u32>(At<u8*>(r0, 0x90), 0xC);
        new (locC + 0x74) Result(IdItemGroups_Find(v1, locC + 0x1C));
        u64 v4 = At<u64>(locC, 0x74);
        u32 m17;
        if (v4 == 0) {
            m17 = 1;
        } else {
            u8* r2 = (u8*)Fn_71012C84B4(self, a1);
            u8* v5 = At<u8*>(r2, 0xA8);
            u32 v6 = At<u32>(v5, 0x18);
            u32 m15;
            if ((s32)v6 > (s32)2) {
                m15 = 1;
            } else {
                At<u8>(locC, 0x70) = 0;
                At<u32>(locC, 0xC0) = 0xFFFFFFFF;
                Fn_71012CB7EC(self, a1, locC + 0x64, locC + 0xC0);
                u32 v7 = At<u32>(locC, 0xC0);
                u32 v8 = self->mUnkB0;
                u32 m11;
                if (v7 != v8) {
                    m11 = 1;
                } else {
                    u64 r4 = Fn_71012CA1B4(self, a1);
                    u64 r5 = TimingOf(r4);
                    Fn_71012CBCF0(locC + 0x1C, a1, r5);
                    u64 r7 = Fn_71012C6B60(self, a1);
                    u64 r8 = Fn_71005C51F4(r7);
                    u64 r9 = Fn_7100762C9C(r8, locC + 0x1C, v4, 0xFFFFFFFF, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 t1 = r9 >> 32;
                    u32 m7;
                    if ((u32)((u32)t1 + 1) == 0) {
                        m7 = 1;
                    } else {
                        u8* r10 = (u8*)AcceptedBy72669C(r8, (u32)t1, locC, 0);
                        u32 m3;
                        if (r10 == 0) {
                            m3 = 0;
                        } else {
                            f32 v9 = At<f32>(r10, 0x10);
                            f32 v10 = At<f32>(r10, 0x14);
                            u64 v11 = (u64)(s32)At<u32>(v5, 0x18);
                            f32 t2 = v10 * v10;
                            f32 v12 = At<f32>(r10, 0x18);
                            u64 t3 = (u64)((u64)((u64)v5 + 0x18) + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x58u);
                            [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v9, v9, t2);
                            f32 t6 = __builtin_elementwise_fma(v12, v12, t4);
                            Floats3f r11 = LocalPoint2BAD3C_WorldPoint(t3 - 0x50ull);
                            u8* r12 = (u8*)Target12C8C94Fn(self, a1);
                            u8* v13 = At<u8*>(r12, 0x38);
                            f32 v14 = At<f32>(v13, 0x3C);
                            f32 t7 = r11.f1 - At<f32>(v13, 0x40);
                            f32 t8 = r11.f0 - v14;
                            f32 t9 = r11.f2 - At<f32>(v13, 0x44);
                            [[gnu::nodebug]] f32 t10 = t7 * t7;
                            f32 t12 = __builtin_elementwise_fma(t9, t9, __builtin_elementwise_fma(t8, t8, t10));
                            u32 m0;
                            if (t12 < t6) {
                                m0 = 1;
                            } else {
                                m0 = 0;
                            }
                            m3 = m0;
                        }
                        m7 = m3;
                    }
                    m11 = m7;
                }
                m15 = m11;
            }
            m17 = m15;
        }
        u8* v17 = At<u8*>(locC, 0x7C);
        u32 m19;
        for (;;) {
            u32 t13 = __atomic_load_n(&At<u32>(v17, 0x8), __ATOMIC_ACQUIRE);
            u32 t14 = t13 - 1;
            u32 t15 = t13;
            u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v17, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t16 == 0) {
                m19 = t14;
                break;
            }
        }
        if ((s32)m19 <= 0) {
            u64 v18 = At<u64>(locC, 0x7C);
            u64 v20 = (u64)VtableEntry(v18, 0x8);
            ((void (*)(u64, u64, f32, f32, f32, f32, f32))v20)(v18, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        }
        m20 = m17;
    } else {
        m20 = 1;
    }
    return m20;
}
