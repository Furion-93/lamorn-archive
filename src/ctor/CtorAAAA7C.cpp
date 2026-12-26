// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 kSegmentBase[] __asm__("g_71013BFD50");
void Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
void Fn_7100490DF8(void*, void*) __asm__("Fn_7100490DF8");
void Fn_7100491320(void*, u64, f32) __asm__("Fn_7100491320");
u64 Fn_7100AAAC90(void*, u64) __asm__("Fn_7100AAAC90");
void Fn_7100AAACB0(void*, void*, void*, f32) __asm__("Fn_7100AAACB0");
void Fn_7100AAAD04(void*, u32, void*) __asm__("Fn_7100AAAD04");
u64 CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");
Result LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct ObjAAAA7C {
    u8 mPad00[0x98];
    u32 mUnk98;  // 0x98
};

struct Arg2_AAAA7C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100AAAA7C(ObjAAAA7C* self, u64 a1, Arg2_AAAA7C* a2, u32 a3) __asm__("Fn_7100AAAA7C");

// 0x7100AAAA7C
void Fn_7100AAAA7C(ObjAAAA7C* self, u64 a1, Arg2_AAAA7C* a2, u32 a3) {
    alignas(16) u8 loc10[0xA0];
    alignas(16) u8 loc0[0x10];
    u8* r0 = (u8*)Fn_7100AAAC90(a2, a1);
    u64 v0 = At<u64>(kSegmentBase, 0);
    u32 v1 = At<u32>(kSegmentBase, 0x8);
    At<u32>(loc10, 0x48) = 0;
    u8* pa11 = r0 + 0xC0;
    At<u64>(loc10, 0x40) = 0;
    At<u64>(loc10, 0x30) = v0;
    At<u32>(loc10, 0x38) = v1;
    Fn_7100AAACB0(pa11, loc10 + 0x40, loc10 + 0x30, 0.0f);
    f32 v2 = At<f32>(loc10, 0x40);
    f32 v3 = At<f32>(loc10, 0x44);
    f32 v4 = At<f32>(loc10, 0x30);
    f32 v5 = At<f32>(loc10, 0x34);
    f32 v6 = At<f32>(loc10, 0x48);
    f32 v7 = At<f32>(loc10, 0x38);
    f32 t0 = v3 - v5;
    At<f32>(loc0, 0) = v2 - v4;
    At<f32>(loc0, 0x4) = t0;
    At<f32>(loc0, 0x8) = v6 - v7;
    new (loc10) Result(LookAt12CDEC(loc10 + 0x40, loc0, G_71013BFA88, 1.9073486328125e-06f));
    u32 v9 = At<u8>((u8*)a2->mUnk30, 0x1C);
    void* m8;
    if (v9 != 0) {
        u32 v10 = self->mUnk98;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);  // cold
        if (!ent0) {  // cold
            m3 = 0;
        } else {  // cold
            u64 m1 = (u64)ent0;
            m3 = m1;
        }
        m6 = m3;  // cold
        u64 r3 = CastEntity61E1A4(m6);  // cold
        Fn_7100216650(r3, a1, loc10, 0, 0, 0);  // cold
        m8 = self;  // cold
    } else {
        m8 = self;
    }
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 0x8) = 0;
    ReservePacked12HeapArray(loc0, (u64)(u32)a3);
    if ((u32)a3 != 0) {
        u64 l0 = 0;
        for (;;) {
            f32 t7 = (f32)(u32)l0;
            Fn_710032A650(r0 + 0xC0, loc10 + 0x40, loc10 + 0x30, t7 * 5.0f);
            u32 v14 = At<u32>(loc0, 0);
            u32 v15 = At<u32>(loc0, 0x4);
            u32 m15;
            if ((s32)v14 >= (s32)v15) {
                u64 t11 = (u64)(s32)((v15 == 0) ? 4 : (v15 << 1));
                ReservePacked12HeapArray(loc0, t11);
                m15 = At<u32>(loc0, 0);
            } else {
                m15 = v14;
            }
            u64 v17 = At<u64>(loc0, 0x8);
            u32 t12 = (u32)l0 + 1;
            u64 v18 = At<u64>(loc10, 0x40);
            u8* t13 = (u8*)((u64)(v17 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0xCu));
            u32 v19 = At<u32>(loc10, 0x48);
            At<u32>(loc0, 0) = m15 + 1;
            At<u32>(t13, 0x8) = v19;
            At<u64>(t13, 0) = v18;
            if ((u32)a3 != t12) {
                l0 = (u64)t12;
                continue;
            }
            break;
        }
    }
    Fn_7100490DF8(m8, loc0);
    if (At<u8>(At<u8*>(m8, 0x30), 0x64C) != 0) {
        u32 v22 = At<u32>(m8, 0xE8);
        At<u64>(loc10, 0x58) = 0;
        Fn_7100AAAD04((u8*)m8 + 0x2A0, (u64)v22, loc10 + 0x58);
    }
    Fn_7100491320(m8, a1, 0.0f);
    Free(At<u64>(loc0, 0x8));
}
