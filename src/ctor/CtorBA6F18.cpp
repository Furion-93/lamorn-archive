// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void CInputStream_ReadBuffered(void*, void*, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct ObjBA6F18 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitBA6F18(ObjBA6F18* self);

// 0x7100BA6F18
u64 InitBA6F18(ObjBA6F18* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk29;
    At<u16>(frame, 0x18) = 0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, frame + 0x18, 2, 0);  // cold
        m6 = At<u16>(frame, 0x18);  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u16>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    At<u16>(frame, 0x1C) = 0;
    u32 t2 = (v6 != 0) ? m6 : t1;
    u32 v7 = self->mUnk29;
    u32 m14;
    u32 m13;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, frame + 0x1C, 2, 0);  // cold
        u32 v8 = At<u16>(frame, 0x1C);  // cold
        u32 v9 = self->mUnk38;  // cold
        m14 = v8;  // cold
        m13 = v9;  // cold
    } else {
        u8* v10 = (u8*)self->mUnk20;
        u64 v11 = self->mUnk08;
        u64 t3 = (u64)(v10) + v11;
        u32 v12 = At<u16>(t3, 0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m14 = v12;
        m13 = v6;
    }
    u32 t4 = (u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
    u32 t5 = (m13 != 0) ? m14 : t4;
    u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 2);
    u64 r2 = AllocTagged(t6 + 4, 0, 1, 8, kAllocTag, G_710139F555);
    At<u16>(r2, 0x2) = (u16)t2;
    At<u16>(r2, 0) = (u16)t5;
    CInputStream_ReadBuffered(self, (u8*)r2 + 0x4, t6);
    return r2;
}
