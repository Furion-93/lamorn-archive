// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002FCC60(void*) __asm__("Fn_71002FCC60");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_NotifyOwningHeap(u64, u64) __asm__("_Z16NotifyOwningHeapPv");

struct ObjDD3810 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x98];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
};

void Fn_7100DD3810(ObjDD3810* self) __asm__("Fn_7100DD3810");

// 0x7100DD3810
void Fn_7100DD3810(ObjDD3810* self) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk70;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x28);
        ((void (*)(u64))v2)(v0);
        u64 v3 = self->mUnk70;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x18);
        u64 r1 = ((u64 (*)(u64))v5)(v3);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u64 v6 = self->mUnk70;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            ((void (*)(u64))v8)(v6);
        }
        u64 v9 = At<u64>(self, 0x78);
        u32 m7;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m7 = t1;
                break;
            }
        }
        if ((s32)m7 <= (s32)0x0u) {
            u64 v10 = At<u64>(self, 0x78);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
        self->mUnk70 = 0x0;
        At<void*>(self, 0x78) = G_7101825338;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v13 = self->mUnk20;
    u64 m29;
    if (v13 == 0) {
        m29 = 0x0;
    } else {
        At<u64>(loc8, 0x0) = 0x0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x60);
        u64 r4 = ((u64 (*)(u64, u64, void*))v15)(v13, 0x17, (loc8 + 0x0));
        u64 m22;
        if ((((u32)r4 >> 0) & 1) == 0) {
            m22 = 0x0;
        } else {
            u64 v16 = At<u64>(loc8, 0x0);
            m22 = v16;
        }
        m29 = m22;
    }
    u64 v17 = self->mUnk128;
    if (!(v17 == 0)) {
        if (m29 == 0) {
            Fn_NotifyOwningHeap(v17, v17);
        } else {
            u64 v18 = At<u64>((void*)m29, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x20);
            u64 r6 = ((u64 (*)(u64, u64))v19)(m29, v17);
            u64 v20 = self->mUnk128;
            if ((((u32)r6 >> 0) & 1) == 0) {
                Fn_NotifyOwningHeap(v20, v20);
            } else {
                u64 v21 = At<u64>((void*)m29, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x18);
                ((void (*)(u64, u64))v22)(m29, v20);
            }
        }
        self->mUnk128 = 0x0;
    }
    u64 v23 = self->mUnk138;
    if (!(v23 == 0)) {
        if (m29 == 0) {
            Fn_NotifyOwningHeap(v23, v23);
        } else {
            u64 v24 = At<u64>((void*)m29, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x20);
            u64 r10 = ((u64 (*)(u64, u64))v25)(m29, v23);
            u64 v26 = self->mUnk138;
            if ((((u32)r10 >> 0) & 1) == 0) {
                Fn_NotifyOwningHeap(v26, v26);
            } else {
                u64 v27 = At<u64>((void*)m29, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x18);
                ((void (*)(u64, u64))v28)(m29, v26);
            }
        }
        self->mUnk138 = 0x0;
    }
    u64 v29 = self->mUnk148;
    u64 m83;
    if (v29 == 0) {
        m83 = v29;
    } else {
        u64 m77;
        if (m29 == 0) {
            Pair2 p13 = Fn_NotifyOwningHeap(v29, v29);
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            m77 = y13;
        } else {
            u64 v30 = At<u64>((void*)m29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x20);
            u64 r14 = ((u64 (*)(u64, u64))v31)(m29, v29);
            u64 v32 = self->mUnk148;
            u64 m71;
            if ((((u32)r14 >> 0) & 1) == 0) {
                Pair2 p15 = Fn_NotifyOwningHeap(v32, v32);
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                m71 = y15;
            } else {
                u64 v33 = At<u64>((void*)m29, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x18);
                Pair2 p16 = ((Pair2 (*)(u64, u64))v34)(m29, v32);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                m71 = y16;
            }
            m77 = m71;
        }
        self->mUnk148 = 0x0;
        m83 = m77;
    }
    u64 v35 = self->mUnk120;
    Fn_Free(v35, m83);
    u64 v36 = self->mUnk110;
    Fn_Free(v36, 0x0);
    u64 v37 = At<u64>(self, 0x78);
    u32 m85;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m85 = t9;
            break;
        }
    }
    if ((s32)m85 < (s32)0x1u) {
        u64 v38 = At<u64>(self, 0x78);
        u64 v39 = At<u64>((void*)v38, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x8);
        ((void (*)(u64))v40)(v38);
    }
    Fn_71002FCC60((u8*)self + 0x40);
    Fn_7100019F00((u8*)self + 0x8);
}
