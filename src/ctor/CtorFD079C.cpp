// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_7100099E70(void*, u64) __asm__("Fn_7100099E70");
Result Fn_710022DB80(void*, void*, void*) __asm__("Fn_710022DB80");
void Fn_71009559DC(void*) __asm__("Fn_71009559DC");
u64 Fn_7100C057F0(void*, void*, void*, void*) __asm__("Fn_7100C057F0");
u64 Fn_7100FD0C34(u64, void*, void*, void*, void*) __asm__("Fn_7100FD0C34");
f32 Fn_7100FD1134(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100FD1134");
void Fn_7100FD1814(u64, void*, void*, void*, void*, u64) __asm__("Fn_7100FD1814");
void Fn_7100FD1B60(void*, void*) __asm__("Fn_7100FD1B60");
void Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
Result Fn_PoseMatrixE05BB0(void*) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFD079C {
    u8 mData[1];
};

void InitFD079C(ObjFD079C* self, u8* a1, u8* a2);

// 0x7100FD079C
void InitFD079C(ObjFD079C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x19E0];
    u64 v0 = At<u64>(a2, 0xF40);
    f32 v1 = At<f32>(a1, 0x0);
    At<void*>(frame, 0x18) = self;
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64, void*, void*, f32))v3)(v0, a1, (u8*)a2 + 0xDD8, v1);
    f32 v4 = At<f32>(a1, 0x0);
    At<u8>(frame, 0x1954) = 0x3;
    u64 v5 = At<u64>((void*)v0, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x20);
    At<u64>(frame, 0x0) = v0;
    At<void*>(frame, 0x8) = (u8*)a2 + 0xDD8;
    new ((frame + 0x1920)) Result(((Result (*)(u64, void*, void*, u64, f32))v6)(v0, a1, (u8*)a2 + 0xDD8, 0x3, v4));
    Fn_memcpy((frame + 0x18EC), (u64)(u64)(frame + 0x1920), 0x34);
    new ((frame + 0x18BC)) Result(Fn_PoseMatrixE05BB0((frame + 0x1920)));
    Fn_memcpy((frame + 0x188C), (u64)(u64)(frame + 0x18BC), 0x30);
    At<void*>(frame, 0x10) = (u8*)a2 + 0xFA0;
    u64 v7 = At<u64>(a2, 0xF80);
    At<u32>(a2, 0xFA0) = 0x0;
    At<u32>(a2, 0xFA8) = 0x0;
    At<u32>(a2, 0xFD0) = 0x0;
    At<u32>(a2, 0xFE8) = 0x0;
    At<u32>(a2, 0xFF0) = 0x0;
    At<u32>(a2, 0x18F8) = 0x0;
    At<u32>(a2, 0x1910) = 0x0;
    At<u64>(frame, 0x20) = v7;
    At<u32>(a2, 0x1918) = 0x0;
    At<u32>(a2, 0x1B60) = 0x0;
    At<void*>(frame, 0x48) = (frame + 0xAC);
    At<void*>(frame, 0x50) = (frame + 0x64);
    At<void*>(frame, 0x38) = (frame + 0xCB4);
    At<void*>(frame, 0x40) = (frame + 0x9D4);
    At<void*>(frame, 0x28) = (frame + 0x1624);
    At<void*>(frame, 0x30) = (frame + 0xCFC);
    f32 v8 = G_71013BEEAC;
    f32 l0 = v4;
    u64 l1 = 0x0;
    for (;;) {
        if ((l0 > 1.1920928955078125e-07f) ? (s32)(u32)l1 > (s32)0x1u : 1) {
            break;
        } else {
            u64 v9 = At<u64>(frame, 0x50);
            At<u32>(frame, 0x58) = 0x0;
            At<u8>(frame, 0x5C) = 0x0;
            At<u32>(frame, 0x60) = 0x0;
            At<u64>(frame, 0x88) = 0x0;
            At<u64>(frame, 0x90) = 0x0;
            At<u32>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0x98) = v9;
            u64 v10 = At<u64>(frame, 0x48);
            At<u8>(frame, 0xA4) = 0x0;
            At<u32>(frame, 0xA8) = 0x0;
            At<u32>(frame, 0x9C8) = 0x0;
            At<u8>(frame, 0x9CC) = 0x0;
            At<u32>(frame, 0x9D0) = 0x0;
            At<u32>(frame, 0xC30) = 0xFFFFFFFF;
            At<u32>(frame, 0xCA8) = 0x0;
            At<u8>(frame, 0xCAC) = 0x0;
            At<u32>(frame, 0xCB0) = 0x0;
            At<u32>(frame, 0xCF0) = 0x0;
            At<u64>(frame, 0x9C0) = v10;
            u64 v11 = At<u64>(frame, 0x40);
            At<u8>(frame, 0xCF4) = 0x0;
            At<u32>(frame, 0xCF8) = 0x0;
            At<u32>(frame, 0x1618) = 0x0;
            At<u32>(frame, 0x1620) = 0x0;
            At<u32>(frame, 0x1880) = 0xFFFFFFFF;
            At<u64>(frame, 0xC28) = v11;
            u64 v12 = At<u64>(frame, 0x38);
            At<u64>(frame, 0xCE8) = v12;
            u64 v13 = At<u64>(frame, 0x30);
            At<u64>(frame, 0x1610) = v13;
            At<u8>(frame, 0x161C) = 0x0;
            u64 v14 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x1878) = v14;
            At<u64>(frame, 0x9B0) = 0x0;
            At<u64>(frame, 0x9B8) = 0x0;
            At<u64>(frame, 0xC18) = 0x0;
            At<u64>(frame, 0xC20) = 0x0;
            At<u64>(frame, 0xCD8) = 0x0;
            At<u64>(frame, 0xCE0) = 0x0;
            At<u64>(frame, 0x1600) = 0x0;
            At<u64>(frame, 0x1608) = 0x0;
            At<u64>(frame, 0x1868) = 0x0;
            At<u64>(frame, 0x1870) = 0x0;
            u64 r5 = Fn_7100C057F0(a1, a2, (frame + 0x188C), (frame + 0xCA8));
            u32 m28;
            f32 m23;
            u64 m27;
            if ((((u32)r5 >> 0) & 1) == 0) {
                goto tail0;
            }
            {
                u32 v15 = At<u32>(a2, 0x0);
                u64 v16 = At<u64>(frame, 0x20);
                At<u32>(frame, 0xC74) = v15;
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x10);
                u64 r6 = ((u64 (*)(u64, void*, u64, void*, void*, void*, void*))v18)(v16, a1, 0x8, (frame + 0x18EC), (frame + 0xC74), (frame + 0xCA8), (frame + 0x58));
                if ((((u32)r6 >> 0) & 1) == 0) {
                    goto tail0;
                }
                u64 v19 = At<u64>(frame, 0x18);
                u64 r7 = Fn_7100FD0C34(v19, a1, a2, (frame + 0x18BC), (frame + 0x188C));
                if (!((((u32)r7 >> 0) & 1) == 0)) {
                    goto tail0;
                }
                At<u32>(frame, 0x58) = 0x0;
                At<u32>(frame, 0x60) = 0x0;
                At<u32>(frame, 0x88) = 0x0;
                At<u32>(frame, 0xA0) = 0x0;
                At<u32>(frame, 0xA8) = 0x0;
                At<u32>(frame, 0x9B0) = 0x0;
                At<u32>(frame, 0x9C8) = 0x0;
                At<u32>(frame, 0x9D0) = 0x0;
                At<u32>(frame, 0xC18) = 0x0;
                f32 r8 = Fn_7100FD1134(v19, a1, a2, (frame + 0x58), (frame + 0x1954), (frame + 0x188C), l0);
                u64 v20 = At<u64>(frame, 0x10);
                Fn_7100099E70((frame + 0x58), v20);
                f32 t0 = __builtin_fabsf(r8);
                f32 t1 = l0 - r8;
                u32 t2 = (u32)((t0 < v8) ? (u32)l1 + 1 : (u32)l1);
                if (!(!(t1 > 1.1920928955078125e-07f))) {
                    if (!((s32)t2 > (s32)0x1u)) {
                        u64 v21 = At<u64>(frame, 0x0);
                        u64 v22 = At<u64>(frame, 0x8);
                        u32 v23 = (u32)At<u8>(frame, 0x1954);
                        u64 v24 = At<u64>((void*)v21, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x20);
                        new ((frame + 0xC74)) Result(((Result (*)(u64, void*, u64, u64, f32))v25)(v21, a1, v22, (u64)v23, t1));
                        Fn_memcpy((frame + 0x18EC), (u64)(u64)(frame + 0xC74), 0x34);
                        new ((frame + 0xC74)) Result(Fn_PoseMatrixE05BB0((frame + 0x18EC)));
                        Fn_memcpy((frame + 0x188C), (u64)(u64)(frame + 0xC74), 0x30);
                    }
                }
                m28 = 0x1;
                m23 = t1;
                m27 = (u64)t2;
                goto tail1;
            }
            tail0:;
            {
                m28 = 0x0;
                m23 = l0;
                m27 = l1;
            }
            tail1:;
            Fn_FreeThreeBuffers((frame + 0xCA8));
            Fn_FreeThreeBuffers((frame + 0x58));
            if (((m28 >> 0) & 1) != 0) {
                f32 nl0 = m23;
                u64 nl1 = m27;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    new ((frame + 0x58)) Result(Fn_710022DB80(a1, a2, (frame + 0x188C)));
    u32 v26 = At<u32>(frame, 0x58);
    if (!(v26 == 0)) {
        u64 t3 = (u64)((u64)(u64)((frame + 0x58)) | 0x4ull);
        Fn_memcpy((frame + 0x188C), t3, 0x30);
        f32 v27 = At<f32>(frame, 0x1898);
        f32 v28 = At<f32>(frame, 0x18A8);
        At<f32>(frame, 0x18EC) = v27;
        At<f32>(frame, 0x18F0) = v28;
        f32 v29 = At<f32>(frame, 0x18B8);
        At<f32>(frame, 0x18F4) = v29;
    }
    Fn_71009559DC((frame + 0x58));
    u64 v30 = At<u64>(frame, 0x10);
    u64 v31 = At<u64>(frame, 0x18);
    u32 v32 = At<u32>((void*)v30, 0x0);
    if (v32 == 0) {
        Fn_7100FD1814(v31, a1, a2, (frame + 0x188C), (frame + 0x18EC), v30);  // cold
    } else {
        At<u32>(frame, 0x58) = 0x0;
        At<void*>(frame, 0x98) = (frame + 0x64);
        At<void*>(frame, 0x9C0) = (frame + 0xAC);
        At<u32>(frame, 0x9C8) = 0x0;
        At<void*>(frame, 0xC28) = (frame + 0x9D4);
        At<u8>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x60) = 0x0;
        At<u32>(frame, 0xA0) = 0x0;
        At<u8>(frame, 0xA4) = 0x0;
        At<u32>(frame, 0xA8) = 0x0;
        At<u64>(frame, 0x9B0) = 0x0;
        At<u64>(frame, 0x9B8) = 0x0;
        At<u8>(frame, 0x9CC) = 0x0;
        At<u32>(frame, 0x9D0) = 0x0;
        At<u64>(frame, 0xC18) = 0x0;
        At<u64>(frame, 0xC20) = 0x0;
        At<u32>(frame, 0xC30) = 0xFFFFFFFF;
        At<u64>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x90) = 0x0;
        Fn_7100FD1814(v31, a1, a2, (frame + 0x188C), (frame + 0x18EC), (u64)(u64)(frame + 0x58));
        Fn_7100099E70((frame + 0x58), v30);
        Fn_FreeThreeBuffers((frame + 0x58));
    }
    u64 v33 = At<u64>(a2, 0xDE0);
    u64 t4 = (u64)(v33 | 0x1000000000ull);
    u64 v34 = At<u64>(frame, 0x0);
    u64 v35 = At<u64>(frame, 0x8);
    At<u64>(a2, 0xDE0) = t4;
    u64 v36 = At<u64>((void*)v34, 0x0);
    f32 v37 = At<f32>(a1, 0x0);
    u64 v38 = At<u64>((void*)v36, 0x18);
    ((void (*)(u64, void*, u64, f32))v38)(v34, a1, v35, v37);
    Fn_7100FD1B60(a1, a2);
}
