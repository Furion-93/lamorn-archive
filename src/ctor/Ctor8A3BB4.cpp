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

extern u8 G_710038BB24[] __asm__("g_710038BB24");
extern u8 G_7100ADF870[] __asm__("g_7100ADF870");
extern u8 G_7100CBCCB8[] __asm__("g_7100CBCCB8");
extern u8 G_710122E9BC[] __asm__("g_710122E9BC");
extern u8 G_710139FE03[] __asm__("g_710139FE03");  // "UserState.PlayerBikePowerSlideDamage"
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi") NOCAPTURE;

struct Obj8A3BB4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x1190];
    u32 mUnk1228;  // 0x1228
    u32 mUnk122C;  // 0x122C
};

u64 Init8A3BB4(Obj8A3BB4* self, u64 a1);

// 0x71008A3BB4
u64 Init8A3BB4(Obj8A3BB4* self, u64 a1) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        u64 v1 = At<u64>((void*)r0, 0x208);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        At<void*>(loc8, 0x20) = G_710139FE03;
        At<u64>(loc8, 0x28) = 0x0;
        At<u64>(loc8, 0x30) = 0x24;
        u64 r1 = Fn_LookupName632F00(v3, (loc8 + 0x20), 0x3);
        u64 v4 = self->mUnk30;
        self->mUnk1228 = (u32)r1;
        u64 r2 = Fn_LookupName632F00(v3, (u8*)v4 + 0xA0, 0x3);
        self->mUnk122C = (u32)r2;
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710038BB24;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x50)) Result(Fn_71008C1F44(r0, (loc8 + 0x0)));
        u64 v5 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0x0;
        u64 v6 = self->mUnk80;
        if (v6 != v5) {
            self->mUnk80 = v5;
            if (!(v6 == 0)) {
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
                u64 v9 = At<u64>(loc8, 0x50);
                if (!(v9 == 0)) {
                    At<u64>(loc8, 0x50) = 0x0;
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100CBCCB8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x50)) Result(Fn_71003E6A4C(r0, (loc8 + 0x0)));
        u64 v12 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0x0;
        u64 v13 = self->mUnk88;
        if (v13 != v12) {
            self->mUnk88 = v12;
            if (!(v13 == 0)) {
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v13);
                u64 v16 = At<u64>(loc8, 0x50);
                if (!(v16 == 0)) {
                    At<u64>(loc8, 0x50) = 0x0;
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    ((void (*)(u64))v18)(v16);
                }
            }
        }
        u64 r9 = Fn_710040DB28(r0);
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710122E9BC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x50)) Result(Fn_710040DFB0(r9, (loc8 + 0x0)));
        u64 v19 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0x0;
        u64 v20 = self->mUnk90;
        if (v20 != v19) {
            self->mUnk90 = v19;
            if (!(v20 == 0)) {
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                ((void (*)(u64))v22)(v20);
                u64 v23 = At<u64>(loc8, 0x50);
                if (!(v23 == 0)) {
                    At<u64>(loc8, 0x50) = 0x0;
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    ((void (*)(u64))v25)(v23);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r0, 0x9F62FDED, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r0, 0x290071FD, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r0, 0x69246D89, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r0, 0x9F0E768E, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r0, 0x3E90EEB9, (loc8 + 0x0));
        u64 v26 = At<u64>(loc8, 0x28);
        if (v26 != 0) {
            u32 m20;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 - 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m20 = (u32)(t0 != 0x1u);
                    break;
                }
            }
            if (!(m20 != 0)) {
                u64 v27 = At<u64>(loc8, 0x28);
                Fn_Free(v27);
            }
        }
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x90);
    Fn_71001C2404((u8*)v29 + 0x6C0, (u8*)self + 0x40);
    u64 v30 = self->mUnk48;
    u64 m27;
    if (v30 == 0) {
        m27 = v30;
    } else {
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        u64 r20 = ((u64 (*)(u64, void*, u32))v32)(v30, (u8*)self + 0x40, 0x0);
        m27 = r20;
    }
    return m27;
}
