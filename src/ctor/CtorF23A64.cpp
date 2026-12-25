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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
void Fn_71003821FC(u64, void*) __asm__("Fn_71003821FC");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_U32GrowVector_GrowTagged382260(u64, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");

struct ObjF23A64 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitF23A64(ObjF23A64* self, u8* a1, u8* a2, u64 a3);

// 0x7100F23A64
void InitF23A64(ObjF23A64* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x140];
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x118) = self;
    At<void*>(frame, 0x120) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x110) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x128) = 0x1DB19356;
    At<void*>(frame, 0x130) = (frame + 0x138);
    At<void*>(frame, 0x138) = G_71017BDB50;
    new ((frame + 0x0)) Result(Fn_71003DD130((frame + 0x110)));
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    u64 m40;
    if ((u8*)v1 == (u8*)v2) {
        m40 = 0x0;
    } else {
        u64 m30;
        for (;;) {
            u32 v3 = At<u32>(frame, 0x108);
            u64 r1 = Fn_ResolveParamObject062890((u64)v3, a1);
            if (!(r1 == 0)) {
                u32 v4 = At<u32>(a2, 0x0);
                if (v4 == 0x1344B4AAu) {
                    Fn_U32GrowVector_GrowTagged382260(a3, 0x1);
                    Fn_71003821FC(a3, (u8*)r1 + 0x18);
                } else {
                    u64 v5 = At<u64>(frame, 0xE8);
                    u32 v6 = At<u32>((void*)v5, 0x8);
                    if (!(v4 != v6)) {
                        Fn_U32GrowVector_GrowTagged382260(a3, 0x1);
                        Fn_71003821FC(a3, (u8*)r1 + 0x18);
                    }
                }
            }
            u64 r6 = Fn_7100230F70((frame + 0x0));
            u64 v7 = At<u64>(frame, 0x0);
            u64 v8 = At<u64>(frame, 0x8);
            if ((u8*)v7 != (u8*)v8) {
                continue;
            } else {
                m30 = r6;
                break;
            }
        }
        m40 = m30;
    }
    u32 v9 = (u32)At<u8>(frame, 0x100);
    u64 m62;
    if (v9 == 0) {
        m62 = m40;
    } else {
        u64 v10 = At<u64>(frame, 0xF0);
        u32 m48;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m48 = t1;
                break;
            }
        }
        u64 m53;
        if ((s32)m48 <= (s32)0x0u) {
            u64 v11 = At<u64>(frame, 0xF0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            u64 r7 = ((u64 (*)(u64))v13)(v11);
            m53 = r7;
        } else {
            m53 = m40;
        }
        m62 = m53;
    }
}
