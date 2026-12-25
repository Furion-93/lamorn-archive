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

void Fn_7100326C38(void*, void*) __asm__("Fn_7100326C38");
u64 Fn_71003DCEE8(u64, void*, void*, void*) __asm__("Fn_71003DCEE8");
void Fn_71003DD4E4(void*, u64) __asm__("Fn_71003DD4E4");
void Fn_71003DDC24(u64, void*, void*, void*, void*) __asm__("Fn_71003DDC24");
u64 Fn_FindEntity3DCD40(u64, void*) __asm__("_Z16FindEntity3DCD40RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");

struct Obj3D9910 {
    u8 mData[1];
};

u32 Init3D9910(Obj3D9910* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71003D9910
u32 Init3D9910(Obj3D9910* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x14);
    if (v0 != 0) {
        if (!(v0 != 0x1u)) {
            u64 v1 = At<u64>(a1, 0x20);
            u64 r0 = Fn_FindEntity3DCD40(v1, self);
            if (!(r0 == 0)) {
                u64 v2 = At<u64>(a3, 0x0);
                u64 v3 = At<u64>(a3, 0x8);
                At<u64>(frame, 0x0) = v2;
                At<u64>(frame, 0x8) = v3;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71003DDC24(r0, self, (frame + 0x0), a2, a4);
                u64 v4 = At<u64>(frame, 0x8);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 - 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        m3 = t5;
                        break;
                    }
                }
                if (!((s32)m3 > (s32)0x0u)) {
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                }
            }
        }
    } else {
        u64 v8 = At<u64>(a1, 0x20);
        u64 r3 = Fn_FindEntity3DCD40(v8, self);
        if (!(r3 == 0)) {
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            u64 r4 = Fn_71003DCEE8(r3, self, a2, (frame + 0x20));
            if ((((u32)r4 >> 0) & 1) != 0) {
                u64 v9 = (u64)(s32)At<u32>(frame, 0x20);
                Fn_71003DD4E4(a4, v9);
                u64 v10 = (u64)(s32)At<u32>(frame, 0x20);
                if (!((u32)v10 == 0)) {
                    u64 v11 = At<u64>(frame, 0x28);
                    u64 t8 = (u64)(v11 + (v10 << 3));
                    u64 l0 = v11;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l0, 0x0);
                        new ((frame + 0x10)) Result(Fn_MakeShared7D2E50(v12));
                        Fn_7100326C38(a4, (frame + 0x10));
                        u64 v13 = At<u64>(frame, 0x18);
                        u32 m12;
                        for (;;) {
                            u32 t9 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = (u32)(t9 - 0x1u);
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 != 0) {
                                continue;
                            } else {
                                m12 = t10;
                                break;
                            }
                        }
                        if ((s32)m12 <= (s32)0x0u) {
                            u64 v14 = At<u64>(frame, 0x18);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            ((void (*)(u64))v16)(v14);
                        }
                        if ((u64)(u64)((u8*)l0 + 0x8) != t8) {
                            l0 = (u64)(u64)(u8*)l0 + 0x8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v17 = At<u64>(frame, 0x28);
            Fn_Free(v17);
        }
    }
    u32 v18 = At<u32>(a4, 0x0);
    u32 t13 = (u32)(((s32)v18 > (s32)0x0u) ? 1 : 0);
    return t13;
}
