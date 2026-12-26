// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj145620 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Ret145620 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret145620 Init145620(Obj145620* self, u64 a1, u64 a2);

// 0x7100145620
Ret145620 Init145620(Obj145620* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    Ret145620 ret;
    u32 v0 = self->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(self, frame + 0x10, 4, 0);  // warm 1
        m6 = At<u32>(frame, 0x10);  // warm 1
        m4 = r0;  // warm 1
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 t2 = (self->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    if (t2 == 0) {
        ret.mUnk00 = 0;  // warm 1
        At<void*>(&ret, 0x8) = kEmptyOwner;  // warm 1
        ADD_REF_COUNT(kEmptyOwner);  // warm 1
    } else {
        new (frame + 0x10) Result(LookupSharedById(self, (u64)t2, a2));
        u64 v7 = At<u64>(frame, 0x10);
        u64 v8 = At<u64>(frame, 0x18);
        ADD_REF_COUNT(v8);
        ReleaseRefAtWarm1((u8*)frame + 0x18);
        u32 v13 = self->mUnk29;
        At<u32>(frame, 0x10) = 0;
        u32 m13;
        if (v13 == 0) {
            CInputStream_Read(self, frame + 0x10, 4, 0);  // cold
            m13 = At<u32>(frame, 0x10);  // cold
        } else {
            u8* v15 = (u8*)self->mUnk20;
            u64 v16 = self->mUnk08;
            u8* t15 = (u8*)((u64)(v15) + v16);
            u32 v17 = At<u32>(t15, 0);
            At<void*>(self, 0x8) = (u8*)v16 + 0x4;
            At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
            m13 = v17;
        }
        u32 v19 = self->mUnk38;
        u64 v20 = self->mUnk08;
        u32 t17 = (v19 != 0) ? m13 : ((u32)__builtin_bswap32(m13));
        u64 t18 = (u64)(s32)t17;
        if (t17 == 0) {
            self->mUnk08 = v20;
            u64 v21 = self->mUnk30;
            self->mUnk30 = v21 + t18;
        } else {
            u64 v22 = self->mUnk10;
            u64 l0 = t18;
            u64 l1 = v20;
            for (;;) {
                u64 t20 = v22 - l1;
                u64 t21 = (l0 < t20) ? l0 : t20;
                if (t21 == 0) {
                    u64 v24 = At<u64>((u8*)self->mUnk00, 0x20);  // cold
                    At<u64>(frame, 0) = l1;  // cold
                    At<u64>(frame, 0x8) = t18;  // cold
                    u64 r4 = ((u64 (*)(void*, u64))v24)(self, l0);  // cold
                    u64 v25 = At<u64>(frame, 0);  // cold
                    u64 v26 = At<u64>(frame, 0x8);  // cold
                    if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                        self->mUnk08 = v25;  // cold
                        u64 v27 = self->mUnk30;  // cold
                        self->mUnk30 = v27 + v26;  // cold
                        break;
                    }
                    break;
                }
                u64 t23 = t21 + l1;
                u64 t24 = l0 - t21;
                if ((u8*)l0 != (u8*)t21) {
                    l0 = t24;
                    l1 = t23;
                    continue;
                }
                self->mUnk08 = t23;
                u64 v28 = self->mUnk30;
                self->mUnk30 = v28 + t18;
                break;
            }
        }
        ret.mUnk00 = v7;
        At<u64>(&ret, 0x8) = v8;
        ADD_REF_COUNT(kEmptyOwner);
        u32 m22 = DROP_REF_COUNT(kEmptyOwner);
        u64 m23;
        if ((s32)m22 > 0) {
            m23 = (u64)kEmptyOwner;
        } else {
            u64 r5 = ((u64 (*)(void*, u64))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, 0);
            m23 = r5;
        }
    }
    return ret;
}
