// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Reserve28B5ED28(void*, u64) __asm__("_Z15Reserve28B5ED28P13Array28B5ED28m");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB8E2D4 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 InitB8E2D4(ObjB8E2D4* self, u32 a1, u32 a2, u32 a3, u32 a4);

// 0x7100B8E2D4
u32 InitB8E2D4(ObjB8E2D4* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk10;
    u32 v1 = self->mUnk14;
    u32 m18;
    u64 m17;
    if (((v0 + 1) > v1) ? (!((u32)(v1 + 9) < v1) || (u32)(v1 + 9) == 0) : 0) {
        u64 t1 = (u64)(s32)v1;  // cold
        u64 t2 = t1 + 8;  // cold
        u64 r0 = AllocGameMemory((t2 + (t2 << 2)) << 3, 1, 0x23, 0);  // cold
        u64 v2 = self->mUnk18;  // cold
        u64 v3 = (u64)(s32)self->mUnk10;  // cold
        u64 m9;  // cold
        u64 m10;  // cold
        if ((u32)v3 == 0) {  // cold
            m9 = v2;  // cold
            m10 = r0;  // cold
        } else {
            At<u64>(frame, 0x8) = r0;  // cold
            u8 (*l0)[0x28] = (u8 (*)[0x28])(v2);  // cold
            u64 l2 = r0;  // cold
            u8 (*e0)[0x28] = (u8 (*)[0x28])((u8*)l0 + ((v3 + (v3 << 2)) << 3));  // cold
            for (; l0 != e0; ++l0) {  // cold
                RawMemcpy(l2, ((u64)l0), 0x28);  // cold
                l2 = (u64)l2 + 0x28;  // cold
            }
            u64 v5 = At<u64>(frame, 0x8);  // cold
            m9 = self->mUnk18;  // cold
            m10 = v5;  // cold
        }
        FreeGameMemory(m9);  // cold
        u32 v6 = self->mUnk10;  // cold
        self->mUnk18 = m10;  // cold
        self->mUnk14 = (u32)t2;  // cold
        m18 = v6;  // cold
        m17 = t2;  // cold
    } else {
        m18 = v0;
        m17 = (u64)v1;
    }
    u32 m25;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t9 = (u32)(((u32)m17 == 0) ? 4 : ((u32)m17 << 1));  // cold
        u64 t10 = (u64)(s32)t9;  // cold
        Reserve28B5ED28((u8*)self + 0x10, t10);  // cold
        m25 = self->mUnk10;  // cold
    } else {
        m25 = m18;
    }
    u32 t11 = (u32)(((u32)a2 & 0x1F) << 21);
    u32 t13 = (u32)((t11 & ~((u32)7 << 26)) | (((u32)a1 & 7) << 26));
    self->mUnk10 = m25 + 1;
    u64 v8 = self->mUnk18;
    u32 t14 = (u32)((t13 & ~((u32)0x3FF << 11)) | (((u32)a3 & 0x3FF) << 11));
    u32 t15 = (u32)((t14 & ~(u32)0x7FF) | (((u32)a4 >> 0) & 0x7FF));
    u8* t16 = (u8*)((u64)(v8 + (u64)(s64)(s32)m25 * (u64)(s64)(s32)0x28u));
    u32 t17 = t15 | 0x60000000u;
    At<u32>(t16, 0) = 1;
    At<u32>(t16, 0x4) = t17;
    At<u64>(t16, 0x18) = 0;
    At<u64>(t16, 0x8) = 0;
    At<u64>(t16, 0x10) = 0;
    At<u32>(t16, 0x20) = 1;
    return t17;
}
