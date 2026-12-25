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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013D62F4[] __asm__("g_71013D62F4") __attribute__((aligned(4)));
void Fn_7100768EC4(u64, u64) __asm__("Fn_7100768EC4");
void Fn_7100768F5C(void*, u64, u64, void*, u64) __asm__("Fn_7100768F5C");
void Fn_71007690D8(void*, u64) __asm__("Fn_71007690D8");
f32 Fn_7100769420(u64, void*) __asm__("Fn_7100769420");
u64 Fn_7100769490(void*, void*) __asm__("Fn_7100769490");
void Fn_71007695C4(void*, void*) __asm__("Fn_71007695C4");
Result Fn_7100769828(void*, u64, void*) __asm__("Fn_7100769828");
Result Fn_7100769B20(void*) __asm__("Fn_7100769B20");
u64 Fn_FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init76ADE0(void*, void*) __asm__("_Z10Init76ADE0P9Obj76ADE0Ph");
void Fn_Sound525A58_Stop(u64) __asm__("_ZN11Sound525A584StopEv");

struct Obj76AC1C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710076AC1C(Obj76AC1C* self, u64 a1, u8* a2) __asm__("Fn_710076AC1C");

// 0x710076AC1C
u32 Fn_710076AC1C(Obj76AC1C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x0);
    u32 v1 = At<u32>(a2, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u32 m2;
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)v0, 0x30);  // cold
        u32 m0;  // cold
        if (v3 != 0) {  // cold
            u32 v4 = At<u32>((void*)v3, 0x38);  // cold
            u32 t0 = (u32)(v4 - 0x1u);  // cold
            m0 = t0;  // cold
        } else {
            m0 = 0xFFFFFFFF;  // cold
        }
        m2 = m0;  // cold
    } else {
        u32 v5 = At<u32>((void*)v2, 0x28);
        u32 t1 = (u32)(v5 - 0x1u);
        m2 = t1;
    }
    if (!((s32)v1 >= (s32)m2)) {
        u32 v6 = At<u32>((void*)v0, 0x0);
        At<u32>(frame, 0x0) = v6;
        u64 r0 = Fn_Init76ADE0((u8*)self + 0x8C6A8, (frame + 0x0));
        At<u32>((void*)r0, 0x0) = v1;
        u64 v7 = self->mUnk30;
        u64 v8 = At<u64>(a2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x38);
        u64 m4;
        if (v9 != 0) {
            m4 = (u64)((u64)v9 + 0x14);  // cold
        } else {
            u64 v10 = At<u64>((void*)v8, 0x30);
            u64 t2 = (u64)((v10 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v10 + 0x14));
            m4 = t2;
        }
        u64 r1 = Fn_FlaggedU32Table_IsFlagged((u8*)v7 + 0x128, m4);
        if ((((u32)r1 >> 0) & 1) == 0) {
            f32 r2 = Fn_7100769420(v8, self);  // warm 1
            if (!(!(r2 > 0.0f))) {  // warm 1
                u64 v11 = At<u64>(a2, 0x0);  // warm 1
                f32 r3 = Fn_7100769420(v11, self);  // warm 1
                u64 v12 = At<u64>(a2, 0x0);  // warm 1
                At<f32>((void*)v12, 0x28) = r3;  // warm 1
                new ((u8*)self + 0x8C000) Result(Fn_7100769B20((u8*)self + 0x8C6C8));  // warm 1
                Fn_71007695C4((u8*)self + 0x8C6C8, a2);  // warm 1
            }
        }
        u64 r6 = Fn_7100769490(self, a2);
        if (!((((u32)r6 >> 0) & 1) == 0)) {
            Fn_71007690D8(self, a1);
        }
        new ((frame + 0x0)) Result(Fn_7100769828(self, a1, (u8*)a2 + 0x14));
        u64 v13 = (u64)(s32)At<u32>(frame, 0x0);
        if (!((u32)v13 == 0)) {
            u64 v14 = At<u64>(frame, 0x28);
            u64 t3 = (u64)(v13 << 3);
            u64 l0 = v14;
            u64 l1 = t3;
            for (;;) {
                u64 v15 = At<u64>((void*)l0, 0x0);
                Fn_Sound525A58_Stop(v15);
                Fn_7100768EC4(v15, a1);
                u64 t4 = (u64)(l1 - 0x8ull);
                At<u8>((void*)v15, 0xD8) = 0x0;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v16 = At<u64>(frame, 0x20);
        Fn_Free(v16);
        u64 v17 = self->mUnk20;
        u32 v18 = At<u32>(G_71013D62F4, 0);
        Fn_7100768F5C((u8*)self + 0x100, a1, (u64)v18, (u8*)a2 + 0x14, v17);
    }
    At<u8>(a2, 0x2A) = 0x1;
    u32 t5 = (u32)(((s32)v1 < (s32)m2) ? 1 : 0);
    return t5;
}
