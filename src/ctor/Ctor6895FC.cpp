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
u64 Fn_71006898B0(u64, void*) __asm__("Fn_71006898B0");
void Fn_7100689C00(void*, u32) __asm__("Fn_7100689C00");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
void Fn_TwoRefs689B78_Release(void*) __asm__("_ZN13TwoRefs689B787ReleaseEv");

struct Obj6895FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init6895FC(Obj6895FC* self, u8* a1);

// 0x71006895FC
u64 Init6895FC(Obj6895FC* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk38;
    u64 r1 = Fn_71006898B0(v0, a1);
    u64 v1 = self->mUnk30;
    u32 v2 = (u32)At<u8>((void*)v1, 0x123);
    u64 m11;
    if (v2 == 0) {
        m11 = r1;
    } else {
        u32 v3 = At<u32>((void*)v1, 0x10C);
        At<u8>(frame, 0x98) = 0x0;
        u32 m7;
        if (v3 != 0x2u) {
            At<u8>(frame, 0x30) = 0x0;
            m7 = v3;
        } else {
            Fn_7100689C00((frame + 0x38), (u64)v3);
            Fn_710068978C((frame + 0x68), (frame + 0x38));
            Fn_TwoRefs689B78_Release((frame + 0x38));
            u64 v4 = self->mUnk20;
            u64 r5 = Fn_FindEntity1B7B20(v4, a1);
            if (!(r5 == 0)) {
                u32 v5 = At<u32>((void*)r5, 0x140);
                At<u32>(frame, 0x68) = v5;
            }
            u64 v6 = self->mUnk30;
            u64 v7 = At<u64>(a1, 0x6F0288);
            u64 v8 = At<u64>(a1, 0x6F0290);
            new ((frame + 0x38)) Result(Fn_71003B8780(v7, v8, (u8*)v6 + 0x88, self));
            Fn_MoveKeyedRefPair6899F4((frame + 0x70), (frame + 0x38));
            Fn_TwoRefs5AD400_Release((frame + 0x38));
            u64 v9 = self->mUnk30;
            u32 v10 = (u32)At<u8>((void*)v9, 0x124);
            u32 v11 = At<u32>((void*)v9, 0x10C);
            At<u8>(frame, 0x90) = (u8)v10;
            u32 v12 = (u32)At<u8>(frame, 0x98);
            At<u8>(frame, 0x30) = (u8)v12;
            if (!(v12 == 0)) {
                u32 v13 = At<u32>(frame, 0x68);
                At<u32>(frame, 0x0) = v13;
                u64 v14 = At<u64>(frame, 0x70);
                u64 v15 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x8) = v14;
                At<u64>(frame, 0x10) = v15;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = At<u64>(frame, 0x80);
                u64 v17 = At<u64>(frame, 0x88);
                At<u64>(frame, 0x18) = v16;
                At<u64>(frame, 0x20) = v17;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v18 = (u32)At<u8>(frame, 0x90);
                At<u8>(frame, 0x28) = (u8)v18;
            }
            m7 = v11;
        }
        Fn_7100689750((u8*)self + 0x40, (u64)m7, (frame + 0x0), 0xFFFFFFFF);
        Fn_71006897D0((frame + 0x0));
        u64 r11 = Fn_71006897D0((frame + 0x68));
        m11 = r11;
    }
    return m11;
}
