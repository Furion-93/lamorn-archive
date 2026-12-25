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

extern u8 G_71005C4EB0[] __asm__("g_71005C4EB0");
extern u8 G_7100CC3BE8[] __asm__("g_7100CC3BE8");
extern u8 G_7100CC3E48[] __asm__("g_7100CC3E48");
extern u8 G_7100CC3EC0[] __asm__("g_7100CC3EC0");
extern u8 G_7101234C1C[] __asm__("g_7101234C1C");
extern u8 G_7101234C20[] __asm__("g_7101234C20");
extern u8 G_71013A72F0[] __asm__("g_71013A72F0");  // "UserState.PlayerDisableLiquidStateChangeVelocityTransfer"
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_710096C3AC(u64, void*, u64) __asm__("Fn_710096C3AC");
u64 Fn_7100A702EC(u64) __asm__("Fn_7100A702EC");
Result Fn_7100A702F8(u64, void*) __asm__("Fn_7100A702F8");
u64 Fn_7100A703D0(u64, void*) __asm__("Fn_7100A703D0");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA70050 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x34];
    u32 mUnkCC;  // 0xCC
};

u64 InitA70050(ObjA70050* self, u8* a1);

// 0x7100A70050
u64 InitA70050(ObjA70050* self, u8* a1) {
    alignas(16) u8 loc30[0x20];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4758B0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7101234C1C;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        Fn_71003AFF20(r0, (loc30 + 0x0));
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7101234C20;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r0, (loc30 + 0x0));
    }
    u64 r3 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r3 == 0)) {
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7100CC3BE8;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_71003E6A4C(r3, (loc30 + 0x0)));
        u64 v1 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v2 = self->mUnk80;
        if (v2 != v1) {
            self->mUnk80 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc28, 0x0);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc28, 0x0) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        u64 v8 = At<u64>((void*)r3, 0x208);
        u64 r7 = Fn_7100A702EC(v8);
        new ((loc30 + 0x0)) Result(Fn_MakeString(G_71013A72F0));
        u64 r9 = Fn_LookupName632F00(r7, (loc30 + 0x0), 0x3);
        u64 v9 = At<u64>(loc30, 0x8);
        self->mUnkCC = (u32)r9;
        if (v9 != 0) {
            u32 m12;  // cold
            u32 t0 = __atomic_fetch_sub((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m12 = (u32)(t0 != 0x1u);  // cold
            if (!(m12 != 0)) {  // cold
                u64 v10 = At<u64>(loc30, 0x8);  // cold
                Fn_Free(v10);  // cold
            }
        }
    }
    u64 r11 = Fn_710074EB60(self, (u8*)a1 + 0x38, 0x55C59D1C);
    if (!(r11 == 0)) {
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7100CC3E48;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_7100619D7C(r11, (loc30 + 0x0)));
        u64 v11 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v12 = self->mUnk90;
        if (v12 != v11) {
            self->mUnk90 = v11;  // cold
            if (!(v12 == 0)) {  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((void (*)(u64))v14)(v12);  // cold
                u64 v15 = At<u64>(loc28, 0x0);  // cold
                if (!(v15 == 0)) {  // cold
                    At<u64>(loc28, 0x0) = 0x0;  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(u64))v17)(v15);  // cold
                }
            }
        }
    }
    u64 r15 = Fn_7100A703D0(v0, a1);
    if (!(r15 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71005C4EB0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc30 + 0x0)) Result(Fn_7100A702F8(r15, (loc8 + 0x0)));
        u64 v18 = At<u64>(loc30, 0x0);
        At<u64>(loc30, 0x0) = 0x0;
        u64 v19 = self->mUnk88;
        if (v19 != v18) {
            self->mUnk88 = v18;  // cold
            if (!(v19 == 0)) {  // cold
                u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                ((void (*)(u64))v21)(v19);  // cold
                u64 v22 = At<u64>(loc30, 0x0);  // cold
                if (!(v22 == 0)) {  // cold
                    At<u64>(loc30, 0x0) = 0x0;  // cold
                    u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                    u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                    ((void (*)(u64))v24)(v22);  // cold
                }
            }
        }
    }
    u64 v25 = self->mUnk20;
    u64 r19 = Fn_FindEntity4EA1F0(v25, a1);
    if (!(r19 == 0)) {
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7100CC3EC0;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        Fn_710096C3AC(r19, (loc30 + 0x0), 0x2);
    }
    u64 v26 = self->mUnk20;
    u64 v27 = At<u64>((void*)v26, 0x90);
    Fn_71001C2404((u8*)v27 + 0x2C0, (u8*)self + 0x40);
    u64 v28 = self->mUnk48;
    u64 m43;
    if (v28 == 0) {
        m43 = v28;
    } else {
        u32 v29 = (u32)self->mUnk1C;
        u32 t4 = (u32)(v29 & 0xF8u);
        u64 v30 = At<u64>((void*)v28, 0x0);
        u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
        u64 v31 = At<u64>((void*)v30, 0x10);
        u64 r22 = ((u64 (*)(u64, void*, u64))v31)(v28, (u8*)self + 0x40, (u64)t5);
        m43 = r22;
    }
    return m43;
}
