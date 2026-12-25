// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005B23F0(void*, void*, void*, void*) __asm__("Fn_71005B23F0");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B22B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
};

u32 Init5B22B8(Obj5B22B8* self, u64 a1);

// 0x71005B22B8
u32 Init5B22B8(Obj5B22B8* self, u64 a1) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = self->mUnk40;
    u32 m90;
    u64 m91;
    if ((u32)(v0 + 0x1u) == 0) {
        m90 = 0x1;
        m91 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m71;
        u64 m72;
        if (v1 == 0) {
            m71 = 0x1;
            m72 = t1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m50;
            u64 m51;
            if (v2 != v0) {
                m50 = 0x1;
                m51 = (u64)v2;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m29;
                u64 m30;
                if (t3 != 0x2u) {
                    m29 = 0x1;
                    m30 = (u64)v2;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m8;
                    u64 m9;
                    if ((u32)r0 != 0x8DFC618Fu) {
                        m8 = 0x1;
                        m9 = 0x0;
                    } else {
                        u64 v6 = self->mUnk20;
                        At<u32>(loc8, 0x7C) = 0x0;
                        u64 v7 = At<u64>((void*)v6, 0x38);
                        f32 v8 = At<f32>((void*)v6, 0x144);
                        f32 v9 = At<f32>((void*)v6, 0x154);
                        f32 v10 = At<f32>((void*)v6, 0x164);
                        At<f32>(loc8, 0x8C) = v8;
                        At<f32>(loc8, 0x90) = v9;
                        u64 v11 = At<u64>((void*)v7, 0x3C);
                        u32 v12 = At<u32>((void*)v7, 0x44);
                        At<f32>(loc8, 0x94) = v10;
                        At<u64>(loc8, 0x80) = v11;
                        u64 v13 = At<u64>((void*)v1, 0x20);
                        At<u32>(loc8, 0x88) = v12;
                        u64 v14 = At<u64>((void*)v13, 0x38);
                        Fn_memcpy((loc8 + 0x34), v14, 0x30);
                        u32 v15 = At<u32>((void*)v14, 0x38);
                        u64 v16 = At<u64>((void*)v14, 0x30);
                        At<u64>(loc8, 0x70) = 0x0;
                        At<u32>(loc8, 0x78) = 0x0;
                        At<u64>(loc8, 0x64) = v16;
                        At<u32>(loc8, 0x6C) = v15;
                        Fn_InitSoundSegment((loc8 + 0x0), (loc8 + 0x80), (loc8 + 0x8C));
                        u64 r3 = Fn_71005B23F0((u8*)v1 + 0x40, (loc8 + 0x34), (loc8 + 0x0), (loc8 + 0x7C));
                        u32 t4 = (u32)(((u32)r3 == 0x0u) ? 1 : 0);
                        m8 = 0x0;
                        m9 = (u64)t4;
                    }
                    m29 = m8;
                    m30 = m9;
                }
                m50 = m29;
                m51 = m30;
            }
            m71 = m50;
            m72 = m51;
        }
        m90 = m71;
        m91 = m72;
    }
    u32 t5 = (u32)(m90 | (u32)m91);
    u32 t6 = (u32)(t5 & 0x1u);
    return t6;
}
