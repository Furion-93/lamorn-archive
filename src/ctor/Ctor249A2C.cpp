// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101850DF0[] __asm__("g_7101850DF0") __attribute__((aligned(8)));
u64 Fn_710001BFC0(u64, u64, u64, u64, void*) __asm__("Fn_710001BFC0");
u64 Fn_7100249BA0(u64, u64, void*) __asm__("Fn_7100249BA0");
void Fn_7100249F30(void*, void*) __asm__("Fn_7100249F30");
void Fn_710024A120(void*, void*, u64) __asm__("Fn_710024A120");
void Fn_710024A8A4(void*, void*) __asm__("Fn_710024A8A4") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj249A2C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD0];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x3C];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u8 mUnk168;  // 0x168
};

u64 Init249A2C(Obj249A2C* self, u8* a1);

// 0x7100249A2C
u64 Init249A2C(Obj249A2C* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk108;
    void* m21;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 v1 = self->mUnk20;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        At<u32>(frame, 0x0) = 0x2;  // cold
        f32 v3 = At<f32>((void*)v2, 0x30);  // cold
        f32 v4 = At<f32>((void*)v2, 0x34);  // cold
        f32 v5 = At<f32>((void*)v2, 0x38);  // cold
        f32 t0 = __builtin_fabsf(v4);  // cold
        f32 t1 = __builtin_fabsf(v3);  // cold
        f32 t2 = __builtin_fabsf(v5);  // cold
        f32 t3 = t0 * 0.5f;  // cold
        f32 t4 = t1 * 0.5f;  // cold
        f32 t5 = t2 * 0.5f;  // cold
        Fn_memcpy((frame + 0x4), v2, 0x30);  // cold
        At<f32>(frame, 0x34) = t4;  // cold
        At<f32>(frame, 0x38) = t3;  // cold
        At<f32>(frame, 0x3C) = t5;  // cold
        Fn_710024A8A4((u8*)self + 0x38, (frame + 0x0));  // cold
        m21 = a1;  // cold
    } else {
        u64 v6 = At<u64>(a1, 0x38);
        At<u32>(frame, 0x0) = 0x2;
        f32 v7 = At<f32>((void*)v6, 0x30);
        f32 v8 = At<f32>((void*)v6, 0x34);
        f32 v9 = At<f32>((void*)v6, 0x38);
        f32 t6 = __builtin_fabsf(v8);
        f32 t7 = __builtin_fabsf(v7);
        f32 t8 = __builtin_fabsf(v9);
        f32 t9 = t6 * 0.5f;
        f32 t10 = t7 * 0.5f;
        f32 t11 = t8 * 0.5f;
        Fn_memcpy((frame + 0x4), v6, 0x30);
        u64 v10 = self->mUnk30;
        At<f32>(frame, 0x34) = t10;
        At<f32>(frame, 0x38) = t9;
        At<f32>(frame, 0x3C) = t11;
        u32 v11 = At<u32>((void*)v10, 0x28);
        if (v11 != 0) {
            u64 v12 = self->mUnk20;  // warm 1
            Fn_710024A120((u8*)self + 0x88, (u8*)v10 + 0x18, v12);  // warm 1
            u32 v13 = (u32)At<u8>((void*)v10, 0x39);  // warm 1
            if (!(v13 == 0)) {  // warm 1
                Fn_710024A8A4((u8*)self + 0x38, (frame + 0x0));  // warm 1
            }
        } else {
            Fn_7100249F30((u8*)self + 0x38, (frame + 0x0));
        }
        m21 = a1;
    }
    u32 v14 = self->mUnk110;
    u64 v15 = At<u64>(G_7101850DF0, 0);
    u64 r6 = Fn_7100249BA0(v15, (u64)v14, (u8*)self + 0x38);
    u32 v16 = self->mUnk108;
    u64 m33;
    if ((u32)(v16 + 0x1u) != 0) {
        m33 = r6;
    } else {
        u32 v17 = (u32)self->mUnk168;
        u64 m27;
        if (v17 != 0) {
            u64 v18 = At<u64>((void*)m21, 0x38);  // warm 2
            u64 v19 = self->mUnk150;  // warm 2
            u32 v20 = self->mUnk160;  // warm 2
            u32 v21 = self->mUnk164;  // warm 2
            u64 r7 = Fn_710001BFC0(v19, (u64)v20, (u64)v21, v18, (u8*)v18 + 0x30);  // warm 2
            m27 = r7;  // warm 2
        } else {
            m27 = r6;
        }
        m33 = m27;
    }
    return m33;
}
