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

extern u8 G_7100244DF8[] __asm__("g_7100244DF8");
extern u8 G_7100CB95A0[] __asm__("g_7100CB95A0");
extern u8 G_7100CBB790[] __asm__("g_7100CBB790");
extern u8 G_710122A6FC[] __asm__("g_710122A6FC");
extern u8 G_710122A7B0[] __asm__("g_710122A7B0");
extern u8 G_710122BE84[] __asm__("g_710122BE84");
extern u8 G_71019F4A10[] __asm__("g_71019F4A10") __attribute__((aligned(8)));
extern u8 G_71019F4A14[] __asm__("g_71019F4A14") __attribute__((aligned(4)));
extern u8 G_71019F4A18[] __asm__("g_71019F4A18") __attribute__((aligned(8)));
extern u8 G_71019F4A1C[] __asm__("g_71019F4A1C") __attribute__((aligned(4)));
extern u8 G_71019F4A20[] __asm__("g_71019F4A20") __attribute__((aligned(8)));
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
void Fn_710043FF54(void*, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(void*, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(void*) __asm__("Fn_7100452304");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C");
Result Fn_71008C1F54(u64, void*) __asm__("Fn_71008C1F54");
void Fn_ActiveList43F518_SetActive(void*, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct Obj8C1B24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Init8C1B24(Obj8C1B24* self, u8* a1);

// 0x71008C1B24
void Init8C1B24(Obj8C1B24* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)At<u16>((void*)v0, 0x8C);
    void* m9;
    u64 m8;
    if (((v1 >> 7) & 1) == 0) {
        m9 = a1;
        m8 = v0;
    } else {
        u64 v2 = At<u64>(a1, 0x30);
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710122A6FC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_710074EA38((u8*)v2 + 0x48, (loc0 + 0x0)));
        u64 v3 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v4 = self->mUnk50;
        if (v4 != v3) {
            self->mUnk50 = v3;  // cold
            if (!(v4 == 0)) {  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(u64))v6)(v4);  // cold
                u64 v7 = At<u64>(loc38, 0x0);  // cold
                if (!(v7 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                    u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                    ((void (*)(u64))v9)(v7);  // cold
                }
            }
        }
        u64 v10 = self->mUnk20;
        m9 = a1;
        m8 = v10;
    }
    u64 r3 = Fn_FindEntity4EA0D0(m8, m9);
    if (!(r3 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CB95A0;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71008C1F44(r3, (loc0 + 0x0)));
        u64 v11 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v12 = self->mUnk40;
        if (v12 != v11) {
            self->mUnk40 = v11;  // cold
            if (!(v12 == 0)) {  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((void (*)(u64))v14)(v12);  // cold
                u64 v15 = At<u64>(loc38, 0x0);  // cold
                if (!(v15 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(u64))v17)(v15);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100244DF8;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71008C1F4C(r3, (loc0 + 0x0)));
        u64 v18 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v19 = self->mUnk48;
        if (v19 != v18) {
            self->mUnk48 = v18;  // cold
            if (!(v19 == 0)) {  // cold
                u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                ((void (*)(u64))v21)(v19);  // cold
                u64 v22 = At<u64>(loc38, 0x0);  // cold
                if (!(v22 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                    u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                    ((void (*)(u64))v24)(v22);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CBB790;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71003E6A4C(r3, (loc0 + 0x0)));
        u64 v25 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v26 = self->mUnk38;
        if (v26 != v25) {
            self->mUnk38 = v25;  // cold
            if (!(v26 == 0)) {  // cold
                u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                ((void (*)(u64))v28)(v26);  // cold
                u64 v29 = At<u64>(loc38, 0x0);  // cold
                if (!(v29 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                    u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                    ((void (*)(u64))v31)(v29);  // cold
                }
            }
        }
    }
    u64 v32 = self->mUnk20;
    u64 r13 = Fn_FindEntity4EA1F0(v32, m9);
    if (r13 != 0) {
        At<void*>(loc0, 0x0) = self;  // cold
        At<void*>(loc0, 0x8) = G_710122A7B0;  // cold
        At<u64>(loc0, 0x10) = 0x0;  // cold
        At<u64>(loc0, 0x18) = 0x0;  // cold
        new ((loc38 + 0x0)) Result(Fn_71006C5CEC(r13, (loc0 + 0x0)));  // cold
        u64 v33 = At<u64>(loc38, 0x0);  // cold
        At<u64>(loc38, 0x0) = 0x0;  // cold
        u64 v34 = self->mUnk58;  // cold
        if (v34 != v33) {  // cold
            self->mUnk58 = v33;  // cold
            if (!(v34 == 0)) {  // cold
                u64 v35 = At<u64>((void*)v34, 0x0);  // cold
                u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                ((void (*)(u64))v36)(v34);  // cold
                u64 v37 = At<u64>(loc38, 0x0);  // cold
                if (!(v37 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                    u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                    ((void (*)(u64))v39)(v37);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;  // warm 1
        At<void*>(loc0, 0x8) = G_710122BE84;  // warm 1
        At<u64>(loc0, 0x10) = 0x0;  // warm 1
        At<u64>(loc0, 0x18) = 0x0;  // warm 1
        new ((loc38 + 0x0)) Result(Fn_71008C1F54(r13, (loc0 + 0x0)));  // warm 1
        u64 v40 = At<u64>(loc38, 0x0);  // warm 1
        At<u64>(loc38, 0x0) = 0x0;  // warm 1
        u64 v41 = self->mUnk60;  // warm 1
        if (!(v41 == v40)) {  // warm 1
            self->mUnk60 = v40;  // warm 1
            if (!(v41 == 0)) {  // warm 1
                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                u64 v43 = At<u64>((void*)v42, 0x8);  // warm 1
                ((void (*)(u64))v43)(v41);  // warm 1
                u64 v44 = At<u64>(loc38, 0x0);  // warm 1
                if (!(v44 == 0)) {  // warm 1
                    At<u64>(loc38, 0x0) = 0x0;  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x0);  // warm 1
                    u64 v46 = At<u64>((void*)v45, 0x8);  // warm 1
                    ((void (*)(u64))v46)(v44);  // warm 1
                }
            }
        }
    }
    Fn_7100452304((u8*)self + 0xE8);
    u32 v47 = At<u32>(G_71019F4A10, 0);
    Fn_710043FF54((u8*)self + 0xE8, m9, self, (u64)v47);
    Fn_ActiveList43F518_SetActive((u8*)self + 0xE8, m9, self, 0x1);
    Fn_710044053C((u8*)self + 0xE8, m9, self);
    Fn_7100452304((u8*)self + 0x1C0);
    u32 v48 = At<u32>(G_71019F4A14, 0);
    Fn_710043FF54((u8*)self + 0x1C0, m9, self, (u64)v48);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x1C0, m9, self, 0x1);
    Fn_710044053C((u8*)self + 0x1C0, m9, self);
    Fn_7100452304((u8*)self + 0x298);
    u32 v49 = At<u32>(G_71019F4A18, 0);
    Fn_710043FF54((u8*)self + 0x298, m9, self, (u64)v49);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x298, m9, self, 0x1);
    Fn_710044053C((u8*)self + 0x298, m9, self);
    Fn_7100452304((u8*)self + 0x370);
    u32 v50 = At<u32>(G_71019F4A1C, 0);
    Fn_710043FF54((u8*)self + 0x370, m9, self, (u64)v50);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x370, m9, self, 0x1);
    Fn_710044053C((u8*)self + 0x370, m9, self);
    Fn_7100452304((u8*)self + 0x448);
    u32 v51 = At<u32>(G_71019F4A20, 0);
    Fn_710043FF54((u8*)self + 0x448, m9, self, (u64)v51);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x448, m9, self, 0x1);
    Fn_710044053C((u8*)self + 0x448, m9, self);
}
