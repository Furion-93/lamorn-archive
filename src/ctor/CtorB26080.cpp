// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7101315758[] __asm__("g_7101315758");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748") NOCAPTURE;
void Fn_710052FF7C(void*, void*, void*, void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_710052FF7C") NOCAPTURE;
Floats4f Fn_7100B26248(u64, void*) __asm__("Fn_7100B26248") NOCAPTURE;
Result Fn_7100B262C0(void*) __asm__("Fn_7100B262C0") NOCAPTURE;
u64 Fn_7100B26478(u64, u64) __asm__("Fn_7100B26478");

struct ObjB26080 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x3C];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitB26080(ObjB26080* self, u64 a1);

// 0x7100B26080
u64 InitB26080(ObjB26080* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 r1 = Fn_7100B26478(v4, a1);
    u64 m18;
    if (r1 == 0) {
        m18 = r1;
    } else {
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7101315758;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        Floats4f r2 = Fn_7100B26248(r1, (frame + 0x10));
        At<u64>(frame, 0x4) = 0x4120000000000000;
        At<u32>(frame, 0xC) = 0x0;
        Fn_710052FF7C((frame + 0x10), G_71013BFA7C, (frame + 0x4), G_71013C0168, 0x1, 1.0f, r2.f1, r2.f2, r2.f3, 0.0f, 0.0f);
        new ((frame + 0x70)) Result(Fn_7100B262C0((frame + 0x10)));
        u64 v5 = self->mUnk58;
        u64 v6 = At<u64>(frame, 0x70);
        if (!(v5 == v6)) {
            u64 v7 = self->mUnk60;
            u32 m1;
            u32 t4 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t4;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v8 = self->mUnk60;  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
            }
            u64 v11 = At<u64>(frame, 0x70);
            u64 v12 = At<u64>(frame, 0x78);
            u64 v13 = G_7101822E08;
            self->mUnk58 = v11;
            self->mUnk60 = v12;
            At<u64>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x78) = v13;
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v14 = At<u64>(frame, 0x78);
        u32 m7;
        u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m7 = t12;
        if ((s32)m7 <= (s32)0x0u) {
            u64 v15 = At<u64>(frame, 0x78);  // cold
            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
            ((void (*)(u64))v17)(v15);  // cold
        }
        Fn_710033BB38((u8*)self + 0x20, 0x1);
        u64 v18 = self->mUnk58;
        u64 v19 = self->mUnk60;
        At<u64>(frame, 0x10) = v18;
        At<u64>(frame, 0x18) = v19;
        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r8 = Fn_7100379748((u8*)self + 0x20, (frame + 0x10));
        u64 v20 = At<u64>(frame, 0x18);
        u32 m11;
        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m11 = t20;
        u64 m16;
        if ((s32)m11 <= (s32)0x0u) {
            u64 v21 = At<u64>(frame, 0x18);  // warm 1
            u64 v22 = At<u64>((void*)v21, 0x0);  // warm 1
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 1
            u64 r9 = ((u64 (*)(u64))v23)(v21);  // warm 1
            m16 = r9;  // warm 1
        } else {
            m16 = r8;
        }
        m18 = m16;
    }
    return m18;
}
