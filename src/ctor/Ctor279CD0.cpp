// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 gTickToSeconds[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 gGlobal[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void StepOwner(void*, void*, u64) __asm__("Fn_7100029C50");
void Fn_71002AC390(void*, void*, u64, f32) __asm__("Fn_71002AC390");
void RunTask(u64, void*, f32) __asm__("Fn_71004DEC1C");
void LinkFreeNodes(void*) __asm__("Fn_710081F728");
void Fn_710095B308(void*) __asm__("Fn_710095B308");
Floats4f Fn_7100A1991C(void*, void*, void*) __asm__("Fn_7100A1991C");
void Init275A90(u64) __asm__("_Z10Init275A90P9Obj275A90");
void InitA19868(void*, void*) __asm__("_Z10InitA19868P9ObjA19868Ph");
Floats4f RawMemcpy(void*, void*, u64) __asm__("memcpy");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj279CD0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x534];
    u32 mUnk588;  // 0x588
    u8 mPad58C[0x514];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u8 mPadAB0[0x10];
    u32 mUnkAC0;  // 0xAC0
};

u32 Fn_7100279CD0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj279CD0* self,
                  u8* a1) __asm__("Fn_7100279CD0");

// 0x7100279CD0
u32 Fn_7100279CD0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj279CD0* self, u8* a1) {
    alignas(8) u8 loc8[0x548];
    u32 v0 = self->mUnk588;
    f32 m54;
    void* m58;
    if (v0 == 0) {
        if (self->mUnk50 != 0) {
            u8* v2 = (u8*)self->mUnk30;
            u64 v3 = self->mUnk38;
            u64 v4 = self->mUnkAA8;
            At<u64>(loc8, 0) = v4;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            if ((u8*)v3 == v2) {
                m10 = f4;
                m11 = f5;
                m12 = f6;
                m13 = f7;
            } else {
                f32 m0;
                f32 m1;
                f32 m2;
                f32 l0 = f0;
                u64 l1 = (u64)self;
                u64 l2 = v3;
                for (;;) {
                    Floats4f r0 = Fn_7100A1991C((u8*)self + 0xA90, loc8, At<u8*>(l2, 0) + 0x10);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v6 = At<u64>(l2, 0);
                    if ((u8*)v6 != v2) {
                        l1 = xj0_0;
                        l2 = v6;
                        continue;
                    }
                    m0 = r0.f1;
                    m1 = r0.f2;
                    m2 = r0.f3;
                    break;
                }
                m10 = 0.0f;
                m11 = 0.0f;
                m12 = 0.0f;
                m13 = 0.0f;
            }
            At<void*>(loc8, 0x538) = (loc8 + 0x38);
            At<u64>(loc8, 0x540) = 0;
            LinkFreeNodes(loc8 + 0x538);
            u64 v7 = At<u64>(loc8, 0x538);
            u64 v8 = At<u64>(loc8, 0x540);
            At<u32>(loc8, 0x30) = 0;
            At<void*>(loc8, 0x10) = (loc8 + 0x20);
            At<void*>(loc8, 0x18) = (loc8 + 0x20);
            At<void*>(loc8, 0x20) = (loc8 + 0x20);
            At<void*>(loc8, 0x28) = (loc8 + 0x20);
            At<u64>(loc8, 0) = v7;
            At<u64>(loc8, 0x8) = v8;
            InitA19868((u8*)self + 0x20, loc8);
            Floats4f r3 = RawMemcpy((u8*)self + 0x58, loc8 + 0x38, 0x500);
            Fn_710095B308(loc8);
        }
        m54 = f0;
        m58 = a1;
    } else {
        u64 r5 = GetSystemTick();
        u8* t0 = (u8*)((u64)(a1) + 0x6F0938ull);
        Fn_71002AC390(self, a1, (u64)(At<u32>(t0, 0) != 0), f0);
        u64 r7 = GetSystemTick();
        u64 t2 = r7 - r5;
        f32 t3 = (f32)(s64)t2;
        f32 v10 = At<f32>(gTickToSeconds, 0);
        f32 t4 = v10 * t3;
        m54 = f0 - t4;
        m58 = a1;
    }
    u64 r8 = GetSystemTick();
    u64 v11 = self->mUnkAA0;
    u8* v12 = (u8*)self->mUnkAA8;
    if ((m54 > 0.0f) ? (u8*)v11 != v12 : 0) {
        f32 l3 = m54;  // cold
        u64 l4 = v11;  // cold
        for (;;) {  // cold
            RunTask(At<u64>(l4, 0x10), m58, l3);  // cold
            u64 r10 = GetSystemTick();  // cold
            u64 v14 = At<u64>(l4, 0x8);  // cold
            if ((u8*)v14 == ((u8*)self->mUnkAA8)) {  // cold
                break;
            }
            u64 t6 = r10 - r8;  // cold
            f32 v16 = At<f32>(gTickToSeconds, 0);  // cold
            f32 t7 = (f32)(s64)t6;  // cold
            f32 t8 = v16 * t7;  // cold
            f32 t9 = m54 - t8;  // cold
            if (!(t9 > 0.0f)) {  // cold
                break;
            }
            l3 = t9;  // cold
            l4 = v14;  // cold
        }
    }
    u64 v18 = (u64)VtableEntry(gGlobal, 0x78);
    Init275A90(v18);
    StepOwner(self, m58, 0);
    u32 v19 = self->mUnkAC0;
    u32 v20 = self->mUnk588;
    u32 t10 = v19 | v20;
    u32 v21 = self->mUnk50;
    u32 t12 = (t10 | v21) != 0;
    return t12;
}
