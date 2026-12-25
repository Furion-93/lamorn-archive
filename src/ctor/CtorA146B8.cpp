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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71006F6458(u64, void*) __asm__("Fn_71006F6458");
Result Fn_7100A147D0(void*) __asm__("Fn_7100A147D0") NOCAPTURE;
u64 Fn_7100A14838(void*, void*) __asm__("Fn_7100A14838");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6F61C0(u64, void*) __asm__("_Z16FindEntity6F61C0RK8ParamSetP11EntityWorld");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjA146B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u64 InitA146B8(ObjA146B8* self, u8* a1);

// 0x7100A146B8
u64 InitA146B8(ObjA146B8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_FindEntity6F61C0(v0, a1);
    if (!(r1 == 0)) {
        Fn_71006F6458(r1, a1);
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    if (!(v2 == 0)) {
        u64 r3 = Fn_FindEntity53E2F0(v2, a1);
        if (!(r3 == 0)) {
            new ((frame + 0x0)) Result(Fn_7100A147D0((u8*)r3 + 0x18));
            u64 v3 = self->mUnkD0;
            u64 v4 = At<u64>(frame, 0x0);
            if (!(v3 == v4)) {
                u64 v5 = self->mUnkD8;
                u32 m3;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t2;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v6 = self->mUnkD8;  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                }
                u64 v9 = At<u64>(frame, 0x0);
                u64 v10 = At<u64>(frame, 0x8);
                u64 v11 = (u64)Got_7101822E08;
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v11;
                self->mUnkD0 = v9;
                self->mUnkD8 = v10;
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v12 = At<u64>(frame, 0x8);
            u32 m9;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m9 = t10;
            if ((s32)m9 <= (s32)0x0u) {
                u64 v13 = At<u64>(frame, 0x8);  // cold
                u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                ((void (*)(u64))v15)(v13);  // cold
            }
        }
    }
    return Fn_7100A14838(self, a1);
}
