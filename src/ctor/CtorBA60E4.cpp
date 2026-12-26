// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 Vtable_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 gNextId[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA60E4 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0xD];
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
};

u64 InitBA60E4(ObjBA60E4* self);

// 0x7100BA60E4
u64 InitBA60E4(ObjBA60E4* self) {
    u32 v0 = self->mUnk19;
    if (((v0 >> 3) & 1) != 0) {
        return 0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>(v1, 0);
        u64 v3 = At<u64>(v2, 0x38);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u64 m14;
        if (r0 == 0) {
            m14 = r0;
        } else {
            f32 v4 = At<f32>(r0, 0x4);
            u64 m9;
            if (!(v4 <= 0.0f)) {
                u64 r1 = AllocGameMemory(0x38, 1, 0xA, 0);
                At<u32>(r1, 0x8) = 0;
                At<void*>(r1, 0) = kBaseVtable;
                u32 m1 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);
                u32 t4 = m1 & 0xFFFFFFFu;
                u32 m5;
                if (t4 == 0xFFFFFFFu) {
                    u32 m3 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);
                    m5 = m3 & 0xFFFFFFFu;
                } else {
                    m5 = t4;
                }
                At<u64>(r1, 0x10) = 0;
                At<void*>(r1, 0x20) = self;
                u32 t10 = m5 | 0x50000000u;
                At<u32>(r1, 0x18) = 0x3F1;
                At<u32>(r1, 0xC) = t10;
                f32 t11 = v4 * 1024.0f;
                At<void*>(r1, 0) = Vtable_71017B2BF0;
                u32 v5 = self->mUnk08;
                u32 t14 = v5 + 1;
                self->mUnk08 = t14;
                At<u32>(r1, 0x34) = 2;
                At<u64>(r1, 0x28) = FloatBits(1.0f);
                [[gnu::nodebug]] f32 t15 = __builtin_floorf(t11 + 0.5f) * 0.0009765625f;
                At<f32>(r1, 0x30) = t15;
                m9 = r1;
            } else {
                m9 = 0;
            }
            m14 = m9;
        }
        return m14;
    }
}
