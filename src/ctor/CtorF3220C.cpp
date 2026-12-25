// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013D0940[] __asm__("g_71013D0940");
extern u8 G_71017C44C8[] __asm__("g_71017C44C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u64) __asm__("Fn_7100128E5C");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
Result Fn_7100129388(void*) __asm__("Fn_7100129388");
Result Fn_7100957AA0() __asm__("Fn_7100957AA0");
void Fn_7100B848F0(void*, u64) __asm__("Fn_7100B848F0");
Result Fn_7100D9C590(void*, void*) __asm__("Fn_7100D9C590");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Get4683D0(void*, u32, u32) __asm__("_Z9Get4683D0P9Obj4683D0jj");
void Fn_Obj727868_C2EjPvRK(void*, u64, u64, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");

struct ObjF3220C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x2E];
    u16 mUnk36;  // 0x36
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x64];
    u8 mUnkD8;  // 0xD8
};

void Fn_7100F3220C(ObjF3220C* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100F3220C");

// 0x7100F3220C
void Fn_7100F3220C(ObjF3220C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x178];
    alignas(8) u8 loc8[0x10];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(loc18, 0x68) = v0;
    At<u64>(loc18, 0x70) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
    Fn_Obj727868_C2EjPvRK(self, t4, a2, (loc18 + 0x68));
    u64 v2 = At<u64>(loc18, 0x70);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc18, 0x70);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    self->mUnkD8 = 0x0;
    self->mUnk00 = G_71017C44C8;
    self->mUnk36 = 0x1;
    u64 v6 = At<u64>(G_71013C2E70, 0);
    u64 v7 = At<u64>(G_71013C2E70, 0x8);
    u64 v8 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = v8;
    self->mUnk50 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    new ((loc18 + 0x68)) Result(Fn_7100957AA0());
    u64 v9 = At<u64>(loc18, 0x68);
    At<u64>(loc18, 0x68) = 0x0;
    Fn_7100B848F0((u8*)self + 0xE0, v9);
    u64 v10 = At<u64>(loc18, 0x68);
    if (!(v10 == 0)) {
        At<u64>(loc18, 0x68) = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u64 v13 = (u64)Got_7101822E08;
    At<u64>(loc18, 0x68) = 0x0;
    At<u64>(loc18, 0x70) = v13;
    __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((loc18 + 0x0)) Result(Fn_7100D9C590((loc18 + 0x68), G_71013D0940));
    u64 v14 = At<u64>(loc18, 0x0);
    At<u64>(loc18, 0x0) = 0x0;
    Fn_7100B848F0((u8*)self + 0xF0, v14);
    u64 v15 = At<u64>(loc18, 0x0);
    if (!(v15 == 0)) {
        At<u64>(loc18, 0x0) = 0x0;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    u64 v18 = At<u64>(loc18, 0x70);
    u32 m25;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t14;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v19 = At<u64>(loc18, 0x70);  // cold
        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
        u64 v21 = At<u64>((void*)v20, 0x8);  // cold
        ((void (*)(u64))v21)(v19);  // cold
    }
    Fn_7100128E5C((loc18 + 0x68), 0x3);
    Fn_Get4683D0((loc18 + 0x68), 0x0, 0x25);
    Fn_Get4683D0((loc18 + 0x68), 0x5, 0x1D);
    Fn_Get4683D0((loc18 + 0x68), 0x9, 0x28);
    Fn_7100129120((loc18 + 0x68));
    u64 v22 = At<u64>(loc18, 0x168);
    u64 v23 = (u64)(s32)At<u32>(loc18, 0x68);
    At<u64>(loc8, 0x0) = v22;
    At<u64>(loc8, 0x8) = v23;
    new ((loc18 + 0x0)) Result(Fn_7100129388((loc8 + 0x0)));
    Pair2 p15 = Fn_7100128C90((u8*)self + 0x78, (loc18 + 0x0));
    u64 r15 = p15.x;
    u64 y15 = p15.y;
    u32 v24 = (u32)At<u8>(loc18, 0x60);
    if (!(v24 == 0)) {
        u32 v25 = At<u32>(loc18, 0x0);
        if (!((s32)v25 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(loc18 + 0x8);
            u64 l1 = y15;
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)(loc18 + 0x8);
            for (;;) {
                u64 v26 = At<u64>((void*)l3, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x0);
                Pair2 p16 = ((Pair2 (*)(u64))v27)(l0);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                u64 v28 = (u64)(s32)At<u32>(loc18, 0x0);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v28) {
                    u64 nl0 = (u64)((u64)l3 + 0x28);
                    u64 nl1 = y16;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v29 = At<u64>(loc18, 0x160);
    Fn_Free(v29);
}
