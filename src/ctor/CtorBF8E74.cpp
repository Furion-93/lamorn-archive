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

Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_7100689750(void*, u32, void*, u32) __asm__("Fn_7100689750");
void Fn_710068978C(void*, void*) __asm__("Fn_710068978C");
u64 Fn_71006897D0(void*) __asm__("Fn_71006897D0");
void Fn_7100689C00(void*, u32) __asm__("Fn_7100689C00");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
void Fn_TwoRefs689B78_Release(void*) __asm__("_ZN13TwoRefs689B787ReleaseEv");

struct ObjBF8E74 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitBF8E74(ObjBF8E74* self, u8* a1);

// 0x7100BF8E74
u64 InitBF8E74(ObjBF8E74* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0xBC);
    u64 m19;
    if (v1 != 0) {
        u32 v2 = At<u32>((void*)v0, 0xA4);
        At<u8>(frame, 0x98) = 0x0;
        u32 m11;
        if (v2 != 0x2u) {
            At<u8>(frame, 0x30) = 0x0;
            m11 = v2;
        } else {
            Fn_7100689C00((frame + 0x38), (u64)v2);
            Fn_710068978C((frame + 0x68), (frame + 0x38));
            Fn_TwoRefs689B78_Release((frame + 0x38));
            u64 v3 = self->mUnk20;
            u64 r4 = Fn_FindEntity1B7B20(v3, a1);
            if (!(r4 == 0)) {
                u32 v4 = At<u32>((void*)r4, 0x140);
                At<u32>(frame, 0x68) = v4;
            }
            u64 v5 = self->mUnk30;
            u64 v6 = At<u64>(a1, 0x6F0288);
            u64 v7 = At<u64>(a1, 0x6F0290);
            new ((frame + 0x38)) Result(Fn_71003B8780(v6, v7, (u8*)v5 + 0x18, self));
            Fn_MoveKeyedRefPair6899F4((frame + 0x70), (frame + 0x38));
            Fn_TwoRefs5AD400_Release((frame + 0x38));
            u64 v8 = self->mUnk30;
            u32 v9 = (u32)At<u8>(frame, 0x98);
            At<u8>(frame, 0x30) = (u8)v9;
            u32 v10 = At<u32>((void*)v8, 0xA4);
            if (!(v9 == 0)) {
                u32 v11 = At<u32>(frame, 0x68);
                At<u32>(frame, 0x0) = v11;
                u64 v12 = At<u64>(frame, 0x70);
                u64 v13 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x8) = v12;
                At<u64>(frame, 0x10) = v13;
                __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v14 = At<u64>(frame, 0x80);
                u64 v15 = At<u64>(frame, 0x88);
                At<u64>(frame, 0x18) = v14;
                At<u64>(frame, 0x20) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v16 = (u32)At<u8>(frame, 0x90);
                At<u8>(frame, 0x28) = (u8)v16;
            }
            m11 = v10;
        }
        Fn_7100689750((u8*)self + 0x58, (u64)m11, (frame + 0x0), 0xFFFFFFFF);
        Fn_71006897D0((frame + 0x0));
        u64 r10 = Fn_71006897D0((frame + 0x68));
        m19 = r10;
    } else {
        m19 = r0;
    }
    return m19;
}
