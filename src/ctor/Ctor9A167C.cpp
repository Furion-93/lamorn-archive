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

extern u8 G_71002A33A8[] __asm__("g_71002A33A8");
extern u8 G_7100CB6F20[] __asm__("g_7100CB6F20");
extern u8 G_7100CB7348[] __asm__("g_7100CB7348");
extern u8 G_7100CB7458[] __asm__("g_7100CB7458");
extern u8 G_7100CB767C[] __asm__("g_7100CB767C");
extern u8 G_7101219C80[] __asm__("g_7101219C80");
extern u8 G_7101219FE4[] __asm__("g_7101219FE4");
extern u8 G_710121A0A4[] __asm__("g_710121A0A4");
extern u8 G_710121A108[] __asm__("g_710121A108");
extern u8 G_71013A0E91[] __asm__("g_71013A0E91");  // "BikeReverseTurnRate"
extern u8 G_71013A83BE[] __asm__("g_71013A83BE");  // "BikeTurnRate"
extern u8 G_71013B4253[] __asm__("g_71013B4253");  // "UserState.PlayerBikeDisallowSteeringGrid"
extern u8 G_71013B9D12[] __asm__("g_71013B9D12");  // "BikeSpeedNormalized"
extern u32 G_71019F0FB8 __asm__("g_71019F0FB8");
extern u32 G_71019F0FBC __asm__("g_71019F0FBC");
extern u32 G_71019F0FC0 __asm__("g_71019F0FC0");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_710043FF54(void*, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(void*, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(void*) __asm__("Fn_7100452304");
Result Fn_71006C5CF4(u64, void*) __asm__("Fn_71006C5CF4");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
Result Fn_71008C1F54(u64, void*) __asm__("Fn_71008C1F54");
Result Fn_710091BA24(void*, void*) __asm__("Fn_710091BA24");
void Fn_7100968D38(u64, void*, u64) __asm__("Fn_7100968D38");
Result Fn_71009A1BE8(u64, void*) __asm__("Fn_71009A1BE8");
void Fn_71009A1BF0(void*) __asm__("Fn_71009A1BF0");
void Fn_ActiveList43F518_SetActive(void*, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6C5D90(u64, void*) __asm__("_Z16FindEntity6C5D90RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_MakeHashedCStr6D7B60(void*) __asm__("_Z20MakeHashedCStr6D7B60PKc");

struct Obj9A167C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x28];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x6D4];
    u32 mUnk778;  // 0x778
};

void Init9A167C(Obj9A167C* self, u8* a1);

// 0x71009A167C
void Init9A167C(Obj9A167C* self, u8* a1) {
    alignas(16) u8 loc20[0x20];
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(loc20, 0x0) = self;
    At<void*>(loc20, 0x8) = G_7101219C80;
    At<u64>(loc20, 0x10) = 0x0;
    At<u64>(loc20, 0x18) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_710074EA38((u8*)v0 + 0x48, (loc20 + 0x0)));
    u64 v1 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v2 = self->mUnk50;
    if (v2 != v1) {
        self->mUnk50 = v1;  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
            u64 v5 = At<u64>(loc8, 0x0);  // cold
            if (!(v5 == 0)) {  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64))v7)(v5);  // cold
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_71002A33A8;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008C1F44(r3, (loc20 + 0x0)));
        u64 v9 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v10 = self->mUnk40;
        if (v10 != v9) {
            self->mUnk40 = v9;  // cold
            if (!(v10 == 0)) {  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                ((void (*)(u64))v12)(v10);  // cold
                u64 v13 = At<u64>(loc8, 0x0);  // cold
                if (!(v13 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB6F20;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71003E6A4C(r3, (loc20 + 0x0)));
        u64 v16 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v17 = self->mUnk48;
        if (v17 != v16) {
            self->mUnk48 = v16;  // cold
            if (!(v17 == 0)) {  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
                u64 v20 = At<u64>(loc8, 0x0);  // cold
                if (!(v20 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    ((void (*)(u64))v22)(v20);  // cold
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB7348;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_71008A3E60(r3, 0x3AC039E3, (loc20 + 0x0));
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB7348;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_71008A3E60(r3, 0x761D4410, (loc20 + 0x0));
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB7348;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_71008A3E60(r3, 0xC4B7BF7E, (loc20 + 0x0));
        u64 v23 = At<u64>((void*)r3, 0x208);
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        At<void*>(loc8, 0x0) = G_71013B4253;
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x28;
        u64 r13 = Fn_LookupName632F00(v25, (loc8 + 0x0), 0x3);
        self->mUnk778 = (u32)r13;
        new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013B9D12));
        u64 r15 = Fn_LookupByKind64DB7C(v25, (loc20 + 0x0), 0x3);
        self->mUnk98 = (u32)r15;
        Fn_710041D920((loc20 + 0x0));
        new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013A83BE));
        u64 r18 = Fn_LookupByKind64DB7C(v25, (loc20 + 0x0), 0x3);
        self->mUnk9C = (u32)r18;
        Fn_710041D920((loc20 + 0x0));
        new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013A0E91));
        u64 r21 = Fn_LookupByKind64DB7C(v25, (loc20 + 0x0), 0x3);
        self->mUnkA0 = (u32)r21;
        Fn_710041D920((loc20 + 0x0));
        u64 v26 = At<u64>(loc8, 0x8);
        if (v26 != 0) {
            u32 m26;  // cold
            u32 t0 = __atomic_fetch_sub((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m26 = (u32)(t0 != 0x1u);  // cold
            if (!(m26 != 0)) {  // cold
                u64 v27 = At<u64>(loc8, 0x8);  // cold
                Fn_Free(v27);  // cold
            }
        }
    }
    u64 v28 = self->mUnk20;
    u64 r24 = Fn_FindEntity4EA1F0(v28, a1);
    if (!(r24 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB7458;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_7100968D38(r24, (loc20 + 0x0), 0x1);
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7101219FE4;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008C1F54(r24, (loc20 + 0x0)));
        u64 v29 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v30 = self->mUnk58;
        if (v30 != v29) {
            self->mUnk58 = v29;  // cold
            if (!(v30 == 0)) {  // cold
                u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                ((void (*)(u64))v32)(v30);  // cold
                u64 v33 = At<u64>(loc8, 0x0);  // cold
                if (!(v33 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                    ((void (*)(u64))v35)(v33);  // cold
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710121A0A4;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71009A1BE8(r24, (loc20 + 0x0)));
        u64 v36 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v37 = self->mUnk60;
        if (v37 != v36) {
            self->mUnk60 = v36;  // cold
            if (!(v37 == 0)) {  // cold
                u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                ((void (*)(u64))v39)(v37);  // cold
                u64 v40 = At<u64>(loc8, 0x0);  // cold
                if (!(v40 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                    u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                    ((void (*)(u64))v42)(v40);  // cold
                }
            }
        }
    }
    u64 v43 = self->mUnk20;
    u64 r32 = Fn_FindEntity67D918(v43, a1);
    if (!(r32 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710121A108;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_710091BA24((u8*)r32 + 0x8C8, (loc20 + 0x0)));
        u64 v44 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v45 = self->mUnk38;
        if (v45 != v44) {
            self->mUnk38 = v44;  // cold
            if (!(v45 == 0)) {  // cold
                u64 v46 = At<u64>((void*)v45, 0x0);  // cold
                u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                ((void (*)(u64))v47)(v45);  // cold
                u64 v48 = At<u64>(loc8, 0x0);  // cold
                if (!(v48 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                    u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                    ((void (*)(u64))v50)(v48);  // cold
                }
            }
        }
    }
    u64 v51 = self->mUnk20;
    u64 r36 = Fn_FindEntity6C5D90(v51, a1);
    if (!(r36 == 0)) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CB767C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71006C5CF4(r36, (loc20 + 0x0)));
        u64 v52 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v53 = self->mUnk68;
        if (v53 != v52) {
            self->mUnk68 = v52;  // cold
            if (!(v53 == 0)) {  // cold
                u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                ((void (*)(u64))v55)(v53);  // cold
                u64 v56 = At<u64>(loc8, 0x0);  // cold
                if (!(v56 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                    u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                    ((void (*)(u64))v58)(v56);  // cold
                }
            }
        }
    }
    Fn_71009A1BF0(self);
    Fn_7100452304((u8*)self + 0x458);
    u32 v59 = G_71019F0FBC;
    Fn_710043FF54((u8*)self + 0x458, a1, self, (u64)v59);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x458, a1, self, 0x1);
    Fn_710044053C((u8*)self + 0x458, a1, self);
    Fn_7100452304((u8*)self + 0x530);
    u32 v60 = G_71019F0FC0;
    Fn_710043FF54((u8*)self + 0x530, a1, self, (u64)v60);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x530, a1, self, 0x1);
    Fn_710044053C((u8*)self + 0x530, a1, self);
    Fn_7100452304((u8*)self + 0x608);
    u32 v61 = G_71019F0FB8;
    Fn_710043FF54((u8*)self + 0x608, a1, self, (u64)v61);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x608, a1, self, 0x1);
    Fn_710044053C((u8*)self + 0x608, a1, self);
}
