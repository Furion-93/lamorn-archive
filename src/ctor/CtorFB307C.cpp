// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013CE3B0 __asm__("g_71013CE3B0");
extern u8 G_71013CE3B8[] __asm__("g_71013CE3B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018F9E80[] __asm__("g_71018F9E80");
extern u8 G_710193D730[] __asm__("g_710193D730");
void Fn_71001453D0(u64, u64) __asm__("Fn_71001453D0");
u64 Fn_710038927C(u64) __asm__("Fn_710038927C");
void Fn_7100C274C0(u64, void*) __asm__("Fn_7100C274C0") NOCAPTURE;
void Fn_7100FB2FF4(void*) __asm__("Fn_7100FB2FF4") NOCAPTURE;
u64 Fn_7100FB37B8(void*, u64) __asm__("Fn_7100FB37B8");
u64 Fn_FindCastEntity7142E0(void*, u64) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");

struct ObjFB307C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8C];
    u32 mUnkA8;  // 0xA8
};

void InitFB307C(ObjFB307C* self, u64 a1, u8* a2);

// 0x7100FB307C
void InitFB307C(ObjFB307C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkA8;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 r0 = Fn_FindCastEntity7142E0(a2, a1);
        if (r0 == 0) {
            return;
        } else {
            u32 v1 = At<u32>(a2, 0x18);
            self->mUnkA8 = v1;
            u64 r1 = Fn_710038927C(r0);
            u64 v2 = (u64)(s32)At<u32>((void*)r1, 0x10);
            u64 t0 = (u64)(v2 + v2);
            u64 t1 = (u64)(t0 + 0x1ull);
            Fn_71001453D0(r1, t1);
            u32 v3 = self->mUnk18;
            u32 v4 = At<u32>(G_710193D730, 0);
            At<u16>(frame, 0x1C) = 0x0;
            u64 v5 = G_71013CE3B0;
            u64 v6 = At<u64>(G_71013CE3B8, 0);
            At<u32>(frame, 0x18) = v3;
            u32 v7 = At<u32>(G_71018F9E80, 0);
            At<u32>(frame, 0x0) = v7;
            At<u32>(frame, 0x4) = v4;
            At<u64>(frame, 0x8) = v5;
            At<u64>(frame, 0x10) = v6;
            u64 v8 = (u64)Got_7101822E08;
            At<u8>(frame, 0x1E) = 0x2;
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = v8;
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 + 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = v8;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 + 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100C274C0(r1, (frame + 0x0));
            Fn_7100FB2FF4((frame + 0x0));
            Fn_7100FB37B8(self, a1);
            return;
        }
    } else {
        return;
    }
}
