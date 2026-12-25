// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only the stack address passed in x1 to Fn_7100571878 differs.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101AB0A80[] __asm__("g_7101AB0A80") __attribute__((aligned(8)));
extern u8 G_7101AB0A90[] __asm__("g_7101AB0A90");
void Fn_7100571878(u64, void*) __asm__("Fn_7100571878");
Result Fn_Init1B8030(void*, void*, u64, void*) __asm__("_Z10Init1B8030P9Obj1B8030PhmS1_");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");

struct Obj134B9A0 {
    u8 mPad0[0xD0];
    u32 mUnkD0;  // 0xD0
};

void Init134B9A0(Obj134B9A0* self, u8* a1);

// 0x710134B9A0
void Init134B9A0(Obj134B9A0* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    if (!(v3 == 0)) {
        u32 v4 = self->mUnkD0;
        if (!((u32)(v4 + 0x1u) == 0)) {
            u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v5 = At<u64>((void*)t3, 0x0);
            if (!(v5 == 0)) {
                u32 v6 = At<u32>((void*)v5, 0x18);
                if (!(v6 != v4)) {
                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                    u32 t4 = (u32)(v7 & 0x6u);
                    if (!(t4 != 0x2u)) {
                        u64 v8 = At<u64>((void*)v5, 0x20);
                        if (v8 != 0) {
                            At<u64>(frame, 0x98) = v8;
                            u32 v9 = (u32)At<u8>((void*)v3, 0xBC);
                            At<void*>(frame, 0x0) = self;
                            At<u8>(frame, 0x7C) = (u8)v9;
                            if (v9 == 0) {
                                u64 v11 = At<u64>(frame, 0x98);
                                u32 v12 = (u32)At<u8>((void*)v11, 0x1C);
                                u32 t6 = (u32)(v12 & 0xF8u);
                                if (!(t6 != 0xD8u)) {
                                    u32 v13 = At<u32>(G_7101AB0A90, 0x4);  // cold
                                    u64 v14 = At<u64>(frame, 0x0);  // cold
                                    u32 v15 = At<u32>((void*)v14, 0x18);  // cold
                                    u64 v16 = At<u64>(frame, 0x98);  // cold
                                    u32 v17 = At<u32>((void*)v16, 0x18);  // cold
                                    At<u64>(frame, 0x60) = 0x0;  // cold
                                    At<void*>(frame, 0x68) = G_7101825338;  // cold
                                    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    u32 v18 = At<u32>(G_7101AB0A80, 0);  // cold
                                    new ((frame + 0x8)) Result(Fn_MakeMsg5718A0((u64)v13, (u64)v15, (u64)v17, (frame + 0x60), (u64)v18));  // cold
                                    u64 v19 = At<u64>(frame, 0x98);  // cold
                                    Fn_7100571878(v19, (frame + 0x8));  // cold
                                    ReleaseRefAtWarm100((u8*)frame + 0x58);  // cold
                                    ReleaseRefAtWarm100((u8*)frame + 0x68);  // cold
                                }
                            } else {
                                u64 v28 = At<u64>((void*)v3, 0xB0);
                                At<u64>(frame, 0x70) = v28;
                                u32 v29 = At<u32>((void*)v3, 0xB8);
                                At<u32>(frame, 0x78) = v29;
                                u64 t19 = (u64)((u8*)v3) + 0x2138ull;
                                u32 v30 = (u32)At<u8>((void*)t19, 0x0);
                                if (((v30 >> 3) & 1) == 0) {
                                    u64 v31 = At<u64>(frame, 0x98);
                                    u32 v32 = (u32)At<u8>((void*)v31, 0x1C);
                                    u32 t20 = (u32)(v32 & 0xF8u);
                                    if (!(t20 != 0xD8u)) {
                                        u32 v33 = At<u32>(G_7101AB0A90, 0x4);
                                        u64 v34 = At<u64>(frame, 0x0);
                                        u32 v35 = At<u32>((void*)v34, 0x18);
                                        u64 v36 = At<u64>(frame, 0x98);
                                        u32 v37 = At<u32>((void*)v36, 0x18);
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v38 = At<u32>(G_7101AB0A80, 0);
                                        new ((frame + 0x8)) Result(Fn_MakeMsg5718A0((u64)v33, (u64)v35, (u64)v37, (frame + 0x60), (u64)v38));
                                        u64 v39 = At<u64>(frame, 0x98);
                                        Fn_7100571878(v39, (frame + 0x8));
                                        ReleaseRefAtWarm100((u8*)frame + 0x58);
                                        ReleaseRefAtWarm100((u8*)frame + 0x68);
                                    }
                                } else {
                                    new ((frame + 0x60)) Result(Fn_Init1B8030(a1, (frame + 0x70), 0x0, (frame + 0x8)));
                                    u32 v48 = (u32)At<u8>(frame, 0x6C);
                                    if (!(v48 == 0)) {
                                        u64 v49 = At<u64>(frame, 0x98);
                                        Fn_Mover675764_SetPosition(v49, (frame + 0x60));
                                    }
                                    u64 v50 = At<u64>(frame, 0x98);
                                    u32 t33 = (u32)((v48 != 0x0u) ? 1 : 0);
                                    u32 v51 = (u32)At<u8>((void*)v50, 0x1C);
                                    u32 t34 = (u32)(v51 & 0xF8u);
                                    u32 t35 = (u32)((t34 == 0xD8u) ? 1 : 0);
                                    if (!(t33 == t35)) {
                                        u64 t36 = (u64)((v48 != 0x0u) ? (u64)(u64)G_7101AB0A90 : (u64)(u64)(G_7101AB0A90 + 0x4));
                                        u32 v52 = At<u32>((void*)t36, 0x0);
                                        u64 v53 = At<u64>(frame, 0x0);
                                        u32 v54 = At<u32>((void*)v53, 0x18);
                                        u64 v55 = At<u64>(frame, 0x98);
                                        u32 v56 = At<u32>((void*)v55, 0x18);
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v57 = At<u32>(G_7101AB0A80, 0);
                                        new ((frame + 0x8)) Result(Fn_MakeMsg5718A0((u64)v52, (u64)v54, (u64)v56, (frame + 0x60), (u64)v57));
                                        u64 v58 = At<u64>(frame, 0x98);
                                        Fn_7100571878(v58, (frame + 0x8));
                                        ReleaseRefAtWarm100((u8*)frame + 0x58);
                                        ReleaseRefAtWarm100((u8*)frame + 0x68);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
