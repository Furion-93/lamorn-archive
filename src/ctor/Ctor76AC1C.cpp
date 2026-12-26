// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013D62F4[] __asm__("g_71013D62F4") __attribute__((aligned(4)));
void Fn_7100768EC4(u64, u64) __asm__("Fn_7100768EC4");
void Fn_7100768F5C(void*, u64, u64, void*, u64) __asm__("Fn_7100768F5C");
void Fn_71007690D8(void*, u64) __asm__("Fn_71007690D8");
f32 Fn_7100769420(u64, void*) __asm__("Fn_7100769420");
u64 Fn_7100769490(void*, void*) __asm__("Fn_7100769490");
void Fn_71007695C4(void*, void*) __asm__("Fn_71007695C4");
Result Fn_7100769828(void*, u64, void*) __asm__("Fn_7100769828");
Result Fn_7100769B20(void*) __asm__("Fn_7100769B20");
u64 FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
void Free(u64) __asm__("_Z4FreePv");
u64 Init76ADE0(void*, void*) __asm__("_Z10Init76ADE0P9Obj76ADE0Ph");
void Sound525A58_Stop(u64) __asm__("_ZN11Sound525A584StopEv");

struct Obj76AC1C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Arg2_76AC1C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x1E];
    u8 mUnk2A;  // 0x2A
};

u32 Fn_710076AC1C(Obj76AC1C* self, u64 a1, Arg2_76AC1C* a2) __asm__("Fn_710076AC1C");

// 0x710076AC1C
u32 Fn_710076AC1C(Obj76AC1C* self, u64 a1, Arg2_76AC1C* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = a2->mUnk00;
    u32 v1 = a2->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x38);
    u32 m2;
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)v0, 0x30);  // cold
        u32 m0;  // cold
        if (v3 != 0) {  // cold
            u32 t0 = (u32)(At<u32>((void*)v3, 0x38) - 1);  // cold
            m0 = t0;  // cold
        } else {
            m0 = 0xFFFFFFFF;  // cold
        }
        m2 = m0;  // cold
    } else {
        u32 t1 = (u32)(At<u32>((void*)v2, 0x28) - 1);
        m2 = t1;
    }
    if (!((s32)v1 >= (s32)m2)) {
        At<u32>(frame, 0) = At<u32>((void*)v0, 0);
        u64 r0 = Init76ADE0((u8*)self + 0x8C6A8, (frame + 0));
        At<u32>((void*)r0, 0) = v1;
        u64 v7 = self->mUnk30;
        u64 v8 = a2->mUnk00;
        u64 v9 = At<u64>((void*)v8, 0x38);
        u64 m4;
        if (v9 != 0) {
            m4 = (u64)((u64)v9 + 0x14);  // cold
        } else {
            u64 v10 = At<u64>((void*)v8, 0x30);
            u64 t2 = (u64)((v10 == 0) ? (u64)kNoRef : (u64)((u64)v10 + 0x14));
            m4 = t2;
        }
        u64 r1 = FlaggedU32Table_IsFlagged((u8*)v7 + 0x128, m4);
        if ((((u32)r1 >> 0) & 1) == 0) {
            f32 r2 = Fn_7100769420(v8, self);  // warm 1
            if (!(!(r2 > 0.0f))) {  // warm 1
                f32 r3 = Fn_7100769420(a2->mUnk00, self);  // warm 1
                At<f32>((void*)a2->mUnk00, 0x28) = r3;  // warm 1
                new ((u8*)self + 0x8C000) Result(Fn_7100769B20((u8*)self + 0x8C6C8));  // warm 1
                Fn_71007695C4((u8*)self + 0x8C6C8, a2);  // warm 1
            }
        }
        u64 r6 = Fn_7100769490(self, a2);
        if (!((((u32)r6 >> 0) & 1) == 0)) {
            Fn_71007690D8(self, a1);
        }
        new ((frame + 0)) Result(Fn_7100769828(self, a1, (u8*)a2 + 0x14));
        u64 v13 = (u64)(s32)At<u32>(frame, 0);
        if ((u32)v13 != 0) {
            u64 l0 = At<u64>(frame, 0x28);
            u64 l1 = v13 << 3;
            for (;;) {
                u64 v15 = At<u64>((void*)l0, 0);
                Sound525A58_Stop(v15);
                Fn_7100768EC4(v15, a1);
                u64 t4 = l1 - 8;
                At<u8>((void*)v15, 0xD8) = 0;
                if (l1 == 8) {
                    break;
                }
                u64 nl0 = (u64)((u64)l0 + 0x8);
                l0 = nl0;
                l1 = t4;
            }
        }
        Free(At<u64>(frame, 0x20));
        Fn_7100768F5C((u8*)self + 0x100, a1, (u64)At<u32>(G_71013D62F4, 0), (u8*)a2 + 0x14, self->mUnk20);
    }
    a2->mUnk2A = 1;
    u32 t5 = (u32)(((s32)v1 < (s32)m2) ? 1 : 0);
    return t5;
}
