// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0CF8[] __asm__("g_71017B0CF8");
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
Floats4f Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Floats4f Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Floats4f Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
Floats4f Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
u64 Fn_PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");
Floats4f Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBA2530 {
    u8 mData[1];
};

struct RetBA2530 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBA2530 InitBA2530(ObjBA2530* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10CreateReflv");

// 0x7100BA2530
RetBA2530 InitBA2530(ObjBA2530* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x100];
    RetBA2530 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Floats4f r1 = Fn_AllocFlagsScope_C1Et((frame + 0xFE), (u64)t0);
    u32 v0 = At<u32>(a1, 0x38);
    u32 m16;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    if (v0 == 0) {
        u64 r2 = Fn_PeekLongAEDB68(a1);  // cold
        u32 t1 = (u32)__builtin_bswap32((u32)r2);  // cold
        m16 = t1;  // cold
        m9 = 0.0f;  // cold
        m10 = 0.0f;  // cold
        m11 = 0.0f;  // cold
        m12 = 0.0f;  // cold
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x58) = 0x0;
        u32 m7;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (v1 == 0) {
            Floats4f r3 = Fn_CInputStream_Read(a1, (frame + 0x58), 0x4, 0x1);  // warm 1
            u32 v2 = At<u32>(a1, 0x38);  // warm 1
            u32 v3 = At<u32>(frame, 0x58);  // warm 1
            u32 t2 = (u32)__builtin_bswap32(v3);  // warm 1
            u32 t3 = (u32)((v2 == 0x0u) ? t2 : v3);  // warm 1
            m7 = t3;  // warm 1
            m0 = r3.f0;  // warm 1
            m1 = r3.f1;  // warm 1
            m2 = r3.f2;  // warm 1
            m3 = r3.f3;  // warm 1
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t4 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t4, 0x0);
            m7 = v6;
            m0 = r1.f0;
            m1 = r1.f1;
            m2 = r1.f2;
            m3 = r1.f3;
        }
        m16 = m7;
        m9 = m0;
        m10 = m1;
        m11 = m2;
        m12 = m3;
    }
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    if (m16 != 0x4D524652u) {
        ret.mUnk00 = 0x0;  // warm 2
        ret.mUnk08 = 0x0;  // warm 2
        m71 = m9;  // warm 2
        m72 = m10;  // warm 2
        m73 = m11;  // warm 2
        m74 = m12;  // warm 2
    } else {
        Floats4f r4 = Fn_710036D114((frame + 0xD0), a1);
        Floats4f r5 = Fn_71000FE854((frame + 0xB0), a1);
        u32 v7 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x58) = 0x0;
        f32 m18;
        f32 m19;
        f32 m20;
        f32 m21;
        if (v7 == 0) {
            Floats4f r6 = Fn_CInputStream_Read(a1, (frame + 0x58), 0x4, 0x0);  // warm 3
            m18 = r6.f0;  // warm 3
            m19 = r6.f1;  // warm 3
            m20 = r6.f2;  // warm 3
            m21 = r6.f3;  // warm 3
        } else {
            u64 v8 = At<u64>(a1, 0x8);
            At<void*>(a1, 0x8) = (u8*)v8 + 0x4;
            u64 v9 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v9 + 0x4;
            m18 = r5.f0;
            m19 = r5.f1;
            m20 = r5.f2;
            m21 = r5.f3;
        }
        Floats4f r7 = Fn_7100144F8C((frame + 0xA0), a1);
        Floats4f r8 = Fn_ReadVector3((frame + 0x58), a1);
        Floats4f r9 = Fn_ReadVector3((frame + 0x64), a1);
        Floats4f r10 = Fn_ReadVector3((frame + 0x70), a1);
        Floats4f r11 = Fn_ReadVector3((frame + 0x7C), a1);
        Floats4f r12 = Fn_ReadVector3((frame + 0x88), a1);
        Floats4f r13 = Fn_ReadVector3((frame + 0x94), a1);
        u64 v10 = At<u64>(frame, 0xA0);
        u64 v11 = At<u64>(frame, 0xA8);
        At<u8>(frame, 0x50) = 0x0;
        u64 t5 = (u64)(v10 | v11);
        u32 t6 = (u32)((t5 == 0x0ull) ? 1 : 0);
        f32 m31;
        f32 m32;
        f32 m33;
        f32 m34;
        u32 m38;
        if (t5 == 0) {
            m31 = r13.f0;  // warm 4
            m32 = r13.f1;  // warm 4
            m33 = r13.f2;  // warm 4
            m34 = r13.f3;  // warm 4
            m38 = 0x0;  // warm 4
        } else {
            At<u64>(frame, 0x28) = 0x0;
            At<u32>(frame, 0x0) = 0x54585452;
            u64 v12 = At<u64>(frame, 0xA0);
            u64 v13 = At<u64>(frame, 0xA8);
            At<u64>(frame, 0x4) = v12;
            u64 v14 = At<u64>(self, 0x1C);
            At<u64>(frame, 0xC) = v13;
            At<u64>(frame, 0x1C) = v14;
            u64 v15 = At<u64>(self, 0x14);
            At<u64>(frame, 0x14) = v15;
            u64 v16 = At<u64>(a2, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x20);
            new ((frame + 0x30)) Result(((Result (*)(void*, void*))v17)(a2, (frame + 0x0)));
            u64 v18 = At<u64>(frame, 0x30);
            u32 v19 = (u32)At<u8>(frame, 0x38);
            At<u64>(frame, 0x30) = 0x0;
            At<u8>(frame, 0x38) = 0x0;
            At<u8>(frame, 0x50) = 0x1;
            At<u64>(frame, 0x40) = v18;
            At<u8>(frame, 0x48) = (u8)v19;
            Floats4f r15 = Fn_7100019F00((frame + 0x30));
            f32 m25;
            f32 m26;
            f32 m27;
            f32 m28;
            if (v19 != 0) {
                m25 = r15.f0;
                m26 = r15.f1;
                m27 = r15.f2;
                m28 = r15.f3;
            } else {
                Floats4f r16 = Fn_AcquireAsset(v18);
                At<u8>(frame, 0x48) = 0x1;
                m25 = r16.f0;
                m26 = r16.f1;
                m27 = r16.f2;
                m28 = r16.f3;
            }
            m31 = m25;
            m32 = m26;
            m33 = m27;
            m34 = m28;
            m38 = 0x1;
        }
        u64 r17 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
        u64 v20 = At<u64>(frame, 0xA0);
        u64 v21 = At<u64>(frame, 0xA8);
        At<u8>((void*)r17, 0x20) = (u8)m38;
        At<u64>((void*)r17, 0x0) = v20;
        At<u64>((void*)r17, 0x8) = v21;
        f32 m56;
        f32 m57;
        f32 m58;
        f32 m59;
        if (t6 != 0) {
            Floats4f r18 = Fn_memcpy((u8*)r17 + 0x28, (frame + 0x58), 0x48);  // warm 5
            m56 = r18.f0;  // warm 5
            m57 = r18.f1;  // warm 5
            m58 = r18.f2;  // warm 5
            m59 = r18.f3;  // warm 5
        } else {
            Fn_AssetRef_C1ERKS_((u8*)r17 + 0x10, (frame + 0x40));
            u32 v22 = (u32)At<u8>((void*)r17, 0x20);
            Floats4f r20 = Fn_memcpy((u8*)r17 + 0x28, (frame + 0x58), 0x48);
            f32 m49;
            f32 m50;
            f32 m51;
            f32 m52;
            if (v22 == 0) {
                m49 = r20.f0;
                m50 = r20.f1;
                m51 = r20.f2;
                m52 = r20.f3;
            } else {
                u32 v23 = (u32)At<u8>((void*)r17, 0x18);
                f32 m42;
                f32 m43;
                f32 m44;
                f32 m45;
                if (v23 != 0) {
                    m42 = r20.f0;
                    m43 = r20.f1;
                    m44 = r20.f2;
                    m45 = r20.f3;
                } else {
                    u64 v24 = At<u64>((void*)r17, 0x10);
                    Floats4f r21 = Fn_AcquireAsset(v24);
                    At<u8>((void*)r17, 0x18) = 0x1;
                    m42 = r21.f0;
                    m43 = r21.f1;
                    m44 = r21.f2;
                    m45 = r21.f3;
                }
                m49 = m42;
                m50 = m43;
                m51 = m44;
                m52 = m45;
            }
            m56 = m49;
            m57 = m50;
            m58 = m51;
            m59 = m52;
        }
        u64 r22 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
        ret.mUnk08 = r22;
        At<void*>((void*)r22, 0x0) = G_71017B0CF8;
        At<u64>((void*)r22, 0x8) = r17;
        ret.mUnk00 = 0x1;
        f32 m64;
        f32 m65;
        f32 m66;
        f32 m67;
        if (((t6 >> 0) & 1) != 0) {
            m64 = 0.0f;
            m65 = 0.0f;
            m66 = 0.0f;
            m67 = 0.0f;
        } else {
            Floats4f r23 = Fn_7100019F00((frame + 0x40));
            m64 = r23.f0;
            m65 = r23.f1;
            m66 = r23.f2;
            m67 = r23.f3;
        }
        m71 = m64;
        m72 = m65;
        m73 = m66;
        m74 = m67;
    }
    Fn_AllocFlagsScope_D1Ev((frame + 0xFE));
    return ret;
}
