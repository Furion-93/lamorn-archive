// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71002F76F4(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
Pair2 Fn_71004D185C(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71004D185C");
void Fn_71004D1A60(u64, void*) __asm__("Fn_71004D1A60");
u64 Fn_7100BA5CB0(u64, u64) __asm__("Fn_7100BA5CB0");
Result Fn_7100EF210C(u64, u64, u32) __asm__("Fn_7100EF210C");
void Init1EE804(void*, void*, u32) __asm__("_Z10Init1EE804P9Obj1EE804Phm");
void TargetRecordOwner_SetTarget(void*, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct ObjEF1E00 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

struct Arg4_EF1E00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, Arg4_EF1E00* a4) __asm__("Fn_7100EF1E00");

// 0x7100EF1E00
void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, Arg4_EF1E00* a4) {
    alignas(4) u8 loc3C[0xB4];
    alignas(4) u8 loc4[0x38];
    new (loc3C) Result(Fn_7100EF210C((u64)self->mUnk08, a2, 0));
    Pair2 p1 = Fn_71004D185C(a3, a1, loc3C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 t0 = p1.x >> 32;
    u64 t1 = p1.y >> 32;
    self->mUnk0C = (u32)t1;
    void* m2;
    if ((u32)t1 == 0) {
        u64 r2 = Fn_7100BA5CB0(At<u64>(a3, 0x8), (u64)(u32)t0);
        if ((u32)r2 == 0) {
            self->mUnk0C = 1;
        }
        m2 = a3;
    } else {
        m2 = a3;
    }
    u32 v2 = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0) = (u32)t0;
    At<u64>(loc4, 0x4) = FloatPair(1.0f, 1.0f);
    At<u64>(loc4, 0xC) = 0;
    At<u64>(loc4, 0x14) = 0;
    At<u64>(loc4, 0x1C) = 0;
    At<u32>(loc4, 0x24) = 0;
    At<u64>(loc4, 0x28) = 0x1FFFFFFFF;
    At<u32>(loc4, 0x30) = v2;
    At<u32>(loc4, 0x34) = 0;
    TargetRecordOwner_SetTarget(m2, loc4);
    new (loc3C) Result(Fn_7100EF210C((u64)self->mUnk08, a2, 1));
    u32 v4 = At<u32>(loc3C, 0);
    At<u64>(loc4, 0x4) = FloatPair(1.0f, 1.0f);
    At<u64>(loc4, 0xC) = 0;
    u32 v5 = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0) = v4;
    At<u32>(loc4, 0x24) = 0;
    At<u64>(loc4, 0x28) = 0x1FFFFFFFF;
    u32 v6 = a4->mUnk00;
    At<u64>(loc4, 0x14) = 0;
    At<u64>(loc4, 0x1C) = 0;
    At<u32>(loc4, 0x30) = v5;
    At<u32>(loc4, 0x34) = 0;
    u32 m13;
    if (v6 == 0) {
        m13 = 1;
    } else {
        u64 l0 = a4->mUnk08;
        for (;;) {
            u64 v8 = At<u64>(l0, 0);
            if (At<u8>(loc3C, 0x4C) != 0) {
                u64 r5 = Fn_71002F76F4(v8, a1, loc3C + 0x4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                At<u32>(loc4, 0) = (u32)(r5 >> 32);
                At<u64>(loc4, 0x4) = FloatPair(1.0f, 1.0f);
                At<u64>(loc4, 0xC) = 0;
                At<u64>(loc4, 0x14) = 0;
                At<u64>(loc4, 0x1C) = 0;
                At<u32>(loc4, 0x24) = 0;
                At<u32>(loc4, 0x28) = 0xFFFFFFFF;
            }
            Fn_71004D1A60(v8, loc4);
            u64 v10 = a4->mUnk08;
            u64 v11 = (u64)(s32)a4->mUnk00;
            if ((u64)l0 + 0x8 != (v10 + (v11 << 3))) {
                l0 = (u64)((u64)l0 + 0x8);
                continue;
            }
            break;
        }
        m13 = At<u32>(loc4, 0x2C);
    }
    Init1EE804(m2, loc3C, (u64)m13);
}
