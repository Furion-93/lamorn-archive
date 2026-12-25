// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE77C[] __asm__("g_71013CE77C");
u64 Fn_GuidTypeTable_FindIndex(u64, void*, u64) __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");
u64 Fn_RefreshHandle6AB058(void*, void*) __asm__("_Z19RefreshHandle6AB058P16HandleSlot6AB058P15LazyObjectOwner");

struct Obj6AAF68 {
    u8 mPad0[0xA];
    u16 mUnk0A;  // 0x0A
    u8 mPadC[0xC];
    u32 mUnk18;  // 0x18
};

void Init6AAF68(Obj6AAF68* self, u8* a1);

// 0x71006AAF68
void Init6AAF68(Obj6AAF68* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x55);
    u64 m22;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x108);
        u64 m16;
        if (v1 == 0) {
            m16 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>(a1, 0xD0);
            u64 m2;
            if ((s32)v2 < (s32)0x1u) {
                m2 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v3 = At<u64>(a1, 0xD8);
                u64 m1;
                u64 l0 = 0x0;
                for (;;) {
                    u64 t0 = (u64)&((u64*)(v3))[l0];
                    u64 v4 = At<u64>((void*)t0, 0x0);
                    if (v4 == (u64)(u64)self) {
                        m1 = l0;
                        break;
                    } else {
                        if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                            l0 = (u64)((u64)l0 + 0x1);
                            continue;
                        } else {
                            m1 = 0xFFFFFFFFFFFFFFFF;
                            break;
                        }
                    }
                }
                m2 = m1;
            }
            u64 v5 = At<u64>(a1, 0xE8);
            u64 t1 = (u64)(m2 << 32);
            u64 t2 = (u64)(v5 + (u64)((s64)t1 >> 28));
            u64 v6 = At<u64>((void*)t2, 0x0);
            u64 v7 = At<u64>((void*)t2, 0x8);
            At<u64>(frame, 0x0) = v6;
            At<u64>(frame, 0x8) = v7;
            u32 v8 = (u32)self->mUnk0A;
            u32 t3 = (u32)(v8 - 0x90u);
            u32 m3;
            if (t3 > 0x4u) {
                m3 = 0xFFFFFFFF;
            } else {
                u64 t4 = (u64)(s16)t3;
                u64 t5 = (u64)&((f32*)(G_71013CE77C))[t4];
                u32 v9 = At<u32>((void*)t5, 0x0);
                m3 = v9;
            }
            u64 r0 = Fn_GuidTypeTable_FindIndex(v1, (frame + 0x0), (u64)m3);
            u64 m10;
            if ((u32)(0xFFFFu & (u32)~(u32)r0) == 0) {
                m10 = r0;
            } else {
                u64 v10 = At<u64>((void*)v1, 0x18);
                u64 t6 = (u64)&((u64*)(v10))[(u64)(s16)(u32)r0];
                u32 v11 = At<u32>((void*)t6, 0x4);
                self->mUnk18 = v11;
                u64 r1 = Fn_RefreshHandle6AB058(self, a1);
                m10 = r1;
            }
            m16 = m10;
        }
        m22 = m16;
    } else {
        m22 = (u64)(u64)self;
    }

}
