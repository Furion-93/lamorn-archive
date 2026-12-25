// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001C506C(u64, u64, void*, u32) __asm__("Fn_71001C506C");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0") NOCAPTURE;
Result Fn_71003B45D0() __asm__("Fn_71003B45D0") NOCAPTURE;
u64 Fn_71005EBEE0(void*) __asm__("Fn_71005EBEE0");
u64 Fn_7100763C90(u64, void*, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100763C90") NOCAPTURE;
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_") NOCAPTURE;
u64 Fn_Vec3NearlyEqual(void*, u64, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjF139DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
};

u32 InitF139DC(ObjF139DC* self, u8* a1, u8* a2, u64 a3);

// 0x7100F139DC
u32 InitF139DC(ObjF139DC* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = self->mUnk88;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0xA8);
    f32 v5 = At<f32>(G_71013BEE0C, 0);
    u64 r1 = Fn_Vec3NearlyEqual(a2, a3, v5);
    u32 m13;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u64 r2 = Fn_71001C506C(v4, a3, a2, 0x0);
        u32 m9;
        if ((u32)r2 != 0) {
            m9 = 0x0;
        } else {
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>(a2, 0x0);
            At<u64>(frame, 0x98) = v7;
            u64 v8 = At<u64>((void*)v6, 0x38);
            u64 v9 = self->mUnk30;
            f32 v10 = At<f32>((void*)v9, 0x6C);
            At<u8>(frame, 0xA8) = 0x0;
            At<f32>(frame, 0xA4) = v10;
            u64 v11 = At<u64>((void*)v8, 0x3C);
            u32 v12 = At<u32>((void*)v8, 0x44);
            At<u64>(frame, 0xB0) = 0x0;
            At<u64>(frame, 0x8C) = v11;
            u32 v13 = At<u32>(a2, 0x8);
            At<u32>(frame, 0x94) = v12;
            At<u32>(frame, 0xA0) = v13;
            u64 r3 = Fn_71005EBEE0(a1);
            u32 v14 = At<u32>((void*)r3, 0x0);
            At<u32>(frame, 0xB8) = v14;
            u64 v15 = self->mUnk20;
            u32 v16 = At<u32>((void*)v15, 0x18);
            At<u32>(frame, 0x70) = 0x1;
            At<u32>(frame, 0x74) = v16;
            u64 r4 = Fn_71002B8AC0(a1, (frame + 0x70));
            u32 m5;
            if ((((u32)r4 >> 0) & 1) != 0) {
                m5 = 0x0;
            } else {
                f32 v17 = At<f32>(a2, 0x0);
                f32 v18 = At<f32>(a2, 0x4);
                f32 v19 = At<f32>(a2, 0x8);
                u64 v20 = self->mUnk20;
                f32 t3 = v18 + 1.1920928955078125e-07f;
                u64 v21 = At<u64>((void*)v20, 0x38);
                f32 t4 = v17 + 0.0f;
                At<f32>(frame, 0xC) = t4;
                At<f32>(frame, 0x10) = t3;
                f32 t5 = v19 + 0.0f;
                At<f32>(frame, 0x14) = t5;
                Fn_InitSoundSegment((frame + 0x3C), (u8*)v21 + 0x3C, (frame + 0xC));
                new ((frame + 0x28)) Result(Fn_71003B45D0());
                At<u64>(frame, 0xC) = 0xFFFFFFFF00000000;
                u64 v22 = At<u64>(G_71013BFA88, 0);
                At<u64>(frame, 0x14) = 0xFFFFFFFF;
                u32 v23 = At<u32>(G_71013BFA88, 0x8);
                At<u64>(frame, 0x1C) = v22;
                At<u32>(frame, 0x24) = v23;
                u64 v24 = At<u64>(a1, 0x6F02B8);
                u64 m0;
                if (v24 == 0) {
                    Fn_710017316C(a1);
                    u64 v25 = At<u64>(a1, 0x6F02B8);
                    m0 = v25;
                } else {
                    m0 = v24;
                }
                u64 r8 = Fn_7100763C90(m0, (frame + 0x3C), (u8*)self + 0xF0, 0xFFFFFFFF, (frame + 0xC), 0.0f, 0.0f, 0.0f);
                u32 m4;
                if ((u32)r8 == 0) {
                    m4 = 0x1;
                } else {
                    f32 v26 = At<f32>(frame, 0x18);
                    f32 v27 = At<f32>(frame, 0x6C);
                    f32 t6 = __builtin_fabsf(v26 - v27);
                    f32 v28 = At<f32>(G_71013BEEAC, 0);
                    u32 m1;
                    if (t6 < v28) {
                        m1 = 0x1;
                    } else {
                        m1 = 0x0;
                    }
                    m4 = m1;
                }
                m5 = m4;
            }
            m9 = m5;
        }
        m13 = m9;
    } else {
        m13 = 0x1;
    }
    return m13;
}
