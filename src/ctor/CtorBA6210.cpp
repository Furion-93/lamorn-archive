// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 Vtable_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 gNextId[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u32 Fn_71006CC2B0(u64, void*, f32) __asm__("Fn_71006CC2B0");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA6210 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0xD];
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
};

u64 InitBA6210(ObjBA6210* self, u64 a1, u64 a2);

// 0x7100BA6210
u64 InitBA6210(ObjBA6210* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk19;
    u64 m28;
    if (((v0 >> 3) & 1) != 0) {
        m28 = (u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x38))(v1);
        u64 m22;
        if (r0 == 0) {
            m22 = (u64)self;
        } else {
            f32 v4 = At<f32>(r0, 0);
            u64 m16;
            if (!(v4 <= 0.0f)) {
                u64 m10;
                if ((u64)a2 != 0) {
                    u32 r1 = Fn_71006CC2B0(a2, self, v4);
                    u64 t0 = (u64)(((u32)(r1 & 1) != 0) ? (u64)a2 : (u64)self);
                    m10 = t0;
                } else {
                    u64 r2 = AllocGameMemory(0x38, 1, 0xA, 0);
                    At<u32>(r2, 0x8) = 0;
                    At<void*>(r2, 0) = kBaseVtable;
                    u32 m1;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)(gNextId), __ATOMIC_ACQUIRE);
                        u32 t2 = t1 + 1;
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(gNextId), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        }
                        m1 = t2;
                        break;
                    }
                    u32 t5 = m1 & 0xFFFFFFFu;
                    u32 m5;
                    if (t5 == 0xFFFFFFFu) {
                        u32 m3;
                        bool again;
#pragma nounroll
                        do {  // warm
                            u32 t6 = __atomic_load_n((u32*)(gNextId), __ATOMIC_ACQUIRE);  // warm
                            u32 t7 = t6 + 1;  // warm
                            u32 t8 = t6;  // warm
                            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(gNextId), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                            again = t9 != 0;  // warm
                            m3 = t7;  // warm
                        } while (again);  // warm
                        m5 = m3 & 0xFFFFFFFu;
                    } else {
                        m5 = t5;
                    }
                    At<u64>(r2, 0x10) = 0;
                    At<void*>(r2, 0x20) = self;
                    At<u32>(r2, 0xC) = m5 | 0x50000000u;
                    At<u32>(r2, 0x18) = 0x3F1;
                    At<void*>(r2, 0) = Vtable_71017B2BF0;
                    u32 v5 = self->mUnk08;
                    self->mUnk08 = v5 + 1;
                    At<u64>(r2, 0x28) = 0;
                    f32 t13 = v4 * 1024.0f;
                    At<u32>(r2, 0x34) = 1;
                    [[gnu::nodebug]] f32 t16 = __builtin_floorf(t13 + 0.5f) * 0.0009765625f;
                    At<f32>(r2, 0x30) = t16;
                    m10 = r2;
                }
                m16 = m10;
            } else {
                m16 = (u64)self;
            }
            m22 = m16;
        }
        m28 = m22;
    }
    return m28;
}
