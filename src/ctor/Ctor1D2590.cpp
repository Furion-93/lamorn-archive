// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_710017777C(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32) __asm__("Fn_710017777C");
u64 Fn_7100178380(void*, void*) __asm__("Fn_7100178380");
u64 Fn_7100178FDC(void*, void*) __asm__("Fn_7100178FDC");
u64 Fn_710017A530(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017A530");
u64 Fn_710017CF10(void*, void*) __asm__("Fn_710017CF10");

struct Obj1D2590 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xB4];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u8 mPad108[0x38];
    u64 mUnk140;  // 0x140
};

void Fn_71001D2590(Obj1D2590* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_71001D2590");

// 0x71001D2590
void Fn_71001D2590(Obj1D2590* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mUnkFC = 0;
    u64 v0 = self->mUnk38;
    u64 v1 = self->mUnk140;
    u64 v2 = At<u64>(v0, 0xF0);
    u64 m1;
    f32 m0;
    if (v1 == 0) {
        m1 = v0;
        m0 = f0;
    } else {
        f32 v4 = At<f32>(self->mUnk40, 0xE4);
        At<f32>(v1, 0) = v4;
        m1 = self->mUnk38;
        m0 = v4;
    }
    u64 r0 = ((u64 (*)(u64, f32))VtableEntry(m1, 0x48))(m1, m0);
    f32 m2;
    void* m3;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u32 v10 = At<u16>(At<u64>(self->mUnk38, 0xF0), 0);
        u64 t0 = (u64)(((u32)(v10 & 0x1000u) == 0) ? (u64)((u64)a3 + 0x3D8) : (u64)((u64)a3 + 0x3E0));
        m2 = At<f32>(t0, 0);
        m3 = a3;
    } else {
        m2 = 1.0f;
        m3 = a3;
    }
    At<u64>(frame, 0) = a2;
    At<u64>(frame, 0x8) = a1;
    At<f32>(frame, 0x20) = m2;
    At<u64>(frame, 0x28) = a5;
    At<void*>(frame, 0x10) = m3;
    At<u64>(frame, 0x18) = a4;
    u32 v12 = At<u32>(v2, 0x4);
    if (!(v12 > 4)) {
        switch (v12) {
        case 0:
            {
                u64 v13 = self->mUnk100;
                if (v13 != 0) {
                    u32 v14 = At<u8>(v13, 0x508);
                    if (!(((v14 >> 0) & 1) == 0)) {
                        if (!((s32)At<u32>(self->mUnk40, 0x28) < (s32)1)) {
                            Fn_7100178FDC(self, frame);
                        }
                    }
                }
            }
            break;
        case 1:
            {
                Fn_710017CF10(self, frame);
            }
            break;
        case 2:
            {
                Fn_7100178380(self, frame);
            }
            break;
        case 3:
            {
                Fn_710017A530(self, frame, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
            }
            break;
        case 4:
            {
                Fn_710017777C(self, frame, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), m2, JUNK_S(1));
            }
            break;
        }
    }
}
