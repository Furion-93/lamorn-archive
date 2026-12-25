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

extern u8 G_7100CCBED4[] __asm__("g_7100CCBED4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101A04D98[] __asm__("g_7101A04D98");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0");
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj658238 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x38];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x34];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u8 mUnk110;  // 0x110
};

void Fn_7100658238(Obj658238* self, u8* a1) __asm__("Fn_7100658238");

// 0x7100658238
void Fn_7100658238(Obj658238* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk110;
    if (!(v0 != 0)) {
        u32 v1 = self->mUnkC0;
        if (!(v1 == 0)) {
            u32 v2 = self->mUnk18;
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x7B0);
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0x90);
            u64 v7 = At<u64>((void*)v5, 0x38);
            u32 v8 = At<u32>((void*)v6, 0xC);
            new ((loc8 + 0x0)) Result(Fn_71001A574C(v4, G_7101A04D98, (u64)v2, (u64)v8, (u8*)self + 0xC0, v7, (u8*)v7 + 0x30));
            u32 v9 = (u32)self->mUnk110;
            if (v9 != 0) {
                Fn_71006AD7E0((u8*)self + 0xF8, (loc8 + 0x0));
            } else {
                u64 v10 = At<u64>(loc8, 0x0);
                u64 v11 = At<u64>(loc8, 0x8);
                u64 v12 = G_7101822E08;
                self->mUnkF8 = v10;
                self->mUnk100 = v11;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v12;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v13 = At<u32>(loc8, 0x10);
                u32 v14 = At<u32>(loc8, 0x14);
                self->mUnk108 = v13;
                self->mUnk10C = v14;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 + 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = At<u64>(loc8, 0x0);
                if (v15 != 0) {
                    u64 v16 = At<u64>(loc8, 0x8);
                    u32 m5;
                    for (;;) {
                        u32 t9 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = (u32)(t9 - 0x1u);
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 != 0) {
                            continue;
                        } else {
                            m5 = t10;
                            break;
                        }
                    }
                    if ((s32)m5 <= (s32)0x0u) {
                        u64 v17 = At<u64>(loc8, 0x8);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        ((void (*)(u64))v19)(v17);
                    }
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v12;
                    for (;;) {
                        u32 t13 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t14 = (u32)(t13 + 0x1u);
                        u32 t15 = t13;
                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t16 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 m13;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 - 0x1u);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 != 0) {
                        continue;
                    } else {
                        m13 = t18;
                        break;
                    }
                }
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v20 = At<u64>((void*)v12, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    ((void (*)(u64))v21)(v12);
                }
                self->mUnk110 = 0x1;
            }
            u64 v22 = At<u64>(loc8, 0x0);
            if (!(v22 == 0)) {
                u32 v23 = At<u32>(loc8, 0x10);
                u32 v24 = At<u32>(loc8, 0x14);
                Fn_RemoveSlotEntry(v22, (u64)v23, (u64)v24);
            }
            u64 v25 = At<u64>(loc8, 0x8);
            u32 m18;
            for (;;) {
                u32 t21 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                u32 t22 = (u32)(t21 - 0x1u);
                u32 t23 = t21;
                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t24 != 0) {
                    continue;
                } else {
                    m18 = t22;
                    break;
                }
            }
            if ((s32)m18 <= (s32)0x0u) {
                u64 v26 = At<u64>(loc8, 0x8);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                ((void (*)(u64))v28)(v26);
            }
            u64 v29 = self->mUnk20;
            u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r6, 0x0) = G_71017BE978;
            At<u64>((void*)r6, 0x8) = 0x0;
            At<u64>((void*)r6, 0x10) = 0x0;
            At<void*>((void*)r6, 0x18) = self;
            At<void*>((void*)r6, 0x20) = G_7100CCBED4;
            At<u64>((void*)r6, 0x28) = 0x0;
            At<u64>((void*)r6, 0x30) = 0x0;
            At<void*>((void*)r6, 0x38) = (u8*)v29 + 0x178;
            u64 v30 = At<u64>((void*)v29, 0x180);
            At<u64>((void*)r6, 0x8) = v30;
            At<u64>((void*)r6, 0x10) = 0x0;
            if (v30 != 0) {
                At<u64>((void*)v30, 0x10) = r6;
            }
            u64 v31 = At<u64>((void*)v29, 0x188);
            At<void*>((void*)v29, 0x188) = (u8*)v31 + 0x1;
            u64 v32 = At<u64>((void*)v29, 0x178);
            if (!(v32 != 0)) {
                At<u64>((void*)v29, 0x178) = r6;
            }
            u64 v33 = At<u64>((void*)v29, 0x180);
            if (!((u8*)v30 != (u8*)v33)) {
                At<u64>((void*)v29, 0x180) = r6;
            }
            u64 v34 = self->mUnk80;
            if (v34 != r6) {
                self->mUnk80 = r6;
                if (!(v34 == 0)) {
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((u64 (*)(u64))v36)(v34);
                }
            }
        }
    }
}
