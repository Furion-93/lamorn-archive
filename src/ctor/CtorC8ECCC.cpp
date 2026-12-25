// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013D4A00[] __asm__("g_71013D4A00");
u64 Fn_71002C6010(u64, void*, void*) __asm__("Fn_71002C6010");
u64 Fn_710055B210(void*, u64, void*) __asm__("Fn_710055B210");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC8ECCC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC8ECCC(ObjC8ECCC* self, u8* a1, u8* a2);

// 0x7100C8ECCC
u32 InitC8ECCC(ObjC8ECCC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2A0];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 m25;
    if (r0 == 0) {
        m25 = 0x0;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        u32 m22;
        if (v2 == 0) {
            m22 = 0x0;
        } else {
            u64 v3 = self->mUnk08;
            f32 v4 = At<f32>((void*)r0, 0x44);
            At<u32>(frame, 0x60) = 0x0;
            At<u8>(frame, 0x64) = 0x0;
            f32 v5 = At<f32>((void*)r0, 0x54);
            At<u32>(frame, 0x68) = 0x0;
            f32 v6 = At<f32>((void*)r0, 0x64);
            f32 v7 = At<f32>((void*)v3, 0x1C);
            At<u64>(frame, 0x270) = 0x0;
            At<u64>(frame, 0x278) = 0x0;
            f32 t0 = v4 - v7;
            f32 t1 = v5 - v7;
            u64 t2 = (u64)(a1) + 0x6F0268ull;
            u64 v8 = At<u64>((void*)t2, 0x0);
            f32 t3 = v6 - v7;
            f32 t4 = v4 + v7;
            f32 t5 = v5 + v7;
            u64 v9 = At<u64>((void*)v8, 0x7B0);
            At<void*>(frame, 0x280) = (frame + 0x6C);
            At<f32>(frame, 0x288) = t0;
            At<f32>(frame, 0x28C) = t1;
            f32 t6 = v6 + v7;
            At<f32>(frame, 0x290) = t3;
            At<f32>(frame, 0x294) = t4;
            At<f32>(frame, 0x298) = t5;
            At<f32>(frame, 0x29C) = t6;
            new ((frame + 0x8)) Result(Fn_GuidSharedMap_Find(v9, G_71013D4A00));
            u64 v10 = At<u64>(frame, 0x8);
            if (!(v10 == 0)) {
                Fn_71002C6010(v10, (frame + 0x288), (frame + 0x60));
            }
            u64 v11 = At<u64>(frame, 0x10);
            u32 m2;
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 - 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    m2 = t8;
                    break;
                }
            }
            if ((s32)m2 <= (s32)0x0u) {
                u64 v12 = At<u64>(frame, 0x10);  // warm 10
                u64 v13 = At<u64>((void*)v12, 0x0);  // warm 10
                u64 v14 = At<u64>((void*)v13, 0x8);  // warm 10
                ((u64 (*)(u64))v14)(v12);  // warm 10
            }
            u64 v15 = (u64)(s32)At<u32>(frame, 0x60);
            At<f32>(frame, 0x50) = v4;
            At<f32>(frame, 0x54) = v5;
            At<f32>(frame, 0x58) = v6;
            At<f32>(frame, 0x5C) = v7;
            u32 m15;
            if ((u32)v15 == 0) {
                m15 = 0x0;
            } else {
                u64 v16 = At<u64>(frame, 0x280);
                u64 t11 = (u64)(v16 + (v15 << 2));
                u32 m12;
                u64 l1 = v16;
                for (;;) {
                    cont1:;
                    u32 v17 = At<u32>((void*)l1, 0x0);
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v17, 0x8DFC618Fu);
                    if (!ent0) {
                        if ((u64)(u64)((u8*)l1 + 0x4) != t11) {
                            l1 = (u64)(u64)(u8*)l1 + 0x4;
                            continue;
                        } else {
                            m12 = 0x0;
                            break;
                        }
                    } else {
                        u64 v18 = (u64)ent0;
                        u64 v23 = At<u64>((void*)v18, 0x30);
                        u64 v24 = self->mUnk08;
                        u64 v25 = (u64)(s32)At<u32>((void*)v23, 0x8);
                        u32 v26 = At<u32>((void*)v24, 0x8);
                        u64 v27 = At<u64>((void*)v23, 0xA8);
                        u64 m10;
                        if ((s32)(u32)v25 < (s32)0x1u) {
                            m10 = v27;
                        } else {
                            u64 t16 = (u64)(v25 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m4;
                            u64 l2 = v27;
                            u64 l3 = t16;
                            bool again;
                            #pragma nounroll
                            do {  // warm
                                u64 t17 = (u64)(l3 >> 1);  // warm
                                u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));  // warm
                                u64 t19 = (u64)(l3 + t18);  // warm
                                u64 t20 = (u64)&((f32*)(l2))[t17];  // warm
                                u32 v28 = At<u32>((void*)t20, 0x0);  // warm
                                u64 t21 = (u64)((v28 < v26) ? t19 : t17);  // warm
                                u64 t22 = (u64)((v28 < v26) ? (u64)(u64)((u8*)t20 + 0x4) : l2);  // warm
                                again = (s64)t21 > (s64)0x0ull;  // warm
                                m4 = t22;  // warm
                                u64 nl2 = t22;  // warm
                                u64 nl3 = t21;  // warm
                                l2 = nl2;  // warm
                                l3 = nl3;  // warm
                            } while (again);  // warm
                            m10 = m4;
                        }
                        u64 t23 = (u64)(v27 + (v25 << 2));
                        if (t23 == m10) {
                            if ((u64)(u64)((u8*)l1 + 0x4) != t11) {
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                l1 = nl1;
                                continue;
                            } else {
                                m12 = 0x0;
                                break;
                            }
                        } else {
                            u32 v29 = At<u32>((void*)m10, 0x0);
                            if (v29 <= v26) {
                                u64 v30 = At<u64>((void*)v23, 0xF0);
                                if (v30 == 0) {
                                    if ((u64)(u64)((u8*)l1 + 0x4) != t11) {
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m12 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 t24 = (u64)(m10 - v27);
                                    u64 t25 = (u64)((s64)t24 >> 2);
                                    u64 t26 = (u64)((u8*)v30) + t25;
                                    u32 v31 = (u32)At<u8>((void*)t26, 0x0);
                                    if (v31 == 0) {
                                        if ((u64)(u64)((u8*)l1 + 0x4) != t11) {
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m12 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v32 = At<u64>((void*)v18, 0x20);
                                        At<u64>(frame, 0x0) = l1;
                                        u64 v33 = At<u64>((void*)v32, 0x38);
                                        Fn_memcpy((frame + 0x8), v33, 0x30);
                                        u32 v34 = At<u32>((void*)v33, 0x38);
                                        u64 v35 = At<u64>((void*)v33, 0x30);
                                        At<u64>(frame, 0x44) = 0x0;
                                        At<u32>(frame, 0x4C) = 0x0;
                                        At<u32>(frame, 0x40) = v34;
                                        u64 v36 = (u64)(s32)At<u32>((void*)v18, 0x40);
                                        At<u64>(frame, 0x38) = v35;
                                        if ((u32)v36 == 0) {
                                            u64 v37 = At<u64>(frame, 0x0);
                                            if ((u64)(u64)((u8*)v37 + 0x4) != t11) {
                                                u64 nl1 = (u64)(u64)(u8*)v37 + 0x4;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m12 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 v38 = At<u64>((void*)v18, 0x70);
                                            u64 t27 = (u64)(v36 << 4);
                                            u64 l4 = v38;
                                            u64 l5 = t27;
                                            for (;;) {
                                                u64 v39 = At<u64>((void*)l4, 0x0);  // warm
                                                u64 r6 = Fn_710055B210((frame + 0x50), v39, (frame + 0x8));  // warm
                                                if ((((u32)r6 >> 0) & 1) != 0) {  // warm
                                                    m12 = 0x1;  // warm
                                                    goto brk1;  // warm
                                                } else {
                                                    u64 t28 = (u64)(l5 - 0x10ull);  // warm
                                                    if (l5 != 0x10ull) {  // warm
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;  // warm
                                                        u64 nl5 = t28;  // warm
                                                        l4 = nl4;  // warm
                                                        l5 = nl5;  // warm
                                                        continue;  // warm
                                                    } else {
                                                        u64 v40 = At<u64>(frame, 0x0);  // warm
                                                        if ((u64)(u64)((u8*)v40 + 0x4) != t11) {  // warm
                                                            u64 nl1 = (u64)(u64)(u8*)v40 + 0x4;  // warm
                                                            l1 = nl1;  // warm
                                                            goto cont1;  // warm
                                                        } else {
                                                            m12 = 0x0;  // warm
                                                            goto brk1;  // warm
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u64)(u64)((u8*)l1 + 0x4) != t11) {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m12 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
                brk1:;
                m15 = m12;
            }
            u64 v41 = At<u64>(frame, 0x278);
            if (!(v41 == 0)) {
                u64 t33 = (u64)HeapOwner((void*)v41);
                if (!(t33 == 0)) {
                    u64 v46 = At<u64>((void*)t33, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x30);
                    ((void (*)(u64, u64))v47)(t33, v41);
                }
            }
            m22 = m15;
        }
        m25 = m22;
    }
    return m25;
}
