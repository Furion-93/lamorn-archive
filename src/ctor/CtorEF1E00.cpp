// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

u64 Fn_71002F76F4(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
Pair2 Fn_71004D185C(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71004D185C");
void Fn_71004D1A60(u64, void*) __asm__("Fn_71004D1A60");
u64 Fn_7100BA5CB0(u64, u64) __asm__("Fn_7100BA5CB0");
Result Fn_7100EF210C(u64, u64, u32) __asm__("Fn_7100EF210C");
void Fn_Init1EE804(void*, void*, u32) __asm__("_Z10Init1EE804P9Obj1EE804Phm");
void Fn_TargetRecordOwner_SetTarget(void*, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct ObjEF1E00 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100EF1E00");

// 0x7100EF1E00
void Fn_7100EF1E00(ObjEF1E00* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 loc3C[0xB4];
    alignas(4) u8 loc4[0x38];
    u32 v0 = self->mUnk08;
    new ((loc3C + 0x0)) Result(Fn_7100EF210C((u64)v0, a2, 0x0));
    Pair2 p1 = Fn_71004D185C(a3, a1, (loc3C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 t0 = (u64)(r1 >> 32);
    u64 t1 = (u64)(y1 >> 32);
    self->mUnk0C = (u32)t1;
    void* m2;
    if ((u32)t1 == 0) {
        u64 v1 = At<u64>(a3, 0x8);
        u64 r2 = Fn_7100BA5CB0(v1, (u64)(u32)t0);
        if (!((u32)r2 != 0)) {
            self->mUnk0C = 0x1;
        }
        m2 = a3;
    } else {
        m2 = a3;
    }
    u32 v2 = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0x0) = (u32)t0;
    At<u64>(loc4, 0x4) = 0x3F8000003F800000;
    At<u64>(loc4, 0xC) = 0x0;
    At<u64>(loc4, 0x14) = 0x0;
    At<u64>(loc4, 0x1C) = 0x0;
    At<u32>(loc4, 0x24) = 0x0;
    At<u64>(loc4, 0x28) = 0x1FFFFFFFF;
    At<u32>(loc4, 0x30) = v2;
    At<u32>(loc4, 0x34) = 0x0;
    Fn_TargetRecordOwner_SetTarget(m2, (loc4 + 0x0));
    u32 v3 = self->mUnk08;
    new ((loc3C + 0x0)) Result(Fn_7100EF210C((u64)v3, a2, 0x1));
    u32 v4 = At<u32>(loc3C, 0x0);
    At<u64>(loc4, 0x4) = 0x3F8000003F800000;
    At<u64>(loc4, 0xC) = 0x0;
    u32 v5 = At<u32>(loc3C, 0x50);
    At<u32>(loc4, 0x0) = v4;
    At<u32>(loc4, 0x24) = 0x0;
    At<u64>(loc4, 0x28) = 0x1FFFFFFFF;
    u32 v6 = At<u32>(a4, 0x0);
    At<u64>(loc4, 0x14) = 0x0;
    At<u64>(loc4, 0x1C) = 0x0;
    At<u32>(loc4, 0x30) = v5;
    At<u32>(loc4, 0x34) = 0x0;
    u32 m13;
    if (v6 == 0) {
        m13 = 0x1;
    } else {
        u64 v7 = At<u64>(a4, 0x8);
        u64 l0 = v7;
        for (;;) {
            u64 v8 = At<u64>((void*)l0, 0x0);
            u32 v9 = (u32)At<u8>(loc3C, 0x4C);
            if (!(v9 == 0)) {
                u64 r5 = Fn_71002F76F4(v8, a1, (loc3C + 0x4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 t2 = (u64)(r5 >> 32);
                At<u32>(loc4, 0x0) = (u32)t2;
                At<u64>(loc4, 0x4) = 0x3F8000003F800000;
                At<u64>(loc4, 0xC) = 0x0;
                At<u64>(loc4, 0x14) = 0x0;
                At<u64>(loc4, 0x1C) = 0x0;
                At<u32>(loc4, 0x24) = 0x0;
                At<u32>(loc4, 0x28) = 0xFFFFFFFF;
            }
            Fn_71004D1A60(v8, (loc4 + 0x0));
            u64 v10 = At<u64>(a4, 0x8);
            u64 v11 = (u64)(s32)At<u32>(a4, 0x0);
            u64 t3 = (u64)(v10 + (v11 << 3));
            if ((u64)((u64)l0 + 0x8) != t3) {
                l0 = (u64)((u64)l0 + 0x8);
                continue;
            } else {
                break;
            }
        }
        u32 v12 = At<u32>(loc4, 0x2C);
        m13 = v12;
    }
    Fn_Init1EE804(m2, (loc3C + 0x0), (u64)m13);
}
