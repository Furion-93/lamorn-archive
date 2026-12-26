// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100151B00(void*, u64, void*) __asm__("Fn_7100151B00");
Result Fn_7100A971F4(u64) __asm__("Fn_7100A971F4");
void Fn_7100A97218(void*, void*) __asm__("Fn_7100A97218");
void Fn_7100A973FC(void*, u64) __asm__("Fn_7100A973FC");

struct ObjA970D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
};

void Fn_7100A970D4(ObjA970D4* self) __asm__("Fn_7100A970D4");

// 0x7100A970D4
void Fn_7100A970D4(ObjA970D4* self) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    if ((u32)v1 != 0) {
        Fn_7100A973FC((u8*)self + 0x38, v1);
        u64 v2 = (u64)(s32)At<u32>(v0, 0x18);
        u64 m6;
        if ((u32)v2 == 0) {
            m6 = 0;
        } else {
            u64 v3 = At<u64>(v0, 0x20);
            u64 m3;
            u64 l0 = (u64)v3 + 0x18;
            u64 l1 = 0;
            u64 l2 = v2 << 6;
            bool again;
#pragma nounroll
            do {  // warm 1
                u64 nl0 = (u64)l0 + 0x40;  // warm 1
                new (frame) Result(Fn_7100A971F4(l0));  // warm 1
                u64 v4 = At<u64>(frame, 0x8);  // warm 1
                u64 m1;  // warm 1
                if (v4 == 0) {  // warm 1
                    m1 = l1;  // warm 1
                } else {
                    u32 v5 = At<u32>(v4, 0x18);  // warm 1
                    u32 t1 = (u32)(((s32)v5 > (s32)(u32)l1) ? v5 : (u32)l1);  // warm 1
                    u32 v6 = At<u8>(frame, 0);  // warm 1
                    u64 m0;  // warm 1
                    if (v6 == 0) {  // warm 1
                        m0 = 0;  // warm 1
                    } else {
                        At<u8>(frame, 0) = 0;  // warm 1
                        m0 = v4;  // warm 1
                    }
                    At<u64>(frame, 0x28) = m0;  // warm 1
                    Fn_7100A97218((u8*)self + 0x38, frame + 0x28);  // warm 1
                    m1 = (u64)t1;  // warm 1
                }
                if (At<u8>(frame, 0) != 0) {  // warm 1
                    u64 v8 = At<u64>(frame, 0x8);  // warm 1
                    if (v8 != 0) {  // warm 1
                        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
                    }
                }
                again = l2 != 0x40ull;  // warm 1
                m3 = m1;  // warm 1
                l0 = nl0;  // warm 1
                l1 = m1;  // warm 1
                l2 = l2 - 0x40ull;  // warm 1
            } while (again);  // warm 1
            m6 = m3;
        }
        if (self->mUnk38 != 0) {
            u64 v13 = At<u64>(self->mUnk68, 0);
            if (v13 != 0) {
                At<u8>(v13, 0x5C) = 1;
            }
        }
        if (At<u8>(self->mUnk30, 0x34) != 0) {
            Fn_7100151B00((u8*)self + 0x108, (u64)(u32)m6, At<u8*>(self->mUnk20, 0x38) + 0x3C);
        }
    }
}
