// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_71001ED608(u64, u64, void*, f32, f32) __asm__("Fn_71001ED608");

struct ObjCDAF24 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u8 mPad148[0xAC];
    u8 mUnk1F4;  // 0x1F4
    u8 mPad1F5[0x13];
    u32 mUnk208;  // 0x208
};

u64 Fn_7100CDAF24(ObjCDAF24* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CDAF24");

// 0x7100CDAF24
u64 Fn_7100CDAF24(ObjCDAF24* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk140;
    u64 m31;
    if ((u32)(v0 + 1) == 0) {
        m31 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0;
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u64 m7;
                if (t3 != 2) {
                    m7 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u64 m0 = (u32)r0 != 0xBCA078F7u ? 0 : v1;
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    if ((u32)a2 != 1) {
        if ((u32)a2 == 2) {
            self->mUnk208 = 0;
        }
    } else {
        if (((u32)self->mUnk1F4) != 0) {
            u64 t4 = (u64)((u64)self->mUnk144 & 0x1FFFFull);
            u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + t4));
            u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
            u64 v8 = At<u64>(t6, 0);
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
            if (At<u32>((void*)v8, 0xD8) != 5) {
                Fn_71001ED608(At<u64>(At<u8*>((void*)m31, 0x2E8), 0), a1, (u8*)self + 0x1E8, f0, f0);
            } else {
                if (!((__builtin_fabsf(At<f32>(At<u8*>((u8*)self->mUnk20, 0x38), 0x14))) <= G_71013BE6A4)) {
                    Fn_71001ED608(At<u64>(At<u8*>((void*)m31, 0x2E8), 0), a1, (u8*)self + 0x1E8, f0, f0);
                }
            }
        }
    }
    return Fn_7100191968(At<u64>(At<u8*>((void*)m31, 0x2E8), 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
}
