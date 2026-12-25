// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1AB0(u64, void*, u64, u64, void*, void*) __asm__("Fn_71001E1AB0");
u64 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");

struct Obj9837D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x140];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
};

u64 Fn_71009837D4(Obj9837D4* self, u8* a1) __asm__("Fn_71009837D4");

// 0x71009837D4
u64 Fn_71009837D4(Obj9837D4* self, u8* a1) {
    alignas(16) u8 frame[0xC40];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x150);
    u64 m20;
    if (v1 == 0) {
        m20 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>((void*)v0, 0x170);
        u64 m14;
        if (v1 != v2) {
            m14 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v0, 0x158);
            u32 t0 = (u32)(v1 - 0x1u);
            u64 t1 = (u64)((u8*)v3) + ((u64)(s32)t0 << 2);
            f32 v4 = At<f32>((void*)t1, 0x0);
            At<u32>(frame, 0x20) = 0x0;
            At<u8>(frame, 0x24) = 0x0;
            At<u32>(frame, 0x28) = 0x0;
            u64 v5 = At<u64>(G_71013CB294, 0);
            u64 v6 = At<u64>(G_71013CB294, 0x8);
            u32 v7 = At<u32>(G_71013CB2A4, 0);
            self->mUnk188 = v7;
            u64 v8 = self->mUnk20;
            self->mUnk178 = v5;
            self->mUnk180 = v6;
            f32 t2 = v4 + -0.75f;
            u64 v9 = At<u64>((void*)v8, 0x38);
            At<f32>(frame, 0xC2C) = t2;
            f32 v10 = At<f32>((void*)v9, 0x3C);
            f32 v11 = At<f32>((void*)v9, 0x40);
            f32 v12 = At<f32>((void*)v9, 0x44);
            At<u32>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x58) = 0x0;
            At<u8>(frame, 0x6C) = 0x0;
            At<u32>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x978) = 0x0;
            At<u64>(frame, 0x980) = 0x0;
            At<u8>(frame, 0x994) = 0x0;
            At<u32>(frame, 0x998) = 0x0;
            At<u64>(frame, 0xBE0) = 0x0;
            At<u64>(frame, 0xBE8) = 0x0;
            f32 t3 = v11 + 0.75f;
            At<void*>(frame, 0x60) = (frame + 0x2C);
            At<void*>(frame, 0x988) = (frame + 0x74);
            At<u32>(frame, 0x990) = 0x0;
            At<void*>(frame, 0xBF0) = (frame + 0x99C);
            f32 t4 = v10 + 0.0f;
            At<u32>(frame, 0xBF8) = 0xFFFFFFFF;
            f32 t5 = v12 + 0.0f;
            u64 v13 = At<u64>(a1, 0x6F02B8);
            u64 m3;
            f32 m0;
            f32 m1;
            u64 m5;
            f32 m2;
            if (v13 == 0) {
                At<void*>(frame, 0x8) = self;
                At<f32>(frame, 0x0) = t3;
                At<f32>(frame, 0x4) = t4;
                At<f32>(frame, 0xC28) = t5;
                Fn_710017316C(a1);
                f32 v14 = At<f32>(frame, 0xC28);
                f32 v15 = At<f32>(frame, 0x0);
                f32 v16 = At<f32>(frame, 0x4);
                u64 v17 = At<u64>(frame, 0x8);
                u64 v18 = At<u64>(a1, 0x6F02B8);
                m3 = v17;
                m0 = v16;
                m1 = v15;
                m5 = v18;
                m2 = v14;
            } else {
                m3 = (u64)(u64)self;
                m0 = t4;
                m1 = t3;
                m5 = v13;
                m2 = t5;
            }
            u64 v19 = At<u64>((void*)m3, 0x70);
            u64 v20 = At<u64>((void*)m3, 0x60);
            At<f32>(frame, 0x10) = m0;
            At<f32>(frame, 0x14) = m1;
            At<f32>(frame, 0x18) = m2;
            At<u32>(frame, 0x1C) = 0x3F333333;
            u64 r1 = Fn_71001E1AB0(m5, (frame + 0x10), v19, v20, G_71013BFA88, (frame + 0xC2C));
            f32 v21 = At<f32>(frame, 0xC2C);
            u32 v22 = At<u32>((void*)v0, 0x150);
            u64 t7 = (u64)((u64)v22 + ((u64)v22 << 2));
            u64 t8 = (u64)(t7 << 2);
            f32 t9 = v4;
            if (((u32)((u32)r1 & 0x1u) != 0))  // cold
                t9 = (f32)(v21 + 0.75f);  // cold
            u64 l0 = t8;
            u64 l1 = (u64)v22;
            for (;;) {
                if ((s32)(u32)l1 < (s32)0x1u) {
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v0, 0x158);
                    u64 t10 = (u64)(v23 + (l1 << 2));
                    f32 v24 = At<f32>((void*)t10, -0x4);
                    if (!(v24 <= t9)) {
                        u64 nl0 = (u64)(u64)(u8*)l0 - 0x14;
                        u64 nl1 = (u64)(u64)(u8*)l1 - 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v25 = At<u64>((void*)v0, 0x178);
                        u64 t11 = (u64)(v25 + (u64)(u64)((u8*)l0 - 0x14));
                        u64 v26 = At<u64>((void*)t11, 0x0);
                        u64 v27 = At<u64>((void*)t11, 0x8);
                        u32 v28 = At<u32>((void*)t11, 0x10);
                        At<u32>((void*)m3, 0x188) = v28;
                        At<u64>((void*)m3, 0x178) = v26;
                        At<u64>((void*)m3, 0x180) = v27;
                        break;
                    }
                }
            }
            u32 v29 = At<u32>((void*)m3, 0x178);
            u32 v30 = At<u32>(G_71013CB294, 0);
            if (v29 == v30) {
                u64 v31 = At<u64>((void*)v0, 0x178);
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 v33 = At<u64>((void*)v31, 0x8);
                u32 v34 = At<u32>((void*)v31, 0x10);
                At<u32>((void*)m3, 0x188) = v34;
                At<u64>((void*)m3, 0x178) = v32;
                At<u64>((void*)m3, 0x180) = v33;
            }
            u64 r2 = Fn_FreeThreeBuffers((frame + 0x20));
            m14 = r2;
        }
        m20 = m14;
    }
    return m20;
}
