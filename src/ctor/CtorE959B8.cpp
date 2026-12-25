// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_InitSoundSegment(void*, void*, u64) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct ObjE959B8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct RetE959B8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetE959B8 InitE959B8(ObjE959B8* self, u8* a1, u64 a2, u64 a3);

// 0x7100E959B8
RetE959B8 InitE959B8(ObjE959B8* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0xB0];
    RetE959B8 ret;
    u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
    u64 r0 = Fn_FindKind7AA90231(a1, t0);
    u64 m2;
    if (r0 == 0) {
        ret.mUnk0C = 0x0;
        m2 = r0;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x90);
        Floats3f r1 = ((Floats3f (*)(u64, void*, u64))v1)(r0, a1, 0x2);
        At<f32>(frame, 0xA4) = r1.f0;
        At<f32>(frame, 0xA8) = r1.f1;
        At<f32>(frame, 0xAC) = r1.f2;
        Fn_InitSoundSegment((frame + 0x70), (frame + 0xA4), a2);
        u64 v2 = self->mUnk10;
        f32 v3 = At<f32>(frame, 0xA0);
        f32 v4 = At<f32>((void*)v2, 0x14);
        f32 t1 = v3 + v4;
        Fn_Segment1230FC_Set((frame + 0x3C), (frame + 0x70), (frame + 0x94), t1);
        new ((frame + 0x28)) Result(Fn_71003B45D0());
        At<u64>(frame, 0xC) = 0xFFFFFFFF00000000;
        u64 v5 = At<u64>(G_71013BFA88, 0);
        At<u64>(frame, 0x14) = 0xFFFFFFFF;
        u32 v6 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(frame, 0x1C) = v5;
        At<u32>(frame, 0x24) = v6;
        u64 v7 = At<u64>(a1, 0x6F02B8);
        u64 m0;
        if (v7 == 0) {
            Fn_710017316C(a1);
            u64 v8 = At<u64>(a1, 0x6F02B8);
            m0 = v8;
        } else {
            m0 = v7;
        }
        u64 r6 = Fn_71002E2680(m0, (frame + 0x3C), (u8*)self + 0x50, (frame + 0xC), 0.0f, 0.0f, 0.0f);
        if ((u32)r6 == 0) {
            ret.mUnk0C = 0x0;
        } else {
            u64 v9 = self->mUnk10;
            f32 v10 = At<f32>(frame, 0x18);
            f32 v11 = At<f32>((void*)v9, 0x14);
            f32 v12 = At<f32>(frame, 0x98);
            f32 v13 = At<f32>(frame, 0x9C);
            f32 v14 = At<f32>(frame, 0x74);
            f32 v15 = At<f32>(frame, 0x78);
            ret.mUnk0C = 0x1;
            f32 t2 = v10 - v11;
            f32 v16 = At<f32>(frame, 0x94);
            f32 t3 = v16 * t2;
            f32 t4 = t2 * v12;
            f32 t5 = t2 * v13;
            f32 v17 = At<f32>(frame, 0x70);
            f32 t6 = t3 + v17;
            f32 t7 = t4 + v14;
            f32 t8 = t5 + v15;
            ret.mUnk00 = t6;
            ret.mUnk04 = t7;
            ret.mUnk08 = t8;
        }
        m2 = r6;
    }
    return ret;
}
