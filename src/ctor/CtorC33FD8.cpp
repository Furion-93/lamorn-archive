// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_710055D100(u64, u64, void*, void*) __asm__("Fn_710055D100");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC33FD8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0xA8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

void InitC33FD8(ObjC33FD8* self, u8* a1, f32 f0);

// 0x7100C33FD8
void InitC33FD8(ObjC33FD8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 l2 = v2;
        u64 l3 = v2;
        u64 l4 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l5 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m3;
            u64 m2;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x28) = l4;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l4, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x28);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v6;
                m3 = v5;
                m2 = r0;
                m4 = v4;
            } else {
                m5 = l5;
                m3 = l3;
                m2 = (u64)(u64)(u8*)l2 + 0x30;
                m4 = l4;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                break;
            } else {
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m5;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
    }
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0xA8);
    if (v8 != 0) {
        u64 v9 = At<u64>(a1, 0x6F0288);
        u64 v10 = At<u64>(a1, 0x6F0290);
        new ((frame + 0x0)) Result(Fn_710055D100(v9, v10, (u8*)v7 + 0x8, self));
        u64 v11 = self->mUnkF8;
        u64 v12 = At<u64>(frame, 0x0);
        if (v11 != v12) {
            u64 v13 = self->mUnk100;
            u32 m18;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m18 = t2;
                    break;
                }
            }
            if ((s32)m18 <= (s32)0x0u) {
                u64 v14 = self->mUnk100;
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
            }
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            u64 v19 = (u64)Got_7101822E08;
            self->mUnkF8 = v17;
            self->mUnk100 = v18;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v19;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 + 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v20 = At<u64>(frame, 0x8);
        u32 m24;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m24 = t10;
                break;
            }
        }
        if (!((s32)m24 > (s32)0x0u)) {
            u64 v21 = At<u64>(frame, 0x8);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
    }
    u64 v24 = self->mUnk10;
    u32 v25 = At<u32>((void*)v24, 0x50);
    u32 m29;
    if (v25 == 0) {
        m29 = 0x0;
    } else {
        u64 v26 = At<u64>((void*)v24, 0x58);
        u64 t13 = (u64)(s32)v25;
        u64 t14 = (u64)&((u16*)(t13))[t13];
        u64 t15 = (u64)(t14 << 4);
        u32 m28;
        u64 l6 = t15;
        u64 l7 = 0x0;
        u64 l8 = v26;
        for (;;) {
            u32 v27 = At<u32>((void*)l8, 0x0);
            u32 t16 = (u32)((v27 == 0x4EDF8F0Fu) ? (u32)l7 + 1 : (u32)l7);
            u64 t17 = (u64)(l6 - 0x30ull);
            if (l6 != 0x30ull) {
                u64 nl6 = t17;
                u64 nl7 = (u64)t16;
                u64 nl8 = (u64)(u64)(u8*)l8 + 0x30;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m28 = t16;
                break;
            }
        }
        m29 = m28;
    }
    u64 v28 = (u64)(s32)self->mUnk44;
    u32 m48;
    if (v28 >= (u64)(u32)m29) {
        m48 = v25;
    } else {
        u64 t18 = (u64)((u64)m29 << 4);
        u64 r4 = Fn_AllocTagged(t18, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v29 = self->mUnk48;
        u64 v30 = (u64)(s32)self->mUnk40;
        u64 m33;
        if ((u32)v30 != 0) {
            u64 t19 = (u64)(v30 << 4);
            u64 l9 = v29;
            u64 l10 = t19;
            u64 l11 = r4;
            for (;;) {
                u64 v31 = At<u64>((void*)l9, 0x0);
                u64 v32 = At<u64>((void*)l9, 0x8);
                u64 t20 = (u64)(l10 - 0x10ull);
                At<u64>((void*)l11, 0x0) = v31;
                At<u64>((void*)l11, 0x8) = v32;
                if (l10 != 0x10ull) {
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                    u64 nl10 = t20;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u64 v33 = self->mUnk48;
            m33 = v33;
        } else {
            m33 = v29;
        }
        if (m33 != 0) {
            HeapFree((void*)m33);
        }
        self->mUnk48 = r4;
        self->mUnk44 = m29;
        u32 v40 = At<u32>((void*)v24, 0x50);
        m48 = v40;
    }
    if (!(m48 == 0)) {
        u64 v41 = At<u64>((void*)v24, 0x58);
        u64 l12 = v41;
        u64 l13 = (u64)m48;
        u64 l14 = v41;
        for (;;) {
            u32 v42 = At<u32>((void*)l14, 0x0);
            u64 m53;
            u64 m51;
            u64 m54;
            if (v42 != 0x4EDF8F0Fu) {
                m53 = l13;
                m51 = l12;
                m54 = l14;
            } else {
                u32 v43 = self->mUnk40;
                u32 v44 = self->mUnk44;
                u32 m49;
                u64 m50;
                if ((s32)v43 >= (s32)v44) {
                    u32 t26 = (u32)(v44 << 1);
                    At<u64>(frame, 0x28) = l14;
                    u32 t27 = (u32)((v44 == 0x0u) ? 0x4u : t26);
                    u64 t28 = (u64)(s32)t27;
                    Fn_ReservePacked16HeapArray((u8*)self + 0x40, t28);
                    u64 v45 = At<u64>(frame, 0x28);
                    u32 v46 = self->mUnk40;
                    m49 = v46;
                    m50 = v45;
                } else {
                    m49 = v43;
                    m50 = l14;
                }
                u64 v47 = self->mUnk48;
                u32 t29 = (u32)(m49 + 0x1u);
                self->mUnk40 = t29;
                u64 t30 = (u64)&((Stride<16>*)(v47))[(u64)(s32)m49];
                u64 v48 = At<u64>((void*)m50, 0x4);
                u64 v49 = At<u64>((void*)m50, 0xC);
                At<u64>((void*)t30, 0x0) = v48;
                At<u64>((void*)t30, 0x8) = v49;
                u64 v50 = At<u64>((void*)v24, 0x58);
                u32 v51 = At<u32>((void*)v24, 0x50);
                m53 = (u64)v51;
                m51 = v50;
                m54 = m50;
            }
            u64 t31 = (u64)(m51 + (u64)(s64)(s32)(u32)m53 * (u64)(s64)(s32)0x30u);
            if ((u64)(u64)((u8*)m54 + 0x30) != t31) {
                u64 nl12 = m51;
                u64 nl13 = m53;
                u64 nl14 = (u64)(u64)(u8*)m54 + 0x30;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
}
