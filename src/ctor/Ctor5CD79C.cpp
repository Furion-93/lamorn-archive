// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70") NOCAPTURE;
Result Fn_710028D2B4(u64, void*, u64, f32) __asm__("Fn_710028D2B4") NOCAPTURE;
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130") NOCAPTURE;
Result Fn_MakeRef884274(void*, void*, u64, void*) __asm__("_Z13MakeRef884274P9Src884274PvjS1_") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj5CD79C {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x98];
    u32 mUnk11C;  // 0x11C
    u8 mPad120[0x10];
    u32 mUnk130;  // 0x130
};

struct Ret5CD79C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x20];
};

Ret5CD79C Fn_71005CD79C(Obj5CD79C* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71005CD79C");

// 0x71005CD79C
Ret5CD79C Fn_71005CD79C(Obj5CD79C* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x188];
    Ret5CD79C ret;
    u32 v0 = self->mUnk130;
    if (!((u32)(v0 + 0x1u) != 0)) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 == 0) {
            goto tail0;
        }
        u64 v5 = At<u64>((void*)v4, 0x38);
        At<u64>(&ret, 0xC) = 0x0;
        At<u64>(&ret, 0x14) = 0x0;
        u64 v6 = At<u64>((void*)v5, 0x3C);
        u32 v7 = At<u32>((void*)v5, 0x44);
        At<u64>(&ret, 0x1C) = 0x0;
        ret.mUnk00 = v6;
        At<u32>(&ret, 0x8) = v7;
        goto tail4;
    }
    tail0:;
    {
        u32 v8 = self->mUnk11C;
        u32 v9 = G_71013CB294;
        void* m9;
        if (!(v8 != v9)) {
            m9 = a1;
            goto tail5;
        }
        {
            At<void*>(loc8, 0x140) = G_71017BDB50;
            new ((loc8 + 0x110)) Result(Fn_MakeRef884274(self, (u8*)a1 + 0x38, 0x6802243B, (loc8 + 0x140)));
            new ((loc8 + 0x0)) Result(Fn_71003DD130((loc8 + 0x110)));
            u64 v10 = At<u64>(loc8, 0x0);
            u64 v11 = At<u64>(loc8, 0x8);
            if (v10 == v11) {
                goto tail6;
            }
            {
                for (;;) {
                    u64 v12 = At<u64>(loc8, 0xE8);
                    u32 v13 = self->mUnk11C;
                    u32 v14 = At<u32>((void*)v12, 0x8);
                    if (v14 != v13) {
                        goto tail7;
                    } else {
                        u32 v15 = At<u32>(loc8, 0x108);
                        if ((u32)(v15 + 0x1u) == 0) {
                            goto tail7;
                        } else {
                            u64 t4 = (u64)((u64)v15 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v16 = At<u64>((void*)t6, 0x0);
                            if (v16 == 0) {
                                goto tail7;
                            } else {
                                u32 v17 = At<u32>((void*)v16, 0x18);
                                if (v17 != v15) {
                                    goto tail7;
                                } else {
                                    u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                    u32 t7 = (u32)(v18 & 0x6u);
                                    if (t7 != 0x2u) {
                                        goto tail7;
                                    } else {
                                        u64 v19 = At<u64>((void*)v16, 0x20);
                                        if (v19 != 0) {
                                            u64 v20 = At<u64>((void*)v19, 0x38);
                                            At<u64>(&ret, 0xC) = 0x0;
                                            At<u64>(&ret, 0x14) = 0x0;
                                            u64 v21 = At<u64>((void*)v20, 0x3C);
                                            u32 v22 = At<u32>((void*)v20, 0x44);
                                            At<u64>(&ret, 0x1C) = 0x0;
                                            At<u32>(&ret, 0x8) = v22;
                                            u32 v23 = (u32)At<u8>(loc8, 0x100);
                                            ret.mUnk00 = v21;
                                            if (v23 == 0) {
                                                break;
                                            } else {
                                                u64 v24 = At<u64>(loc8, 0xF0);
                                                u32 m2;
                                                for (;;) {
                                                    u32 t8 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t9 = (u32)(t8 - 0x1u);
                                                    u32 t10 = t8;
                                                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t11 != 0) {
                                                        continue;
                                                    } else {
                                                        m2 = t9;
                                                        break;
                                                    }
                                                }
                                                if ((s32)m2 > (s32)0x0u) {
                                                    break;
                                                } else {
                                                    u64 v25 = At<u64>(loc8, 0xF0);
                                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                                    ((void (*)(u64))v27)(v25);
                                                    break;
                                                }
                                            }
                                        } else {
                                            goto tail7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail7:;
                    {
                        Fn_7100230F70((loc8 + 0x0));
                        u64 v28 = At<u64>(loc8, 0x0);
                        u64 v29 = At<u64>(loc8, 0x8);
                        if (v28 != v29) {
                            continue;
                        } else {
                            goto tail6;
                        }
                    }
                }
                goto tail13;
            }
            tail6:;
            {
                u32 v30 = (u32)At<u8>(loc8, 0x100);
                if (!(v30 == 0)) {
                    u64 v31 = At<u64>(loc8, 0xF0);
                    u32 m8;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 - 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            m8 = t13;
                            break;
                        }
                    }
                    if (!((s32)m8 > (s32)0x0u)) {
                        u64 v32 = At<u64>(loc8, 0xF0);
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x8);
                        ((void (*)(u64))v34)(v32);
                    }
                }
                m9 = a1;
                goto tail5;
            }
            tail13:;
            goto tail14;
        }
        tail5:;
        {
            u32 v35 = self->mUnk80;
            u64 t16 = (u64)((u64)v35 & 0x1FFFFull);
            u64 t18 = (u64)&((Elem10*)((u8*)m9 + 0x570160))[t16];
            u64 v36 = At<u64>((void*)t18, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x10);
            ((void (*)(u64))v38)(v36);
            u32 v39 = At<u32>((void*)v36, 0x120);
            if ((u32)(v39 + 0x1u) == 0) {
                goto tail15;
            }
            {
                u64 t19 = (u64)((u64)v39 & 0x1FFFFull);
                u64 t21 = (u64)&((Elem10*)((u8*)m9 + 0x570160))[t19];
                u64 v40 = At<u64>((void*)t21, 0x0);
                if (v40 == 0) {
                    goto tail15;
                }
                u32 v41 = At<u32>((void*)v40, 0x18);
                if (v41 != v39) {
                    goto tail15;
                }
                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t22 = (u32)(v42 & 0x6u);
                if (t22 != 0x2u) {
                    goto tail15;
                }
                u64 v43 = At<u64>((void*)v40, 0x20);
                if (v43 == 0) {
                    goto tail15;
                }
                u32 v44 = (u32)At<u8>((void*)v43, 0x1C);
                u32 t23 = (u32)(v44 & 0xF8u);
                if (t23 != 0xD8u) {
                    goto tail15;
                }
                new ((loc8 + 0x0)) Result(Fn_710028D2B4(a2, m9, v43, f0));
                u32 v45 = (u32)At<u8>(loc8, 0x24);
                if (v45 == 0) {
                    goto tail15;
                }
                Fn_memcpy(&ret, (loc8 + 0x0), 0x24);
                goto tail19;
            }
            tail15:;
            {
                At<u32>(&ret, 0x20) = 0x0;
                At<u64>(&ret, 0x10) = 0x0;
                At<u64>(&ret, 0x18) = 0x0;
                ret.mUnk00 = 0x0;
                At<u64>(&ret, 0x8) = 0x0;
            }
            tail19:;
        }
        tail14:;
    }
    tail4:;
    return ret;
}
