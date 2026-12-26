// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void SnapshotsE7B3DC_Capture(void*, u32) __asm__("_ZN15SnapshotsE7B3DC7CaptureEh");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE7D840 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

struct RetE7D840 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
};

RetE7D840 Fn_7100E7D840(ObjE7D840* self, u32 a1) __asm__("Fn_7100E7D840");

// 0x7100E7D840
RetE7D840 Fn_7100E7D840(ObjE7D840* self, u32 a1) {
    RetE7D840 ret;
    RawMemcpy(&ret, (u8*)self + 0x70, 0x58);
    SnapshotsE7B3DC_Capture((u8*)self + 0x70, (u64)(u32)a1);
    if ((((u32)a1 >> 3) & 1) != 0) {
        u64 v0 = self->mUnk50;  // cold
        if (v0 != 0) {  // cold
            u64 v1 = self->mUnk60;  // cold
            if (v1 != 0) {  // cold
                ret.mUnk10 = v1 - v0;  // cold
            }
        }
    }
    u64 v2 = self->mUnk58;
    ret.mUnk00 = v2;
    ret.mUnk08 = v2;
    if (ret.mUnk20 == 0) {
        u64 v4 = self->mUnk68;  // cold
        if (v4 != 0) {  // cold
            u64 v5 = self->mUnk50;  // cold
            ret.mUnk20 = (u32)v4;  // cold
            u64 v6 = self->mUnk60;  // cold
            ret.mUnk30 = (u32)v4;  // cold
            u64 t2 = (u64)(((u8*)v2 + v5) - v6);  // cold
            ret.mUnk18 = t2;  // cold
            ret.mUnk28 = t2;  // cold
        }
    }
    return ret;
}
