// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D97FF8(u64) __asm__("Fn_7100D97FF8");
u64 Fn_7100D98000(u64) __asm__("Fn_7100D98000");
void Fn_HolderD97F8C_WriteSpan(void*, void*, void*, u64, u64) __asm__("_ZN12HolderD97F8C9WriteSpanEmPK10SpanD97F8C");
u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD97E90 {
    u64 mUnk00;  // 0x00
};

u32 InitD97E90(ObjD97E90* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5);

// 0x7100D97E90
u32 InitD97E90(ObjD97E90* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a4, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a3, (u64)v0);
    u64 m23;
    if (r0 == 0) {
    } else {
        u64 r1 = Fn_7100D97FF8(r0);
        u64 r2 = Fn_7100D98000(r0);
        u32 v1 = At<u32>((void*)r1, 0x0);
        u32 t0 = (u32)(v1 - 0x5u);
        u32 v2 = At<u32>((void*)r2, 0x0);
        u32 m10;
        if ((v1 == v2) ? ((u32)(t0 + 0x4u) < t0) : 0) {
            u64 v3 = self->mUnk00;
            At<u32>(frame, 0x0) = v1;
            At<u64>(frame, 0x4) = 0x0;
            u64 v4 = At<u64>(a5, 0x0);
            At<u32>(frame, 0xC) = 0x0;
            u64 v5 = At<u64>((void*)v3, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x38);
            ((void (*)(u64, u64, void*))v6)(v3, v4, (frame + 0x0));
            u64 v7 = At<u64>(a5, 0x0);
            u64 v8 = At<u64>((void*)r1, 0x8);
            u64 v9 = (u64)(s32)At<u32>((void*)r1, 0x0);
            At<u64>(frame, 0x0) = v8;
            At<u64>(frame, 0x8) = v9;
            Fn_HolderD97F8C_WriteSpan(self, (u8*)v7 + 0x2, (frame + 0x0), JUNK_X(3), JUNK_X(4));
            u64 v10 = At<u64>(a5, 0x0);
            u64 v11 = At<u64>((void*)r2, 0x8);
            u64 v12 = (u64)(s32)At<u32>((void*)r2, 0x0);
            At<u64>(frame, 0x0) = v11;
            At<u64>(frame, 0x8) = v12;
            Fn_HolderD97F8C_WriteSpan(self, (u8*)v10 + 0x4, (frame + 0x0), JUNK_X(3), JUNK_X(4));
            m10 = 0x1;
        } else {
            m10 = 0x0;
        }
        m23 = (u64)m10;
    }
    u32 t1 = (u32)((r0 != 0x0ull) ? 1 : 0);
    u32 t2 = (u32)(t1 & (u32)m23);
    return t2;
}
