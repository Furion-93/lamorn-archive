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
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
void Fn_71003DD3A0(void*, u64) __asm__("Fn_71003DD3A0");
void Fn_71003DD480(void*, void*) __asm__("Fn_71003DD480");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj3DCEE8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71003DCEE8(Obj3DCEE8* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71003DCEE8");

// 0x71003DCEE8
u32 Fn_71003DCEE8(Obj3DCEE8* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x180];
    At<void*>(frame, 0x158) = G_71017BDB50;
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x120) = self;
    At<void*>(frame, 0x128) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x118) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x130) = 0xA6175531;
    At<void*>(frame, 0x138) = (frame + 0x158);
    new ((frame + 0x8)) Result(Fn_71003DD130((frame + 0x118)));
    u64 v1 = At<u64>(frame, 0x8);
    u64 v2 = At<u64>(frame, 0x10);
    if (v1 != v2) {
        for (;;) {
            u32 v3 = At<u32>(frame, 0x110);
            u64 r1 = Fn_ResolveParamObject062890((u64)v3, a1);
            At<u64>(frame, 0x0) = r1;
            if (!(r1 == 0)) {
                u32 v4 = At<u32>(a2, 0x0);
                if (v4 == 0x1344B4AAu) {
                    Fn_71003DD3A0(a3, 0x1);
                    Fn_71003DD480(a3, (frame + 0x0));
                } else {
                    u64 v5 = At<u64>(frame, 0xF0);
                    u32 v6 = At<u32>((void*)v5, 0x8);
                    if (!(v4 != v6)) {
                        Fn_71003DD3A0(a3, 0x1);
                        Fn_71003DD480(a3, (frame + 0x0));
                    }
                }
            }
            Fn_7100230F70((frame + 0x8));
            u64 v7 = At<u64>(frame, 0x8);
            u64 v8 = At<u64>(frame, 0x10);
            if (v7 == v8) {
                break;
            } else {
                continue;
            }
        }
    }
    u32 v9 = (u32)At<u8>(frame, 0x108);
    if (!(v9 == 0)) {
        u64 v10 = At<u64>(frame, 0xF8);
        u32 m45;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m45 = t1;
                break;
            }
        }
        if ((s32)m45 <= (s32)0x0u) {
            u64 v11 = At<u64>(frame, 0xF8);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
    }
    u32 v14 = At<u32>(a3, 0x0);
    u32 t4 = (u32)(((s32)v14 > (s32)0x0u) ? 1 : 0);
    return t4;
}
