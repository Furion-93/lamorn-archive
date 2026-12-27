// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71001A3080(u64, void*) __asm__("Fn_71001A3080");
Pair2 ReserveHeapShared1BADCC(void*,
                              u64) __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1A3080 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001A3080
[[gnu::cold]] void Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 1000000
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
    } else {
        u32 v1 = At<u32>(v0, 0x610);
        if ((s32)v1 < (s32)1) {
        } else {
            u64 l11 = 0;
            u64 l17 = v0;
            for (;;) {
                u8* t0 = (u8*)((u64)(l17 + (l11 << 4)));  // count 100000
                u64 v2 = At<u64>(t0, 0x620);  // count 100000
                u64 v3 = At<u64>(t0, 0x618);  // count 100000
                ADD_REF_COUNT(v2);  // count 100000
                u8* v4 = At<u8*>(v3, 0x20);  // count 100000
                if (v4 == 0) {  // count 100000
                    Fn_71001A3080(v3, a1);  // cold
                } else {
                    u32 v5 = At<u32>(v4, 0x610);  // count 100000
                    if (v5 != 0) {  // count 100000
                        Fn_71001A3080(v3, a1);
                    } else {
                        u32 v6 = At<u32>(a1, 0);
                        u32 v7 = At<u32>(a1, 0x4);
                        u32 m4;
                        u64 m2;
                        if ((s32)v6 >= (s32)v7) {
                            At<u64>(frame, 0x18) = v3;  // cold
                            u64 t7 = (u64)(s32)((v7 == 0) ? 4 : (v7 << 1));  // cold
                            ReserveHeapShared1BADCC(a1, t7);  // cold
                            u64 v8 = At<u64>(frame, 0x18);  // cold
                            m4 = At<u32>(a1, 0);  // cold
                            m2 = v8;  // cold
                        } else {
                            m4 = v6;
                            m2 = v3;
                        }
                        u64 v10 = At<u64>(a1, 0x8);
                        At<u32>(a1, 0) = m4 + 1;
                        u8* t9 = (u8*)((u64)(v10 + ((u64)(s32)m4 << 4)));
                        At<u64>(t9, 0) = m2;
                        At<u64>(t9, 0x8) = v2;
                        ADD_REF_COUNT(v2);
                    }
                }
                u32 m13;
                m13 = DROP_REF_COUNT(v2);
                if ((s32)m13 <= 0) {  // count 100000
                    ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // count 2
                }
                u64 v13 = self->mUnk20;  // count 100000
                u64 v14 = (u64)(s32)At<u32>(v13, 0x610);  // count 100000
                if ((s64)(u64)((u8*)l11 + 0x1) < (s64)v14) {  // count 100000
                    l11 = (u64)l11 + 0x1;
                    l17 = v13;
                    continue;
                }
                break;
            }
        }
    }
}
