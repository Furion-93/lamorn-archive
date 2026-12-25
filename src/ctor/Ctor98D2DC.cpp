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

extern u8 G_7100B46904[] __asm__("g_7100B46904");
extern u8 G_7100CD01B4[] __asm__("g_7100CD01B4");
extern u8 G_7100CD0204[] __asm__("g_7100CD0204");
extern u8 G_7100CD05D0[] __asm__("g_7100CD05D0");
extern u8 G_7101247CD4[] __asm__("g_7101247CD4");
extern u8 G_71013A0F6A[] __asm__("g_71013A0F6A");  // "GrappleLassoProgress"
extern u8 G_71013B43A5[] __asm__("g_71013B43A5");  // "GrappleLassoAngleY"
extern u8 G_71013B8E0C[] __asm__("g_71013B8E0C");  // "GrappleLassoAngleX"
extern u8 G_7101A117D8[] __asm__("g_7101A117D8") __attribute__((aligned(8)));
extern u8 G_7101A117DC[] __asm__("g_7101A117DC") __attribute__((aligned(4)));
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_7100216C04(u64) __asm__("Fn_7100216C04");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
Result Fn_71007BF9E0(u64, void*) __asm__("Fn_71007BF9E0");
Result Fn_710098D668(u64, void*) __asm__("Fn_710098D668");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindEntityOnce8368A0(u64, void*) __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(void*) __asm__("_Z20MakeHashedCStr6D7B60PKc");
void Fn_Obj7A5630_Link(void*, void*) __asm__("_ZN9Obj7A56304LinkEP10Node7A5630");

struct Obj98D2DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0xB4];
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
};

void Init98D2DC(Obj98D2DC* self, u8* a1);

// 0x710098D2DC
void Init98D2DC(Obj98D2DC* self, u8* a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        u64 r1 = Fn_7100216C04(r0);
        u64 v1 = At<u64>((void*)r1, 0x8);
        new ((loc10 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013A0F6A));
        u64 r3 = Fn_LookupByKind64DB7C(v1, (loc10 + 0x0), 0x3);
        self->mUnk124 = (u32)r3;
        Fn_710041D920((loc10 + 0x0));
        new ((loc10 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013B8E0C));
        u64 r6 = Fn_LookupByKind64DB7C(v1, (loc10 + 0x0), 0x3);
        self->mUnk128 = (u32)r6;
        Fn_710041D920((loc10 + 0x0));
        new ((loc10 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013B43A5));
        u64 r9 = Fn_LookupByKind64DB7C(v1, (loc10 + 0x0), 0x3);
        self->mUnk12C = (u32)r9;
        Fn_710041D920((loc10 + 0x0));
    }
    u64 v2 = self->mUnk20;
    u64 r11 = Fn_FindEntity4EA0D0(v2, a1);
    if (!(r11 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100CD01B4;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71003E6A4C(r11, (loc10 + 0x0)));
        u64 v3 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v4 = self->mUnk38;
        if (v4 != v3) {
            self->mUnk38 = v3;  // cold
            if (!(v4 == 0)) {  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(u64))v6)(v4);  // cold
                u64 v7 = At<u64>(loc8, 0x0);  // cold
                if (!(v7 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                    u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                    ((void (*)(u64))v9)(v7);  // cold
                }
            }
        }
    }
    u32 v10 = At<u32>(G_7101A117D8, 0);
    u64 r15 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v10);
    if (!(r15 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100CD0204;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_7100619D7C(r15, (loc10 + 0x0)));
        u64 v11 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v12 = self->mUnk40;
        if (v12 != v11) {
            self->mUnk40 = v11;  // cold
            if (!(v12 == 0)) {  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((void (*)(u64))v14)(v12);  // cold
                u64 v15 = At<u64>(loc8, 0x0);  // cold
                if (!(v15 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(u64))v17)(v15);  // cold
                }
            }
        }
    }
    u32 v18 = At<u32>(G_7101A117DC, 0);
    u64 r19 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v18);
    if (!(r19 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100CD0204;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_7100619D7C(r19, (loc10 + 0x0)));
        u64 v19 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v20 = self->mUnk48;
        if (v20 != v19) {
            self->mUnk48 = v19;  // cold
            if (!(v20 == 0)) {  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                ((void (*)(u64))v22)(v20);  // cold
                u64 v23 = At<u64>(loc8, 0x0);  // cold
                if (!(v23 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                    u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                    ((void (*)(u64))v25)(v23);  // cold
                }
            }
        }
    }
    u64 v26 = self->mUnk20;
    u64 r23 = Fn_FindEntityOnce8368A0(v26, a1);
    if (!(r23 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7101247CD4;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71007BF9E0(r23, (loc10 + 0x0)));
        u64 v27 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v28 = self->mUnk68;
        if (v28 != v27) {
            self->mUnk68 = v27;  // cold
            if (!(v28 == 0)) {  // cold
                u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                u64 v30 = At<u64>((void*)v29, 0x8);  // cold
                ((void (*)(u64))v30)(v28);  // cold
                u64 v31 = At<u64>(loc8, 0x0);  // cold
                if (!(v31 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                    ((void (*)(u64))v33)(v31);  // cold
                }
            }
        }
    }
    u64 v34 = At<u64>(a1, 0x30);
    At<u64>(loc10, 0x18) = 0x0;
    At<u64>(loc10, 0x10) = 0x0;
    At<void*>(loc10, 0x8) = G_7100B46904;
    At<void*>(loc10, 0x0) = self;
    new ((loc8 + 0x0)) Result(Fn_710074EA38((u8*)v34 + 0x48, (loc10 + 0x0)));
    u64 v35 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v36 = self->mUnk50;
    if (v36 != v35) {
        self->mUnk50 = v35;  // cold
        if (!(v36 == 0)) {  // cold
            u64 v37 = At<u64>((void*)v36, 0x0);  // cold
            u64 v38 = At<u64>((void*)v37, 0x8);  // cold
            ((void (*)(u64))v38)(v36);  // cold
            u64 v39 = At<u64>(loc8, 0x0);  // cold
            if (!(v39 == 0)) {  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                ((void (*)(u64))v41)(v39);  // cold
            }
        }
    }
    Fn_Obj7A5630_Link(self, (u8*)self + 0x80);
    u64 v42 = self->mUnk20;
    u64 r31 = Fn_FindEntity557010(v42, a1);
    if (!(r31 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100CD05D0;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_710098D668(r31, (loc10 + 0x0)));
        u64 v43 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v44 = self->mUnk60;
        if (v44 != v43) {
            self->mUnk60 = v43;  // warm 1
            if (!(v44 == 0)) {  // warm 1
                u64 v45 = At<u64>((void*)v44, 0x0);  // warm 1
                u64 v46 = At<u64>((void*)v45, 0x8);  // warm 1
                ((void (*)(u64))v46)(v44);  // warm 1
                u64 v47 = At<u64>(loc8, 0x0);  // warm 1
                if (!(v47 == 0)) {  // warm 1
                    At<u64>(loc8, 0x0) = 0x0;  // warm 1
                    u64 v48 = At<u64>((void*)v47, 0x0);  // warm 1
                    u64 v49 = At<u64>((void*)v48, 0x8);  // warm 1
                    ((void (*)(u64))v49)(v47);  // warm 1
                }
            }
        }
    }
    u64 v50 = self->mUnk20;
    u64 v51 = At<u64>((void*)v50, 0x90);
    Fn_71001C2404((u8*)v51 + 0x7C0, (u8*)self + 0xC0);
}
