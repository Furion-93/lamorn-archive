// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 FindHandleById91C7EC(void*, u64, void*) __asm__("_Z20FindHandleById91C7ECPK16HandleList91C7ECP11EntityWorldPKj");

struct Obj4CB114 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Get4CB114(Obj4CB114* self, u64 a1, u64 a2);

// 0x71004CB114
u64 Get4CB114(Obj4CB114* self, u64 a1, u64 a2) {
    u64 m12;
    if ((u32)a2 > 3) {
        m12 = 0;
    } else {
        void* m0;
        switch ((u32)a2) {
        case 1:
            {
                m0 = ((u8*)self->mUnk30) + 0x4A8;
            }
            break;
        case 3:
            {
                m0 = ((u8*)self->mUnk30) + 0x4D0;
            }
            break;
        case 0:
            {
                m0 = ((u8*)self->mUnk30) + 0x4BC;
            }
            break;
        case 2:
            {
                m0 = ((u8*)self->mUnk30) + 0x4E4;
            }
            break;
        }
        u64 r0 = FindHandleById91C7EC(self, a1, m0);
        u64 m9;
        if (r0 == 0) {
            m9 = 0;
        } else {
            u32 t0 = (u32)(((u32)At<u8>(r0, 0x1C)) & 0xF8u);
            u64 m5;
            if (t0 != 0xD8u) {
                m5 = 0;
            } else {
                u64 t1 = (u64)((u64)At<u32>(r0, 0xA0) & 0x1FFFFull);
                u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + t1));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u64 v6 = At<u64>(t3, 0);
                ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x10)))(v6);
                u64 v9 = At<u64>(v6, 0x88);
                f32 r2 = ((f32 (*)(u64, u64))(At<u64>(At<u8*>(v9, 0), 0x78)))(v9, a1);
                f32 v12 = At<f32>(kEpsilon, 0);
                u64 m2;
                if (!(__builtin_fabsf(r2) < v12)) {
                    m2 = r0;
                } else {
                    m2 = 0;
                }
                m5 = m2;
            }
            m9 = m5;
        }
        m12 = m9;
    }
    return m12;
}
