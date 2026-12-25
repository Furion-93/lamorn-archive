// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101A8F054[] __asm__("g_7101A8F054") __attribute__((aligned(4)));
extern u8 G_7101A8F058[] __asm__("g_7101A8F058") __attribute__((aligned(8)));
extern u8 G_7101A90E0C[] __asm__("g_7101A90E0C") __attribute__((aligned(4)));
extern u8 G_7101A90E10[] __asm__("g_7101A90E10") __attribute__((aligned(8)));
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558") NOCAPTURE;
void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0") NOCAPTURE;
void Fn_7100B38670(void*, void*) __asm__("Fn_7100B38670");
void Fn_EventPoster_Post(u64, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE") NOCAPTURE;
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjB3843C {
    u8 mData[1];
};

void Fn_7100B3843C(ObjB3843C* self, u8* a1) __asm__("Fn_7100B3843C");

// 0x7100B3843C
void Fn_7100B3843C(ObjB3843C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(G_7101A90E0C, 0);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<void*>(frame, 0x0) = G_7101809EB8;
    Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v0, (frame + 0x0), (frame + 0x10));
    u64 v1 = (u64)(s32)At<u32>(frame, 0x10);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(frame, 0x18);
        u64 v3 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v2 + (v1 << 2));
        u64 l0 = v2;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (!((u32)(v4 + 0x1u) == 0)) {
                u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v5 = At<u64>((void*)t3, 0x0);
                if (!(v5 == 0)) {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    if (!(v6 != v4)) {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t4 = (u32)(v7 & 0x6u);
                        if (!(t4 != 0x2u)) {
                            u64 v8 = At<u64>((void*)v5, 0x20);
                            if (!(v8 == 0)) {
                                u32 v9 = At<u32>(G_7101A8F058, 0);
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v3;
                                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_EventPoster_Post(v8, (u64)v9, (frame + 0x0));
                                u64 v10 = At<u64>(frame, 0x8);
                                u32 m3;
                                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m3 = t10;
                                if ((s32)m3 <= (s32)0x0u) {
                                    u64 v11 = At<u64>(frame, 0x8);
                                    u64 v12 = At<u64>((void*)v11, 0x0);
                                    u64 v13 = At<u64>((void*)v12, 0x8);
                                    ((void (*)(u64))v13)(v11);
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l0 + 0x4) == t0) {
                break;
            } else {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            }
        }
    }
    At<u32>(frame, 0x10) = 0x0;
    u32 v14 = At<u32>(G_7101A90E10, 0);
    Fn_71001276C0(self, (u8*)a1 + 0x38, (u64)v14, (frame + 0x10));
    u64 v15 = (u64)(s32)At<u32>(frame, 0x10);
    if ((u32)v15 != 0) {
        u64 v16 = At<u64>(frame, 0x18);
        u64 v17 = At<u64>(G_7101822E08, 0);
        u64 t13 = (u64)(v16 + (v15 << 2));
        u64 l1 = v16;
        for (;;) {
            u32 v18 = At<u32>((void*)l1, 0x0);
            if (!((u32)(v18 + 0x1u) == 0)) {
                u64 t14 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                u64 v19 = At<u64>((void*)t16, 0x0);
                if (!(v19 == 0)) {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (!(v20 != v18)) {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t17 = (u32)(v21 & 0x6u);
                        if (!(t17 != 0x2u)) {
                            u64 v22 = At<u64>((void*)v19, 0x20);
                            if (!(v22 == 0)) {
                                u32 v23 = At<u32>(G_7101A8F054, 0);
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v17;
                                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_EventPoster_Post(v22, (u64)v23, (frame + 0x0));
                                u64 v24 = At<u64>(frame, 0x8);
                                u32 m14;
                                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m14 = t23;
                                if ((s32)m14 <= (s32)0x0u) {
                                    u64 v25 = At<u64>(frame, 0x8);
                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                    ((void (*)(u64))v27)(v25);
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u64)l1 + 0x4) == t13) {
                break;
            } else {
                l1 = (u64)((u64)l1 + 0x4);
                continue;
            }
        }
    }
    Fn_7100B38670(self, a1);
    u64 v28 = At<u64>(frame, 0x18);
    Fn_Free(v28);
}
