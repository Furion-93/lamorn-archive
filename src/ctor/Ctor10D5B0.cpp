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

void Fn_710010DB70(u64, u64, u64, f32) __asm__("Fn_710010DB70");
Result Fn_GuidSharedMap_Find(void*, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");

struct Obj10D5B0 {
    u8 mData[1];
};

void Fn_710010D5B0(Obj10D5B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710010D5B0");

// 0x710010D5B0
void Fn_710010D5B0(Obj10D5B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    if (!((u8*)v2 == (u8*)v1)) {
        u64 l11 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l11, 0x10);
            u64 v4 = At<u64>((void*)l11, 0x18);
            u64 t1 = (u64)(v3 + 0x3ECFull);
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v5 = (u32)At<u8>((void*)t1, 0x0);
            if (!(v5 == 0)) {
                u32 v6 = (u32)At<u8>((void*)t1, 0x1);  // count 400
                if (!(v6 != 0)) {  // count 400
                    u64 v7 = At<u64>((void*)v3, 0x78);
                    u64 t6 = (u64)(v3 + 0x3CE0ull);
                    u64 t7 = (u64)((v7 == 0x0ull) ? t6 : (u64)((u64)v7 + 0x1B4));
                    u32 v8 = At<u32>((void*)t7, 0x0);
                    if (v8 >= 0x3u) {
                        u32 t8 = (u32)(v8 - 0x7u);
                        if (t8 <= 0x3u) {
                            u32 v9 = At<u32>((void*)v3, 0xC);
                            u64 v10 = At<u64>(a2, 0x0);
                            if (v10 == 0) {
                                u64 v11 = At<u64>(a2, 0x8);
                                if (v11 != 0) {
                                    new ((frame + 0x0)) Result(Fn_GuidSharedMap_Find(self, a2));
                                    u64 v12 = At<u64>(frame, 0x0);
                                    if (!(v12 == 0)) {
                                        if (!((u32)(v9 + 0x1u) == 0)) {
                                            u64 t9 = (u64)((u64)v9 & 0xFFFFull);
                                            u64 t10 = (u64)(v12 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x50u);
                                            Fn_710010DB70(t10, a3, a4, f0);
                                        }
                                    }
                                    u64 v13 = At<u64>(frame, 0x8);
                                    u32 m3;
                                    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m3 = t12;
                                    if ((s32)m3 <= (s32)0x0u) {
                                        u64 v14 = At<u64>(frame, 0x8);  // cold
                                        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                                        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                                        ((void (*)(u64))v16)(v14);  // cold
                                    }
                                }
                            } else {
                                new ((frame + 0x0)) Result(Fn_GuidSharedMap_Find(self, a2));
                                u64 v17 = At<u64>(frame, 0x0);
                                if (!(v17 == 0)) {
                                    if (!((u32)(v9 + 0x1u) == 0)) {
                                        u64 t15 = (u64)((u64)v9 & 0xFFFFull);
                                        u64 t16 = (u64)(v17 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x50u);
                                        Fn_710010DB70(t16, a3, a4, f0);
                                    }
                                }
                                u64 v18 = At<u64>(frame, 0x8);
                                u32 m5;
                                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m5 = t18;
                                if ((s32)m5 <= (s32)0x0u) {
                                    u64 v19 = At<u64>(frame, 0x8);  // cold
                                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                                    u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                                    ((void (*)(u64))v21)(v19);  // cold
                                }
                            }
                        }
                    } else {
                        u32 v22 = At<u32>((void*)v3, 0xC);
                        u64 v23 = At<u64>(a2, 0x0);
                        if (v23 == 0) {
                            u64 v24 = At<u64>(a2, 0x8);
                            if (v24 != 0) {
                                new ((frame + 0x0)) Result(Fn_GuidSharedMap_Find(self, a2));
                                u64 v25 = At<u64>(frame, 0x0);
                                if (!(v25 == 0)) {
                                    if (!((u32)(v22 + 0x1u) == 0)) {
                                        u64 t21 = (u64)((u64)v22 & 0xFFFFull);
                                        u64 t22 = (u64)(v25 + (u64)(u64)(u32)(u32)t21 * (u64)(u64)(u32)0x50u);
                                        Fn_710010DB70(t22, a3, a4, f0);
                                    }
                                }
                                u64 v26 = At<u64>(frame, 0x8);
                                u32 m8;
                                u32 t24 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m8 = t24;
                                if ((s32)m8 <= (s32)0x0u) {
                                    u64 v27 = At<u64>(frame, 0x8);  // cold
                                    u64 v28 = At<u64>((void*)v27, 0x0);  // cold
                                    u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                                    ((void (*)(u64))v29)(v27);  // cold
                                }
                            }
                        } else {
                            new ((frame + 0x0)) Result(Fn_GuidSharedMap_Find(self, a2));
                            u64 v30 = At<u64>(frame, 0x0);
                            if (!(v30 == 0)) {
                                if (!((u32)(v22 + 0x1u) == 0)) {
                                    u64 t27 = (u64)((u64)v22 & 0xFFFFull);
                                    u64 t28 = (u64)(v30 + (u64)(u64)(u32)(u32)t27 * (u64)(u64)(u32)0x50u);
                                    Fn_710010DB70(t28, a3, a4, f0);
                                }
                            }
                            u64 v31 = At<u64>(frame, 0x8);
                            u32 m10;
                            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m10 = t30;
                            if ((s32)m10 <= (s32)0x0u) {
                                u64 v32 = At<u64>(frame, 0x8);  // cold
                                u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                                ((void (*)(u64))v34)(v32);  // cold
                            }
                        }
                    }
                }
            }
            u32 m14;
            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m14 = t34;
            if ((s32)m14 <= (s32)0x0u) {
                u64 v35 = At<u64>((void*)v4, 0x0);  // cold
                u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                ((void (*)(u64))v36)(v4);  // cold
            }
            u64 v37 = At<u64>((void*)l11, 0x8);
            if ((u8*)v2 != (u8*)v37) {
                l11 = v37;
                continue;
            } else {
                break;
            }
        }
    }
}
