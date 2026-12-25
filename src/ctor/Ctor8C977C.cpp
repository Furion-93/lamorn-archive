// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100F2D124(void*, void*, u64, void*, void*, void*) __asm__("Fn_7100F2D124");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_Get8C95F4(u64, void*) __asm__("_Z9Get8C95F4P9Obj8C95F4Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C977C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init8C977C(Obj8C977C* self, u8* a1, u8* a2);

// 0x71008C977C
void Init8C977C(Obj8C977C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        At<void*>(frame, 0x70) = G_71017E05A8;
        u64 t1 = (u64)((u8*)v2) + 0x81C08ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        f32 r0 = Fn_Get8C95F4(v3, (u8*)a2 + 0x8);
        At<f32>(frame, 0x78) = r0;
        u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<void*>((void*)r1, 0x0) = G_71017BE2D8;
        At<u32>((void*)r1, 0x8) = 0x1;
        f32 v4 = At<f32>(frame, 0x78);
        At<f32>((void*)r1, 0x18) = v4;
        At<void*>((void*)r1, 0x10) = G_71017E05A8;
        At<void*>(frame, 0x60) = (u8*)r1 + 0x10;
        At<u64>(frame, 0x68) = r1;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRefWarm1(G_7101825338);
        u64 v7 = self->mUnk20;
        u32 v8 = self->mUnk18;
        At<u32>(frame, 0x28) = v8;
        u64 v9 = At<u64>((void*)v7, 0x38);
        At<u8>(frame, 0x5C) = 0x1;
        Fn_memcpy((frame + 0x2C), v9, 0x30);
        u64 v10 = self->mUnk10;
        At<void*>(frame, 0x18) = (u8*)v10 + 0x20;
        At<u64>(frame, 0x20) = 0xA62A133D070E0EDB;
        Pair2 p4 = Fn_FindEntry50B01C((frame + 0x18));
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        u64 v11 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x8) = r4;
        At<u64>(frame, 0x10) = y4;
        u64 v12 = At<u64>((void*)v11, 0x18);
        u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x10);
        u64 t10 = (u64)(v12 + (v13 << 6));
        if (!(t10 == y4)) {
            u8* l0 = (u8*)(y4);
            for (;;) {
                u64 v14 = At<u64>(l0, 0x20);
                u32 v15 = At<u32>(a2, 0x8);
                u32 v16 = At<u32>((void*)v14, 0x8);
                if (v15 != v16) {
                    if (!(v16 != 0x1344B4AAu)) {
                        u64 v17 = self->mUnk30;  // cold
                        u32 v18 = At<u32>((void*)v17, 0x8);  // cold
                        if (v15 == v18) {  // cold
                            Fn_FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));
                        }
                    }
                } else {
                    Fn_FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));
                }
                Fn_FilteredIterator_Next((frame + 0x8));
                u8* v19 = (u8*)(At<u64>(frame, 0x10));
                if ((u64)v19 != t10) {
                    l0 = v19;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u64>(frame, 0x18) = 0x0;
        At<void*>(frame, 0x20) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_7100F2D124(self, a1, 0xD0A0ABA1, (frame + 0x78), (frame + 0x18), (frame + 0x28));
        u64 v20 = At<u64>(frame, 0x20);
        u32 m23;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m23 = t16;
        if ((s32)m23 <= (s32)0x0u) {
            u64 v21 = At<u64>(frame, 0x20);  // cold
            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
            ((u64 (*)(u64))v23)(v21);  // cold
        }
        u64 v24 = At<u64>(frame, 0x68);
        u32 m31;
        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t20;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v25 = At<u64>(frame, 0x68);  // cold
            u64 v26 = At<u64>((void*)v25, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x8);  // cold
            ((u64 (*)(u64))v27)(v25);  // cold
        }
    }
}
