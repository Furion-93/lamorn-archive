// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000CEA94(u64, void*, f32) __asm__("Fn_71000CEA94");
void Fn_71001C2C70(void*, void*, u32, u32, void*) __asm__("Fn_71001C2C70");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
void Fn_7100ACDA94(u64, void*, u32, u32, f32, f32, f32, f32) __asm__("Fn_7100ACDA94");
void Fn_7100ACDB54(u64, void*, f32, f32, f32) __asm__("Fn_7100ACDB54");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_SetRequested187F88(u64, void*, u32) __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");

struct ObjACD88C {
    u8 mData[1];
};

void Fn_7100ACD88C(ObjACD88C* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_7100ACD88C");

// 0x7100ACD88C
void Fn_7100ACD88C(ObjACD88C* self, u8* a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x39E168D0, 0x2C4F2D31, (frame + 0x0));
    u32 v0 = At<u32>(frame, 0x0);
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(frame, 0x8);
        u32 t0 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
        u64 l0 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);
            u32 v3 = (u32)At<u8>((void*)r1, 0x188);
            Floats4f r2 = Fn_SetRequested187F88(r1, a1, 0x1);
            Fn_7100ACDA94(r1, a1, 0x2, (u64)t0, f0, r2.f1, r2.f2, r2.f3);
            Fn_SetRequested187F88(r1, a1, (u64)v3);
            u64 v4 = At<u64>(frame, 0x8);
            u64 v5 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t1 = (u64)(v4 + (v5 << 2));
            if ((u64)((u64)l0 + 0x4) != t1) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x80C5D099, 0x862D63F4, (frame + 0x0));
    u32 v6 = At<u32>(frame, 0x0);
    if (v6 != 0) {
        u64 v7 = At<u64>(frame, 0x8);  // warm
        u64 l1 = v7;  // warm
        for (;;) {  // warm
            u32 v8 = At<u32>((void*)l1, 0x0);  // warm 10
            u64 r6 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v8);  // warm 10
            u64 v9 = At<u64>((void*)r6, 0x0);  // warm 10
            u64 v10 = At<u64>((void*)v9, 0x80);  // warm 10
            ((void (*)(u64, void*, f32))v10)(r6, a1, f0);  // warm 10
            u64 v11 = At<u64>(frame, 0x8);  // warm 10
            u64 v12 = (u64)(s32)At<u32>(frame, 0x0);  // warm 10
            u64 t2 = (u64)(v11 + (v12 << 2));  // warm 10
            if ((u64)((u64)l1 + 0x4) == t2) {  // warm 10
                break;  // warm 10
            } else {
                l1 = (u64)((u64)l1 + 0x4);  // warm 10
                continue;  // warm 10
            }
        }
    }
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x4A6A6E7D, 0xB85D6790, (frame + 0x0));
    u32 v13 = At<u32>(frame, 0x0);
    if (v13 != 0) {
        u64 v14 = At<u64>(frame, 0x8);  // warm
        u64 l2 = v14;  // warm
        for (;;) {  // warm
            u32 v15 = At<u32>((void*)l2, 0x0);  // warm 10
            u64 r9 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v15);  // warm 10
            Fn_71000CEA94(r9, a1, f0);  // warm 10
            u64 v16 = At<u64>(frame, 0x8);  // warm 10
            u64 v17 = (u64)(s32)At<u32>(frame, 0x0);  // warm 10
            u64 t3 = (u64)(v16 + (v17 << 2));  // warm 10
            if ((u64)((u64)l2 + 0x4) == t3) {  // warm 10
                break;  // warm 10
            } else {
                l2 = (u64)((u64)l2 + 0x4);  // warm 10
                continue;  // warm 10
            }
        }
    }
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0xB09CB61B, 0x6302BBB3, (frame + 0x0));
    u64 v18 = At<u64>(frame, 0x8);
    u32 v19 = At<u32>(frame, 0x0);
    u64 m61;
    if (v19 != 0) {
        u64 m54;  // cold
        u64 l3 = v18;  // cold
        for (;;) {  // cold
            u32 v20 = At<u32>((void*)l3, 0x0);  // cold
            u64 r12 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v20);  // cold
            Fn_7100ACDB54(r12, a1, f0, JUNK_S(1), JUNK_S(2));  // cold
            u64 v21 = At<u64>(frame, 0x8);  // cold
            u64 v22 = (u64)(s32)At<u32>(frame, 0x0);  // cold
            u64 t4 = (u64)(v21 + (v22 << 2));  // cold
            if ((u64)((u64)l3 + 0x4) == t4) {  // cold
                m54 = v21;  // cold
                break;
            } else {
                l3 = (u64)((u64)l3 + 0x4);  // cold
                continue;
            }
        }
        m61 = m54;  // cold
    } else {
        m61 = v18;
    }
    Fn_Free(m61);
}
