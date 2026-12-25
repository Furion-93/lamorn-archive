// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_7100C3C714[] __asm__("g_7100C3C714");
extern u8 G_7100C3C790[] __asm__("g_7100C3C790");
extern u8 G_7100C3C7BC[] __asm__("g_7100C3C7BC");
extern u8 G_7100FF5EFC[] __asm__("g_7100FF5EFC");
extern u8 G_71013A092F[] __asm__("g_71013A092F");  // "UserState.DisableScalingAnimationTranslationDeltas"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710194DE78[] __asm__("g_710194DE78") __attribute__((aligned(8)));
extern u8 G_710194DE90[] __asm__("g_710194DE90") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
void Fn_710068EBC0(void*, void*) __asm__("Fn_710068EBC0");
void Fn_71006EEB00(void*, void*) __asm__("Fn_71006EEB00");
Result Fn_710087CAE4(u64, void*) __asm__("Fn_710087CAE4") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjC3C424 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x38];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x30];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x58];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x20];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x88];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x214];
    u32 mUnk48C;  // 0x48C
};

u64 InitC3C424(ObjC3C424* self, u64 a1);

// 0x7100C3C424
u64 InitC3C424(ObjC3C424* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
    }
    u64 v4 = self->mUnk1C8;
    u32 t0 = (u32)(v0 & 0xF8u);
    self->mUnk48 = 0x0;
    if (v4 != 0) {
        u64 v5 = self->mUnk20;
        u64 v6 = At<u64>((void*)v5, 0x90);
        Fn_71001C2404((u8*)v6 + 0x1C0, (u8*)self + 0x40);
        u64 v7 = self->mUnk48;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            ((void (*)(u64, void*, u64))v9)(v7, (u8*)self + 0x40, (u64)t1);
        }
    } else {
        u64 v10 = self->mUnk1D0;
        u64 v11 = self->mUnk1D8;
        u64 t2 = (u64)(v11 & 0x1ull);
        u64 t3 = (u64)(t2 | v10);
        u32 t4 = (u32)(((v11 != 0x0ull) ? t3 == 0x0ull : 1) ? 1 : 0);
        if (v10 != 0) {
            u64 v12 = self->mUnk20;
            u64 v13 = At<u64>((void*)v12, 0x90);
            Fn_71001C2404((u8*)v13 + 0x1C0, (u8*)self + 0x40);
            u64 v14 = self->mUnk48;
            if (!(v14 == 0)) {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u32 t5 = (u32)((t0 == 0xD8u) ? 1 : 0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                ((void (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x40, (u64)t5);
            }
        } else {
            if (t4 == 0) {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>((void*)v17, 0x90);
                Fn_71001C2404((u8*)v18 + 0x1C0, (u8*)self + 0x40);
                u64 v19 = self->mUnk48;
                if (!(v19 == 0)) {
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u32 t6 = (u32)((t0 == 0xD8u) ? 1 : 0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    ((void (*)(u64, void*, u64))v21)(v19, (u8*)self + 0x40, (u64)t6);
                }
            } else {
                u64 v22 = self->mUnk1E0;
                if (!(v22 == 0)) {
                    u64 v23 = self->mUnk20;
                    u64 v24 = At<u64>((void*)v23, 0x90);
                    Fn_71001C2404((u8*)v24 + 0x1C0, (u8*)self + 0x40);
                    u64 v25 = self->mUnk48;
                    if (!(v25 == 0)) {
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u32 t7 = (u32)((t0 == 0xD8u) ? 1 : 0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        ((void (*)(u64, void*, u64))v27)(v25, (u8*)self + 0x40, (u64)t7);
                    }
                }
            }
        }
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x90);
    Fn_71001C2404((u8*)v29 + 0x2C0, (u8*)self + 0x80);
    u64 v30 = self->mUnk88;
    if (!(v30 == 0)) {
        u64 v31 = At<u64>((void*)v30, 0x0);
        u32 t8 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        ((void (*)(u64, void*, u64))v32)(v30, (u8*)self + 0x80, (u64)t8);
    }
    Fn_710068EBC0(self, (u8*)self + 0xC0);
    u64 v33 = self->mUnkC8;
    if (!(v33 == 0)) {
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x10);
        ((void (*)(u64, void*, u64))v35)(v33, (u8*)self + 0xC0, 0x1);
    }
    Fn_71006EEB00(self, (u8*)self + 0x100);
    u64 v36 = self->mUnk108;
    if (!(v36 == 0)) {
        u64 v37 = At<u64>((void*)v36, 0x0);
        u32 t9 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v38 = At<u64>((void*)v37, 0x10);
        ((void (*)(u64, void*, u64))v38)(v36, (u8*)self + 0x100, (u64)t9);
    }
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C3C714;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_710059A08C((u8*)self + 0x2C0, (loc8 + 0x0)));
    u64 v39 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v40 = self->mUnk270;
    if ((u8*)v40 != (u8*)v39) {
        self->mUnk270 = v39;  // cold
        if (!(v40 == 0)) {  // cold
            u64 v41 = At<u64>((void*)v40, 0x0);  // cold
            u64 v42 = At<u64>((void*)v41, 0x8);  // cold
            ((void (*)(u64))v42)(v40);  // cold
            u64 v43 = At<u64>(loc8, 0x20);  // cold
            if (!(v43 == 0)) {  // cold
                At<u64>(loc8, 0x20) = 0x0;  // cold
                u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                ((void (*)(u64))v45)(v43);  // cold
            }
        }
    }
    u64 v46 = self->mUnk20;
    u64 r18 = Fn_FindEntity4758B0(v46, a1);
    if (!(r18 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100FF5EFC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71003AFF20(r18, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C3C790;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r18, (loc8 + 0x0));
    }
    u8 t10 = __atomic_load_n((u8*)(G_710194DE90), __ATOMIC_ACQUIRE);
    if ((((u32)t10 >> 0) & 1) == 0) {
        u64 r21 = Fn___cxa_guard_acquire(G_710194DE90);  // cold
        if (!((u32)r21 == 0)) {  // cold
            At<void*>(G_710194DE78, 0) = G_71013A092F;  // cold
            At<u64>(G_710194DE78, 0x8) = 0x0;  // cold
            At<u64>(G_710194DE78, 0x10) = 0x32;  // cold
            Fn_7100015B50(G_710097F080, G_710194DE78, G_71017725E0);  // cold
            Fn___cxa_guard_release(G_710194DE90);  // cold
        }
    }
    u64 v47 = self->mUnk1A0;
    u64 v48 = At<u64>((void*)v47, 0x0);
    u64 v49 = At<u64>((void*)v48, 0x88);
    u64 r24 = ((u64 (*)(u64))v49)(v47);
    u64 r25 = Fn_LookupName632F00(r24, G_710194DE78, 0x3);
    self->mUnk48C = (u32)r25;
    u64 v50 = self->mUnk1A0;
    u64 v51 = At<u64>((void*)v50, 0x0);
    u64 v52 = At<u64>((void*)v51, 0x110);
    u64 r26 = ((u64 (*)(u64))v52)(v50);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C3C7BC;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_710087CAE4(r26, (loc8 + 0x0)));
    u64 v53 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v54 = self->mUnk140;
    u64 m98;
    if ((u8*)v54 != (u8*)v53) {
        self->mUnk140 = v53;  // cold
        u64 m97;  // cold
        if (v54 == 0) {  // cold
            m97 = v54;  // cold
        } else {
            u64 v55 = At<u64>((void*)v54, 0x0);  // cold
            u64 v56 = At<u64>((void*)v55, 0x8);  // cold
            ((void (*)(u64))v56)(v54);  // cold
            u64 v57 = At<u64>(loc8, 0x20);  // cold
            u64 m95;  // cold
            if (v57 == 0) {  // cold
                m95 = v57;  // cold
            } else {
                At<u64>(loc8, 0x20) = 0x0;  // cold
                u64 v58 = At<u64>((void*)v57, 0x0);  // cold
                u64 v59 = At<u64>((void*)v58, 0x8);  // cold
                u64 r29 = ((u64 (*)(u64))v59)(v57);  // cold
                m95 = r29;  // cold
            }
            m97 = m95;  // cold
        }
        m98 = m97;  // cold
    } else {
        m98 = v54;
    }
    return m98;
}
