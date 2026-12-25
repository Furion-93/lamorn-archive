// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_710077C364[] __asm__("g_710077C364");
extern u8 G_710077C368[] __asm__("g_710077C368");
extern u8 G_710080A6AC[] __asm__("g_710080A6AC");
extern u8 G_7100957064[] __asm__("g_7100957064");
extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_7100CD93E0[] __asm__("g_7100CD93E0");
extern u8 G_7100CDA144[] __asm__("g_7100CDA144");
extern u8 G_7100CDA1CC[] __asm__("g_7100CDA1CC");
extern u8 G_7100CDA258[] __asm__("g_7100CDA258");
extern u8 G_7100CDA2B4[] __asm__("g_7100CDA2B4");
extern u8 G_71012645E8[] __asm__("g_71012645E8");
extern u8 G_71012645FC[] __asm__("g_71012645FC");
extern u8 G_7101264618[] __asm__("g_7101264618");
extern u8 G_71012648A4[] __asm__("g_71012648A4");
extern u8 G_71013AB77E[] __asm__("g_71013AB77E");  // "External_BreakLockOnFX"
extern u8 G_71013B8036[] __asm__("g_71013B8036");  // "BreakLockOn"
extern u8 G_71013BDB53[] __asm__("g_71013BDB53");  // "UserState.AllowInterruptAction"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101A2C9C0[] __asm__("g_7101A2C9C0");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100362DCC(u64, void*) __asm__("Fn_7100362DCC");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
void _ZN10DamageInfoaSEOS_(void*, void*) __asm__("_ZN10DamageInfoaSEOS_");
void Fn_71005C4674(void*, void*, void*) __asm__("Fn_71005C4674");
u64 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
void Fn_710067D7E8(u64, void*) __asm__("Fn_710067D7E8");
void Fn_710067D818(u64, void*) __asm__("Fn_710067D818");
void Fn_710067D848(u64, void*) __asm__("Fn_710067D848");
void Fn_710067D878(u64, void*) __asm__("Fn_710067D878");
void Fn_710067D8AC(u64, void*) __asm__("Fn_710067D8AC");
void Fn_710067D9FC(u64, void*) __asm__("Fn_710067D9FC");
void _ZN16CDamageComponent12RecordRecentEv(u64) __asm__("_ZN16CDamageComponent12RecordRecentEv");
void Fn_710067E558(void*, void*) __asm__("Fn_710067E558");
u64 Fn_710067E69C(void*) __asm__("Fn_710067E69C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void _ZN16CHealthComponent12RecordRecentEv(u64) __asm__("_ZN16CHealthComponent12RecordRecentEv");
u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
Result Fn_CallbackOwner40CFA4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner67E2E4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67E2E411AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner67E3A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67E3A811AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner6B7884_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B788411AddCallbackERK14InlineCallback");
u64 Fn_CastEntity67D6A8(u64) __asm__("_Z16CastEntity67D6A8P10EntityBase");
u64 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_FindCastEntity67DF5C(u64, void*) __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67E060(u64, void*) __asm__("_Z16FindEntity67E060RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67E144(u64, void*) __asm__("_Z16FindEntity67E144RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67E474(u64, void*) __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6877DC(u64, void*) __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");
u64 Fn_FindNameIndex67D738(u64, void*) __asm__("_Z19FindNameIndex67D738P11Owner67D738PK6String");
u64 Fn_Get67DCCC(u64, u32) __asm__("_Z9Get67DCCCP9Obj67DCCCj");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_LookupName632F00(u64, void*, s32) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_MakeOptional67D684(void*) __asm__("_Z18MakeOptional67D684P12Source67D684");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj67CB5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x18];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0xC];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x8];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0x34];
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x28];
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u8 mUnk1D8;  // 0x1D8
    u8 mPad1D9[0x3];
    u32 mUnk1DC;  // 0x1DC
    u8 mUnk1E0;  // 0x1E0
    u8 mPad1E1[0x1F];
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u8 mPad208[0x8C];
    u32 mUnk294;  // 0x294
    u8 mPad298[0x408];
    u32 mUnk6A0;  // 0x6A0
    u8 mPad6A4[0xC2];
    u8 mUnk766;  // 0x766
};

u64 Init67CB5C(Obj67CB5C* self, u8* a1);

// 0x710067CB5C
u64 Init67CB5C(Obj67CB5C* self, u8* a1) {
    alignas(8) u8 loc528[0x38];
    alignas(8) u8 loc28[0x500];
    alignas(8) u8 loc8[0x20];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_710067E69C(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v0 = self->mUnk30;
        u64 t0 = (u64)(a1) + 0x6F0288ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc28 + 0x40), (u8*)v0 + 0x278, v1, self);
        _ZN10DamageInfoaSEOS_((u8*)self + 0x2A8, (loc28 + 0x40));
        Fn_b5_Object301C94((loc28 + 0x40));
        u64 v2 = self->mUnk20;
        void* m0;
        if (v2 != 0) {
            m0 = (u8*)v2 + 0x18;  // cold
        } else {
            m0 = G_71013CE3C0;
        }
        u32 v3 = At<u32>((void*)m0, 0x0);
        self->mUnk6A0 = v3;
        Fn_710067E558(self, a1);
        u64 v4 = self->mUnk30;
        u32 v5 = (u32)At<u8>((void*)v4, 0x6DB);
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)v4, 0x98);
            u64 v7 = At<u64>((void*)v4, 0xA0);
            u32 v8 = At<u32>((void*)v4, 0xA8);
            self->mUnk1A4 = v8;
            At<u64>(self, 0x194) = v6;
            At<u64>(self, 0x19C) = v7;
            u32 v9 = (u32)At<u8>((void*)v4, 0x6DC);
            self->mUnk766 = (u8)v9;
        }
        u32 v10 = At<u32>((void*)v4, 0x6BC);
        if (v10 == 0x2u) {
            goto tail0;
        }
        {
            u32 v11 = At<u32>(self, 0x194);
            if (!(v11 == 0x1344B4AAu)) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            Fn_71005C4674(self, a1, (u8*)v4 + 0x98);
        }
        tail1:;
        u64 v12 = self->mUnk20;
        u64 r8 = Fn_FindEntity42418C(v12, a1);
        if (!(r8 == 0)) {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100CD93E0;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(r8, (loc28 + 0x40), 0x1);
        }
        u32 v13 = self->mUnk140;
        u64 t1 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
        u64 v14 = At<u64>((void*)t3, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        ((void (*)(u64))v16)(v14);
        u64 v17 = At<u64>((void*)v14, 0x260);
        u64 v18 = At<u64>((void*)v17, 0xF8);
        u64 v19 = self->mUnk30;
        u64 r11 = Fn_LookupName632F00(v18, (u8*)v19 + 0xF0, 0x3);
        u64 v20 = self->mUnk30;
        self->mUnk200 = (u32)r11;
        u64 r12 = Fn_LookupName632F00(v18, (u8*)v20 + 0xD8, 0x3);
        self->mUnk204 = (u32)r12;
        At<void*>(loc28, 0x40) = G_71013B8036;
        At<u64>(loc28, 0x48) = 0x0;
        At<u64>(loc28, 0x50) = 0xB;
        u64 r13 = Fn_FindNameIndex67D738(v18, (loc28 + 0x40));
        u64 t4 = (u64)(r13 >> 32);
        self->mUnk1D4 = (u32)r13;
        self->mUnk1D8 = (u8)(u32)t4;
        At<void*>(loc28, 0x40) = G_71013AB77E;
        At<u64>(loc28, 0x48) = 0x0;
        At<u64>(loc28, 0x50) = 0x16;
        u64 r14 = Fn_FindNameIndex67D738(v18, (loc28 + 0x40));
        u64 t5 = (u64)(r14 >> 32);
        self->mUnk1DC = (u32)r14;
        self->mUnk1E0 = (u8)(u32)t5;
        u64 v21 = self->mUnk30;
        new ((loc28 + 0x30)) Result(Fn_MakeOptional67D684((u8*)v21 + 0x58));
        u64 v22 = At<u64>(loc28, 0x38);
        if (!(v22 == 0)) {
            u32 v23 = self->mUnk148;
            u64 t6 = (u64)((u64)v23 & 0x1FFFFull);
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v24 = At<u64>((void*)t8, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            ((void (*)(u64))v26)(v24);
            u64 v27 = At<u64>((void*)v22, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x20);
            new ((loc28 + 0x40)) Result(((Result (*)(u64, u64))v28)(v22, v24));
            u64 v29 = self->mUnkE8;
            u64 v30 = At<u64>(loc28, 0x40);
            if (!(v29 == v30)) {
                ReleaseRefAtWarm100((u8*)self + 0xF0);
                u64 v35 = At<u64>(loc28, 0x40);
                u64 v36 = At<u64>(loc28, 0x48);
                self->mUnkE8 = v35;
                self->mUnkF0 = v36;
                __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm100((u8*)loc28 + 0x48);
        }
        u64 v41 = self->mUnk30;
        new ((loc28 + 0x20)) Result(Fn_MakeOptional67D684((u8*)v41 + 0x68));
        u64 v42 = At<u64>(loc28, 0x28);
        if (!(v42 == 0)) {
            u32 v43 = self->mUnk148;
            u64 t21 = (u64)((u64)v43 & 0x1FFFFull);
            u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
            u64 v44 = At<u64>((void*)t23, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            ((void (*)(u64))v46)(v44);
            u64 v47 = At<u64>((void*)v42, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x20);
            new ((loc28 + 0x40)) Result(((Result (*)(u64, u64))v48)(v42, v44));
            u64 v49 = self->mUnkF8;
            u64 v50 = At<u64>(loc28, 0x40);
            if (!(v49 == v50)) {
                ReleaseRefAtWarm100((u8*)self + 0x100);
                u64 v55 = At<u64>(loc28, 0x40);
                u64 v56 = At<u64>(loc28, 0x48);
                self->mUnkF8 = v55;
                self->mUnk100 = v56;
                __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm100((u8*)loc28 + 0x48);
        }
        u64 v61 = self->mUnk30;
        new ((loc28 + 0x10)) Result(Fn_MakeOptional67D684((u8*)v61 + 0x78));
        u64 v62 = At<u64>(loc28, 0x18);
        if (!(v62 == 0)) {
            u32 v63 = self->mUnk148;
            u64 t36 = (u64)((u64)v63 & 0x1FFFFull);
            u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
            u64 v64 = At<u64>((void*)t38, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x10);
            ((void (*)(u64))v66)(v64);
            u64 v67 = At<u64>((void*)v62, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x20);
            new ((loc28 + 0x40)) Result(((Result (*)(u64, u64))v68)(v62, v64));
            u64 v69 = self->mUnk108;
            u64 v70 = At<u64>(loc28, 0x40);
            if (!(v69 == v70)) {
                ReleaseRefAtWarm100((u8*)self + 0x110);
                u64 v75 = At<u64>(loc28, 0x40);
                u64 v76 = At<u64>(loc28, 0x48);
                self->mUnk108 = v75;
                self->mUnk110 = v76;
                __atomic_add_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm100((u8*)loc28 + 0x48);
        }
        u64 v81 = self->mUnk30;
        new ((loc28 + 0x0)) Result(Fn_MakeOptional67D684((u8*)v81 + 0x88));
        u64 v82 = At<u64>(loc28, 0x8);
        if (!(v82 == 0)) {
            u32 v83 = self->mUnk148;
            u64 t51 = (u64)((u64)v83 & 0x1FFFFull);
            u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
            u64 v84 = At<u64>((void*)t53, 0x0);
            u64 v85 = At<u64>((void*)v84, 0x0);
            u64 v86 = At<u64>((void*)v85, 0x10);
            ((void (*)(u64))v86)(v84);
            u64 v87 = At<u64>((void*)v82, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x20);
            new ((loc28 + 0x40)) Result(((Result (*)(u64, u64))v88)(v82, v84));
            u64 v89 = self->mUnk118;
            u64 v90 = At<u64>(loc28, 0x40);
            if (!(v89 == v90)) {
                ReleaseRefAtWarm100((u8*)self + 0x120);
                u64 v95 = At<u64>(loc28, 0x40);
                u64 v96 = At<u64>(loc28, 0x48);
                self->mUnk118 = v95;
                self->mUnk120 = v96;
                __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm100((u8*)loc28 + 0x48);
        }
        u32 v101 = self->mUnk160;
        u64 m199;
        if ((u32)(v101 + 0x1u) == 0) {
            goto tail2;  // cold
        }
        {
            u64 t66 = (u64)((u64)v101 & 0x1FFFFull);
            u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
            u64 v102 = At<u64>((void*)t68, 0x0);
            if (v102 == 0) {
                goto tail2;  // cold
            }
            u32 v103 = At<u32>((void*)v102, 0x18);
            if (v103 != v101) {
                goto tail2;  // cold
            }
            u32 v104 = (u32)At<u8>((void*)v102, 0x1C);
            u32 t69 = (u32)(v104 & 0x6u);
            if (t69 != 0x2u) {
                goto tail2;  // cold
            }
            m199 = v102;
            goto tail4;
        }
        tail2:;
        {
            m199 = 0x0;
        }
        tail4:;
        u64 r35 = Fn_CastEntity67D6A8(m199);
        At<void*>(loc28, 0x40) = self;
        At<void*>(loc28, 0x48) = G_71012645E8;
        At<u64>(loc28, 0x50) = 0x0;
        At<u64>(loc28, 0x58) = 0x0;
        Fn_710067D7E8(r35, (loc28 + 0x40));
        u32 v105 = self->mUnk160;
        u64 m205;
        if ((u32)(v105 + 0x1u) == 0) {
            goto tail5;  // cold
        }
        {
            u64 t70 = (u64)((u64)v105 & 0x1FFFFull);
            u64 t72 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t70];
            u64 v106 = At<u64>((void*)t72, 0x0);
            if (v106 == 0) {
                goto tail5;  // cold
            }
            u32 v107 = At<u32>((void*)v106, 0x18);
            if (v107 != v105) {
                goto tail5;  // cold
            }
            u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
            u32 t73 = (u32)(v108 & 0x6u);
            if (t73 != 0x2u) {
                goto tail5;  // cold
            }
            m205 = v106;
            goto tail7;
        }
        tail5:;
        {
            m205 = 0x0;
        }
        tail7:;
        u64 r37 = Fn_CastEntity67D6A8(m205);
        At<void*>(loc28, 0x40) = self;
        At<void*>(loc28, 0x48) = G_71012645FC;
        At<u64>(loc28, 0x50) = 0x0;
        At<u64>(loc28, 0x58) = 0x0;
        Fn_710067D818(r37, (loc28 + 0x40));
        u64 r39 = Fn_FindEntity67E060(v12, a1);
        if (!(r39 == 0)) {
            u64 v109 = self->mUnk30;
            u64 v110 = At<u64>((void*)v109, 0xC0);
            u64 r40 = Fn_Crc32String304C98(v110);
            At<u32>(loc28, 0x40) = (u32)r40;
            u64 r41 = Fn_710067D6F0(r39, (loc28 + 0x40));
            u32 t74 = (u32)((u32)r41 & 0xFFu);
            if (!(t74 == 0xFEu)) {
                u64 r42 = Fn_Get67DCCC(r39, (u64)t74);
                u32 v111 = At<u32>((void*)r42, 0x18);
                self->mUnk1D0 = v111;
            }
        }
        u64 r43 = Fn_FindCastEntity67DF5C(v12, a1);
        if (!(r43 == 0)) {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7101264618;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            Fn_710067D9FC(r43, (loc28 + 0x40));
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100957064;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            Fn_710067D878(r43, (loc28 + 0x40));
        }
        u8 t75 = __atomic_load_n((u8*)(G_7101A2C9C0 + 0x18), __ATOMIC_ACQUIRE);
        if ((((u32)t75 >> 0) & 1) == 0) {
            u64 r46 = Fn___cxa_guard_acquire(G_7101A2C9C0 + 0x18);  // cold
            if (!((u32)r46 == 0)) {  // cold
                At<void*>(G_7101A2C9C0, 0) = G_71013BDB53;  // cold
                At<u64>(G_7101A2C9C0, 0x8) = 0x0;  // cold
                At<u64>(G_7101A2C9C0, 0x10) = 0x1E;  // cold
                Fn_7100015B50(G_710097F080, G_7101A2C9C0, G_71017725E0);  // cold
                Fn___cxa_guard_release(G_7101A2C9C0 + 0x18);  // cold
            }
        }
        u32 v112 = self->mUnk140;
        u64 t76 = (u64)((u64)v112 & 0x1FFFFull);
        u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
        u64 v113 = At<u64>((void*)t78, 0x0);
        u64 v114 = At<u64>((void*)v113, 0x0);
        u64 v115 = At<u64>((void*)v114, 0x10);
        ((void (*)(u64))v115)(v113);
        u64 v116 = At<u64>((void*)v113, 0x260);
        u64 v117 = At<u64>((void*)v116, 0xF8);
        u64 r50 = Fn_LookupName632F00(v117, G_7101A2C9C0, 0x3);
        self->mUnk294 = (u32)r50;
        u64 r51 = Fn_FindEntity67E144(v12, a1);
        if (!(r51 == 0)) {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100CDA144;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            Fn_710067D8AC(r51, (loc28 + 0x40));
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100CDA1CC;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            Fn_710067D848(r51, (loc28 + 0x40));
        }
        u32 v118 = self->mUnk148;
        u64 t79 = (u64)((u64)v118 & 0x1FFFFull);
        u64 t81 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t79];
        u64 v119 = At<u64>((void*)t81, 0x0);
        u64 v120 = At<u64>((void*)v119, 0x0);
        u64 v121 = At<u64>((void*)v120, 0x10);
        ((void (*)(u64))v121)(v119);
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710080A6AC;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x40)) Result(Fn_CallbackOwner6B7884_AddCallback(v119, (loc8 + 0x0)));
        u64 v122 = At<u64>(loc28, 0x40);
        At<u64>(loc28, 0x40) = 0x0;
        u64 v123 = self->mUnkC8;
        if (v123 != v122) {
            self->mUnkC8 = v122;  // cold
            if (!(v123 == 0)) {  // cold
                u64 v124 = At<u64>((void*)v123, 0x0);  // cold
                u64 v125 = At<u64>((void*)v124, 0x8);  // cold
                ((void (*)(u64))v125)(v123);  // cold
                u64 v126 = At<u64>(loc28, 0x40);  // cold
                if (!(v126 == 0)) {  // cold
                    At<u64>(loc28, 0x40) = 0x0;  // cold
                    u64 v127 = At<u64>((void*)v126, 0x0);  // cold
                    u64 v128 = At<u64>((void*)v127, 0x8);  // cold
                    ((void (*)(u64))v128)(v126);  // cold
                }
            }
        }
        u64 v129 = self->mUnk20;
        u64 r58 = Fn_FindEntity5C6660(v129, a1);
        if (r58 == 0) {
            u32 v130 = self->mUnk158;  // cold
            u64 m265;  // cold
            if ((u32)(v130 + 0x1u) == 0) {  // cold
                goto tail8;  // cold
            }
            {
                u64 t82 = (u64)((u64)v130 & 0x1FFFFull);  // cold
                u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];  // cold
                u64 v131 = At<u64>((void*)t84, 0x0);  // cold
                if (v131 == 0) {  // cold
                    goto tail8;  // cold
                }
                u32 v132 = At<u32>((void*)v131, 0x18);  // cold
                if (v132 != v130) {  // cold
                    goto tail8;  // cold
                }
                u32 v133 = (u32)At<u8>((void*)v131, 0x1C);  // cold
                u32 t85 = (u32)(v133 & 0x6u);  // cold
                if (t85 != 0x2u) {  // cold
                    goto tail8;  // cold
                }
                m265 = v131;  // cold
                goto tail10;  // cold
            }
            tail8:;
            {
                m265 = 0x0;  // cold
            }
            tail10:;
            u64 r59 = Fn_7100A1B804(m265);  // cold
            At<void*>(loc28, 0x40) = self;  // cold
            At<void*>(loc28, 0x48) = G_710077C368;  // cold
            At<u64>(loc28, 0x50) = 0x0;  // cold
            At<u64>(loc28, 0x58) = 0x0;  // cold
            Fn_7100362DCC(r59, (loc28 + 0x40));  // cold
        } else {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_710077C364;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            new ((loc528 + 0x0)) Result(Fn_CallbackOwner40CFA4_AddCallback(r58, (loc28 + 0x40)));
            u64 v134 = At<u64>(loc528, 0x0);
            At<u64>(loc528, 0x0) = 0x0;
            u64 v135 = self->mUnkC0;
            if (v135 != v134) {
                self->mUnkC0 = v134;  // cold
                if (!(v135 == 0)) {  // cold
                    u64 v136 = At<u64>((void*)v135, 0x0);  // cold
                    u64 v137 = At<u64>((void*)v136, 0x8);  // cold
                    ((void (*)(u64))v137)(v135);  // cold
                    u64 v138 = At<u64>(loc528, 0x0);  // cold
                    if (!(v138 == 0)) {  // cold
                        At<u64>(loc528, 0x0) = 0x0;  // cold
                        u64 v139 = At<u64>((void*)v138, 0x0);  // cold
                        u64 v140 = At<u64>((void*)v139, 0x8);  // cold
                        ((void (*)(u64))v140)(v138);  // cold
                    }
                }
            }
        }
        u64 v141 = self->mUnk20;
        u64 r64 = Fn_FindEntity67D918(v141, a1);
        if (!(r64 == 0)) {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100CDA258;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            new ((loc528 + 0x0)) Result(Fn_CallbackOwner67DA60_AddCallback(r64, (loc28 + 0x40)));
            u64 v142 = At<u64>(loc528, 0x0);
            At<u64>(loc528, 0x0) = 0x0;
            u64 v143 = self->mUnkD0;
            if (v143 != v142) {
                self->mUnkD0 = v142;  // cold
                if (!(v143 == 0)) {  // cold
                    u64 v144 = At<u64>((void*)v143, 0x0);  // cold
                    u64 v145 = At<u64>((void*)v144, 0x8);  // cold
                    ((void (*)(u64))v145)(v143);  // cold
                    u64 v146 = At<u64>(loc528, 0x0);  // cold
                    if (!(v146 == 0)) {  // cold
                        At<u64>(loc528, 0x0) = 0x0;  // cold
                        u64 v147 = At<u64>((void*)v146, 0x0);  // cold
                        u64 v148 = At<u64>((void*)v147, 0x8);  // cold
                        ((void (*)(u64))v148)(v146);  // cold
                    }
                }
            }
            _ZN16CDamageComponent12RecordRecentEv(r64);
        }
        u64 v149 = self->mUnk20;
        u64 r69 = Fn_FindEntity6877DC(v149, a1);
        if (r69 != 0) {
            _ZN16CHealthComponent12RecordRecentEv(r69);  // cold
        }
        u64 v150 = self->mUnk20;
        u64 r71 = Fn_FindEntity67E474(v150, a1);
        if (!(r71 == 0)) {
            At<void*>(loc28, 0x40) = self;
            At<void*>(loc28, 0x48) = G_7100CDA2B4;
            At<u64>(loc28, 0x50) = 0x0;
            At<u64>(loc28, 0x58) = 0x0;
            new ((loc528 + 0x0)) Result(Fn_CallbackOwner67E3A8_AddCallback(r71, (loc28 + 0x40)));
            u64 v151 = At<u64>(loc528, 0x0);
            At<u64>(loc528, 0x0) = 0x0;
            u64 v152 = self->mUnkD8;
            if (v152 != v151) {
                self->mUnkD8 = v151;  // cold
                if (!(v152 == 0)) {  // cold
                    u64 v153 = At<u64>((void*)v152, 0x0);  // cold
                    u64 v154 = At<u64>((void*)v153, 0x8);  // cold
                    ((void (*)(u64))v154)(v152);  // cold
                    u64 v155 = At<u64>(loc528, 0x0);  // cold
                    if (!(v155 == 0)) {  // cold
                        At<u64>(loc528, 0x0) = 0x0;  // cold
                        u64 v156 = At<u64>((void*)v155, 0x0);  // cold
                        u64 v157 = At<u64>((void*)v156, 0x8);  // cold
                        ((void (*)(u64))v157)(v155);  // cold
                    }
                }
            }
        }
        u32 v158 = self->mUnk16C;
        u64 t86 = (u64)((u64)v158 & 0x1FFFFull);
        u64 t88 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t86];
        u64 v159 = At<u64>((void*)t88, 0x0);
        u64 v160 = At<u64>((void*)v159, 0x0);
        u64 v161 = At<u64>((void*)v160, 0x10);
        ((void (*)(u64))v161)(v159);
        At<void*>(loc28, 0x40) = self;
        At<void*>(loc28, 0x48) = G_71012648A4;
        At<u64>(loc28, 0x50) = 0x0;
        At<u64>(loc28, 0x58) = 0x0;
        new ((loc528 + 0x0)) Result(Fn_CallbackOwner67E2E4_AddCallback(v159, (loc28 + 0x40)));
        u64 v162 = At<u64>(loc528, 0x0);
        At<u64>(loc528, 0x0) = 0x0;
        u64 v163 = self->mUnkE0;
        u64 m372;
        if (v163 != v162) {
            self->mUnkE0 = v162;  // cold
            u64 m365;  // cold
            if (v163 == 0) {  // cold
                m365 = v163;  // cold
            } else {
                u64 v164 = At<u64>((void*)v163, 0x0);  // cold
                u64 v165 = At<u64>((void*)v164, 0x8);  // cold
                ((void (*)(u64))v165)(v163);  // cold
                u64 v166 = At<u64>(loc528, 0x0);  // cold
                u64 m359;  // cold
                if (v166 == 0) {  // cold
                    m359 = v166;  // cold
                } else {
                    At<u64>(loc528, 0x0) = 0x0;  // cold
                    u64 v167 = At<u64>((void*)v166, 0x0);  // cold
                    u64 v168 = At<u64>((void*)v167, 0x8);  // cold
                    u64 r78 = ((u64 (*)(u64))v168)(v166);  // cold
                    m359 = r78;  // cold
                }
                m365 = m359;  // cold
            }
            m372 = m365;  // cold
        } else {
            m372 = v163;
        }
        u32 v169 = (u32)At<u8>(loc28, 0x0);
        u64 m386;
        if (v169 == 0) {
            m386 = m372;
        } else {
            u64 v170 = At<u64>(loc28, 0x8);
            u64 m379;
            if (v170 == 0) {
                m379 = v170;
            } else {
                u64 v171 = At<u64>((void*)v170, 0x0);
                u64 v172 = At<u64>((void*)v171, 0x8);
                u64 r79 = ((u64 (*)(u64))v172)(v170);
                m379 = r79;
            }
            m386 = m379;
        }
        u32 v173 = (u32)At<u8>(loc28, 0x10);
        u64 m400;
        if (v173 == 0) {
            m400 = m386;
        } else {
            u64 v174 = At<u64>(loc28, 0x18);
            u64 m393;
            if (v174 == 0) {
                m393 = v174;
            } else {
                u64 v175 = At<u64>((void*)v174, 0x0);
                u64 v176 = At<u64>((void*)v175, 0x8);
                u64 r80 = ((u64 (*)(u64))v176)(v174);
                m393 = r80;
            }
            m400 = m393;
        }
        u32 v177 = (u32)At<u8>(loc28, 0x20);
        u64 m414;
        if (v177 == 0) {
            m414 = m400;
        } else {
            u64 v178 = At<u64>(loc28, 0x28);
            u64 m407;
            if (v178 == 0) {
                m407 = v178;
            } else {
                u64 v179 = At<u64>((void*)v178, 0x0);
                u64 v180 = At<u64>((void*)v179, 0x8);
                u64 r81 = ((u64 (*)(u64))v180)(v178);
                m407 = r81;
            }
            m414 = m407;
        }
        u32 v181 = (u32)At<u8>(loc28, 0x30);
        u64 m428;
        if (v181 == 0) {
            m428 = m414;
        } else {
            u64 v182 = At<u64>(loc28, 0x38);
            u64 m421;
            if (v182 == 0) {
                m421 = v182;
            } else {
                u64 v183 = At<u64>((void*)v182, 0x0);
                u64 v184 = At<u64>((void*)v183, 0x8);
                u64 r82 = ((u64 (*)(u64))v184)(v182);
                m421 = r82;
            }
            m428 = m421;
        }
        return m428;
    }
}
