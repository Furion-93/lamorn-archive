// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

u64 Fn_71005B23F0(void*, void*, void*, void*) __asm__("Fn_71005B23F0");
void InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B22B8 {
    u8 mPad00[0x20];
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
    u32 m91;
    if ((u32)(v0 + 1) == 0) {
        m90 = 1;
        m91 = 0;
    } else {
        u64 t0 = (u32)v0 & 0x1FFFFu;
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m71;
        u64 m72;
        if (v1 == 0) {
            m71 = 1;
            m72 = t1;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m50;
            u64 m51;
            if (v2 != v0) {
                m50 = 1;
                m51 = (u64)v2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m29;
                u64 m30;
                if (t3 != 2) {
                    m29 = 1;
                    m30 = (u64)v2;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    u32 m8;
                    u64 m9;
                    if ((u32)r0 != 0x8DFC618Fu) {
                        m8 = 1;
                        m9 = 0;
                    } else {
                        u8* v6 = (u8*)self->mUnk20;
                        At<u32>(loc8, 0x7C) = 0;
                        u8* v7 = At<u8*>(v6, 0x38);
                        f32 v8 = At<f32>(v6, 0x144);
                        f32 v9 = At<f32>(v6, 0x154);
                        f32 v10 = At<f32>(v6, 0x164);
                        At<f32>(loc8, 0x8C) = v8;
                        At<f32>(loc8, 0x90) = v9;
                        u64 v11 = At<u64>(v7, 0x3C);
                        u32 v12 = At<u32>(v7, 0x44);
                        At<f32>(loc8, 0x94) = v10;
                        At<u64>(loc8, 0x80) = v11;
                        u8* v13 = At<u8*>(v1, 0x20);
                        At<u32>(loc8, 0x88) = v12;
                        u64 v14 = At<u64>(v13, 0x38);
                        RawMemcpy((loc8 + 0x34), v14, 0x30);
                        u32 v15 = At<u32>(v14, 0x38);
                        u64 v16 = At<u64>(v14, 0x30);
                        At<u64>(loc8, 0x70) = 0;
                        At<u32>(loc8, 0x78) = 0;
                        At<u64>(loc8, 0x64) = v16;
                        At<u32>(loc8, 0x6C) = v15;
                        InitSoundSegment((loc8 + 0), (loc8 + 0x80), (loc8 + 0x8C));
                        u64 r3 = Fn_71005B23F0((u8*)v1 + 0x40, (loc8 + 0x34), (loc8 + 0), (loc8 + 0x7C));
                        u32 t4 = (u32)(((u32)r3 == 0) ? 1 : 0);
                        m8 = 0;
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
    u32 t6 = (u32)(t5 & 1);
    return t6;
}
