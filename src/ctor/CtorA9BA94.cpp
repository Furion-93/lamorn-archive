// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710061A318[] __asm__("g_710061A318");
extern u8 G_7100819D24[] __asm__("g_7100819D24");
extern u8 G_71008A6DF0[] __asm__("g_71008A6DF0");
extern u8 G_71008CA214[] __asm__("g_71008CA214");
extern u8 G_7100981B60[] __asm__("g_7100981B60");
extern u8 G_71009C40AC[] __asm__("g_71009C40AC");
extern u8 G_71009DAD10[] __asm__("g_71009DAD10");
extern u8 G_71009FBECC[] __asm__("g_71009FBECC");
extern u8 G_7100ACE3A8[] __asm__("g_7100ACE3A8");
extern u8 G_7100CDEDD0[] __asm__("g_7100CDEDD0");
extern u8 G_7100CE05DC[] __asm__("g_7100CE05DC");
extern u8 G_7100CE06A8[] __asm__("g_7100CE06A8");
extern u8 G_7100CE06C4[] __asm__("g_7100CE06C4");
extern u8 G_7100CE077C[] __asm__("g_7100CE077C");
extern u8 G_7100CE0828[] __asm__("g_7100CE0828");
extern u8 G_7100CE08C0[] __asm__("g_7100CE08C0");
extern u8 G_710126EA8C[] __asm__("g_710126EA8C");
extern u8 G_710126EA98[] __asm__("g_710126EA98");
extern u8 G_710126EAC8[] __asm__("g_710126EAC8");
extern u8 G_710126EACC[] __asm__("g_710126EACC");
extern u8 G_710126ED90[] __asm__("g_710126ED90");
extern u8 G_710126EDEC[] __asm__("g_710126EDEC");
extern u8 G_710126EE30[] __asm__("g_710126EE30");
extern u8 G_710126EE60[] __asm__("g_710126EE60");
extern u8 G_710126EE94[] __asm__("g_710126EE94");
u64 Fn_7100278940(u64) __asm__("Fn_7100278940");
Result Fn_71005AD13C(void*, void*) __asm__("Fn_71005AD13C") NOCAPTURE;
void Fn_71005F58B4(u64, void*, u64) __asm__("Fn_71005F58B4") NOCAPTURE;
void Fn_71005FE218(u64, void*, u64) __asm__("Fn_71005FE218") NOCAPTURE;
void Fn_7100618B50(void*, u64, u64) __asm__("Fn_7100618B50") NOCAPTURE;
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80") NOCAPTURE;
void Fn_710067D878(u64, void*) __asm__("Fn_710067D878") NOCAPTURE;
void Fn_710067D9FC(u64, void*) __asm__("Fn_710067D9FC") NOCAPTURE;
u64 Fn_71007EF3BC(u64) __asm__("Fn_71007EF3BC");
void Fn_71008B1498(u64, void*) __asm__("Fn_71008B1498") NOCAPTURE;
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
u64 Fn_7100930718(u64, void*) __asm__("Fn_7100930718");
void Fn_7100A9C250(void*, void*) __asm__("Fn_7100A9C250");
void Fn_CallbackHolder6189A4_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6189A411AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindCastEntity67DF5C(u64, void*) __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5C5928(u64, void*) __asm__("_Z16FindEntity5C5928RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
void Fn_Init74A394(u64, void*) __asm__("_Z10Init74A394P9Obj74A394Ph") NOCAPTURE;
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem") NOCAPTURE;
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130") NOCAPTURE;

struct ObjA9BA94 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xAA0];
    u64 mUnkAC8;  // 0xAC8
    u64 mUnkAD0;  // 0xAD0
    u64 mUnkAD8;  // 0xAD8
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x18];
    u64 mUnkB00;  // 0xB00
    u8 mPadB08[0x270];
    u32 mUnkD78;  // 0xD78
    u8 mPadD7C[0x4];
    u32 mUnkD80;  // 0xD80
    u8 mPadD84[0x8];
    u32 mUnkD8C;  // 0xD8C
    u32 mUnkD90;  // 0xD90
    u32 mUnkD94;  // 0xD94
    u32 mUnkD98;  // 0xD98
    u32 mUnkD9C;  // 0xD9C
    u32 mUnkDA0;  // 0xDA0
};

void Fn_7100A9BA94(ObjA9BA94* self, u8* a1) __asm__("Fn_7100A9BA94");

// 0x7100A9BA94
void Fn_7100A9BA94(ObjA9BA94* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x1C8];
    u32 v0 = self->mUnkDA0;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100924510(m6);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_7100CDEDD0;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    Fn_IdCallbackOwner40DB38_Add(r0, (loc28 + 0x0), 0x1);
    u32 v4 = self->mUnkD94;
    u64 m14;
    u64 m11;
    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v4);
    if (!ent1) {
        m11 = 0x0;
    } else {
        u64 m9;
        u64 m8;
        u64 v5 = (u64)ent1;
        m8 = v5;
        m9 = m8;
        m11 = m9;
    }
    m14 = m11;
    u64 r2 = Fn_7100278940(m14);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_7100CE05DC;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    Fn_7100622D80(r2, (loc28 + 0x0), 0x1);
    u32 v8 = self->mUnkD80;
    u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
    u64 v9 = At<u64>((void*)t10, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    ((void (*)(u64))v11)(v9);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_710126EA8C;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    Fn_71005FE218(v9, (loc28 + 0x0), 0x5);
    u32 v12 = self->mUnkD98;
    u64 t11 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
    u64 v13 = At<u64>((void*)t13, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    ((void (*)(u64))v15)(v13);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_710126EA98;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    Fn_CallbackHolder6189A4_AddCallback(v13, (loc28 + 0x0));
    u32 v16 = self->mUnkD8C;
    u64 m44;
    u64 m37;
    EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v16, 0x1F969D66u);
    if (!ent2) {
        m37 = 0x0;
    } else {
        u64 m30;
        u64 m23;
        u64 m16;
        u64 v17 = (u64)ent2;
        m16 = v17;
        m23 = m16;
        m30 = m23;
        m37 = m30;
    }
    m44 = m37;
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_710126EAC8;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    new ((loc28 + 0x1B8)) Result(Fn_71005AD13C((u8*)m44 + 0x3C0, (loc28 + 0x0)));
    u64 v22 = At<u64>(loc28, 0x1B8);
    At<u64>(loc28, 0x1B8) = 0x0;
    u64 v23 = self->mUnkAC8;
    if (v23 != v22) {
        self->mUnkAC8 = v22;  // cold
        if (!(v23 == 0)) {  // cold
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x8);
            ((void (*)(u64))v25)(v23);
            u64 v26 = At<u64>(loc28, 0x1B8);
            if (!(v26 == 0)) {
                At<u64>(loc28, 0x1B8) = 0x0;
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                ((void (*)(u64))v28)(v26);
            }
        }
    }
    u32 v29 = self->mUnkD8C;
    u64 m61;
    u64 m59;
    EntityBase* ent3 = FindTypedEntityEven((EntityWorld*)a1, v29, 0x1F969D66u);
    if (!ent3) {
        m59 = 0x0;
    } else {
        u64 m57;
        u64 m55;
        u64 m53;
        u64 v30 = (u64)ent3;
        m53 = v30;
        m55 = m53;
        m57 = m55;
        m59 = m57;
    }
    m61 = m59;
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_71008CA214;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    new ((loc28 + 0x1B8)) Result(Fn_71005AD13C((u8*)m61 + 0x3D8, (loc28 + 0x0)));
    u64 v35 = At<u64>(loc28, 0x1B8);
    At<u64>(loc28, 0x1B8) = 0x0;
    u64 v36 = self->mUnkAD0;
    if (v36 != v35) {
        self->mUnkAD0 = v35;
        if (!(v36 == 0)) {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
            u64 v39 = At<u64>(loc28, 0x1B8);
            if (!(v39 == 0)) {
                At<u64>(loc28, 0x1B8) = 0x0;
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x8);
                ((void (*)(u64))v41)(v39);
            }
        }
    }
    u32 v42 = self->mUnkD78;
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_710126EACC;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    new ((loc28 + 0x1B8)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v42, (loc28 + 0x0)));
    u64 v43 = At<u64>(loc28, 0x1B8);
    At<u64>(loc28, 0x1B8) = 0x0;
    u64 v44 = self->mUnkAD8;
    if (v44 != v43) {
        self->mUnkAD8 = v43;
        if (!(v44 == 0)) {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            ((void (*)(u64))v46)(v44);
            u64 v47 = At<u64>(loc28, 0x1B8);
            if (!(v47 == 0)) {
                At<u64>(loc28, 0x1B8) = 0x0;
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v47);
            }
        }
    }
    u64 v50 = self->mUnk20;
    u64 r19 = Fn_FindEntity5C6660(v50, a1);
    if (!(r19 == 0)) {
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_7100CE06A8;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        new ((loc28 + 0x1B8)) Result(Fn_CallbackOwner6BA024_AddCallback(r19, (loc28 + 0x0)));
        u64 v51 = At<u64>(loc28, 0x1B8);
        At<u64>(loc28, 0x1B8) = 0x0;
        u64 v52 = self->mUnkAE0;
        if (v52 != v51) {
            self->mUnkAE0 = v51;
            if (!(v52 == 0)) {
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                ((void (*)(u64))v54)(v52);
                u64 v55 = At<u64>(loc28, 0x1B8);
                if (!(v55 == 0)) {
                    At<u64>(loc28, 0x1B8) = 0x0;
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    ((void (*)(u64))v57)(v55);
                }
            }
        }
    }
    u64 v58 = self->mUnk20;
    u64 r23 = Fn_FindEntity5C5928(v58, a1);
    if (!(r23 == 0)) {
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_710126ED90;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        Fn_71005F58B4(r23, (loc28 + 0x0), 0x3);
    }
    u64 v59 = self->mUnk20;
    u64 r25 = Fn_FindCastEntity67DF5C(v59, a1);
    if (!(r25 == 0)) {
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_710126EDEC;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        Fn_710067D9FC(r25, (loc28 + 0x0));
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_710126EE30;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        Fn_710067D878(r25, (loc28 + 0x0));
    }
    u64 v60 = self->mUnk20;
    At<void*>(loc8, 0x18) = (u8*)a1 + 0x570160;
    u64 r28 = Fn_7100930718(v60, a1);
    if (!(r28 == 0)) {
        At<void*>(loc28, 0x0) = self;
        At<void*>(loc28, 0x8) = G_710126EE60;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        Fn_Init74A394(r28, (loc28 + 0x0));
    }
    u64 v61 = self->mUnk20;
    u64 r30 = Fn_FindEntity360C68(v61, a1);
    if (!(r30 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_71008A6DF0;
        At<u32>(loc28, 0x28) = 0x7C71BBED;
        At<void*>(loc28, 0x30) = self;
        At<void*>(loc28, 0x38) = G_7100CE06C4;
        At<u32>(loc28, 0x50) = 0xAF74EA34;
        At<void*>(loc28, 0x58) = self;
        At<void*>(loc28, 0x60) = G_71009FBECC;
        At<u32>(loc28, 0x78) = 0xAF922F0B;
        At<void*>(loc28, 0x80) = self;
        At<void*>(loc28, 0x88) = G_7100CE077C;
        At<u32>(loc28, 0xA0) = 0x217A60A0;
        At<void*>(loc28, 0xA8) = self;
        At<void*>(loc28, 0xB0) = G_7100ACE3A8;
        At<u32>(loc28, 0xC8) = 0xE7C69DF3;
        At<void*>(loc28, 0xD0) = self;
        At<void*>(loc28, 0xD8) = G_7100981B60;
        At<u32>(loc28, 0xF0) = 0x6EAED6FB;
        At<void*>(loc28, 0xF8) = self;
        At<void*>(loc28, 0x100) = G_71009C40AC;
        At<u32>(loc28, 0x118) = 0x1478637;
        At<void*>(loc28, 0x120) = self;
        At<void*>(loc28, 0x128) = G_7100819D24;
        At<u32>(loc28, 0x140) = 0x4371EC2F;
        At<void*>(loc28, 0x148) = self;
        At<void*>(loc28, 0x150) = G_7100CE0828;
        At<u32>(loc28, 0x168) = 0x5760789D;
        At<void*>(loc28, 0x170) = self;
        At<void*>(loc28, 0x178) = G_710126EE94;
        At<u32>(loc28, 0x190) = 0x3B0881B1;
        At<u32>(loc28, 0x0) = 0x5FDC2414;
        At<void*>(loc8, 0x8) = (loc28 + 0x58);
        At<void*>(loc8, 0x10) = (loc28 + 0x30);
        At<void*>(loc8, 0x0) = (loc28 + 0x80);
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        At<u64>(loc28, 0x40) = 0x0;
        At<u64>(loc28, 0x48) = 0x0;
        At<u64>(loc28, 0x68) = 0x0;
        At<u64>(loc28, 0x70) = 0x0;
        At<u64>(loc28, 0x90) = 0x0;
        At<u64>(loc28, 0x98) = 0x0;
        At<u64>(loc28, 0xB8) = 0x0;
        At<u64>(loc28, 0xC0) = 0x0;
        At<u64>(loc28, 0xE0) = 0x0;
        At<u64>(loc28, 0xE8) = 0x0;
        At<u64>(loc28, 0x108) = 0x0;
        At<u64>(loc28, 0x110) = 0x0;
        At<u64>(loc28, 0x130) = 0x0;
        At<u64>(loc28, 0x138) = 0x0;
        At<u64>(loc28, 0x158) = 0x0;
        At<u64>(loc28, 0x160) = 0x0;
        At<u64>(loc28, 0x180) = 0x0;
        At<u64>(loc28, 0x188) = 0x0;
        u8* pa295 = (u8*)r30 + 0x280;
        At<void*>(loc28, 0x198) = self;
        At<void*>(loc28, 0x1A0) = G_71009DAD10;
        At<u64>(loc28, 0x1A8) = 0x0;
        At<u64>(loc28, 0x1B0) = 0x0;
        Fn_7100618B50(pa295, 0x5FDC2414, (u64)(u64)(loc28 + 0x8));
        u32 v62 = At<u32>(loc28, 0x28);
        u64 v63 = At<u64>(loc8, 0x10);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v62, v63);
        u32 v64 = At<u32>(loc28, 0x50);
        u64 v65 = At<u64>(loc8, 0x8);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v64, v65);
        u32 v66 = At<u32>(loc28, 0x78);
        u64 v67 = At<u64>(loc8, 0x0);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v66, v67);
        u32 v68 = At<u32>(loc28, 0xA0);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v68, (u64)(u64)(loc28 + 0xA8));
        u32 v69 = At<u32>(loc28, 0xC8);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v69, (u64)(u64)(loc28 + 0xD0));
        u32 v70 = At<u32>(loc28, 0xF0);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v70, (u64)(u64)(loc28 + 0xF8));
        u32 v71 = At<u32>(loc28, 0x118);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v71, (u64)(u64)(loc28 + 0x120));
        u32 v72 = At<u32>(loc28, 0x140);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v72, (u64)(u64)(loc28 + 0x148));
        u32 v73 = At<u32>(loc28, 0x168);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v73, (u64)(u64)(loc28 + 0x170));
        u32 v74 = At<u32>(loc28, 0x190);
        Fn_7100618B50((u8*)r30 + 0x280, (u64)v74, (u64)(u64)(loc28 + 0x198));
    }
    u32 v75 = self->mUnkD90;
    u64 m105;
    u64 m106;
    if ((u32)(v75 + 0x1u) == 0) {
        u64 v76 = At<u64>(loc8, 0x18);
        m105 = 0x0;
        m106 = v76;
    } else {
        u64 v77 = At<u64>(loc8, 0x18);
        u64 t22 = (u64)((u64)v75 & 0x1FFFFull);
        u64 t24 = (u64)&((Elem10*)((u8*)v77))[t22];
        u64 v78 = At<u64>((void*)t24, 0x0);
        u64 m102;
        if (v78 == 0) {
            m102 = 0x0;
        } else {
            u32 v79 = At<u32>((void*)v78, 0x18);
            u64 m100;
            if (v79 != v75) {
                m100 = 0x0;
            } else {
                u32 v80 = (u32)At<u8>((void*)v78, 0x1C);
                u32 t25 = (u32)(v80 & 0x6u);
                u64 m99;
                if (t25 != 0x2u) {
                    m99 = 0x0;
                } else {
                    m99 = v78;
                }
                m100 = m99;
            }
            m102 = m100;
        }
        m105 = m102;
        m106 = v77;
    }
    u64 r42 = Fn_71007EF3BC(m105);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_7100CE08C0;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    Fn_71008B1498(r42, (loc28 + 0x0));
    u32 v81 = self->mUnkD9C;
    u64 t26 = (u64)((u64)v81 & 0x1FFFFull);
    u64 t28 = (u64)&((Elem10*)((u8*)m106))[t26];
    u64 v82 = At<u64>((void*)t28, 0x0);
    u64 v83 = At<u64>((void*)v82, 0x0);
    u64 v84 = At<u64>((void*)v83, 0x10);
    ((void (*)(u64))v84)(v82);
    At<void*>(loc28, 0x0) = self;
    At<void*>(loc28, 0x8) = G_710061A318;
    At<u64>(loc28, 0x10) = 0x0;
    At<u64>(loc28, 0x18) = 0x0;
    new ((loc28 + 0x1B8)) Result(Fn_LinkOwner837048_Append(v82, (loc28 + 0x0)));
    u64 v85 = At<u64>(loc28, 0x1B8);
    At<u64>(loc28, 0x1B8) = 0x0;
    u64 v86 = self->mUnkB00;
    if (v86 != v85) {
        self->mUnkB00 = v85;
        if (!(v86 == 0)) {
            u64 v87 = At<u64>((void*)v86, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x8);
            ((void (*)(u64))v88)(v86);
            u64 v89 = At<u64>(loc28, 0x1B8);
            if (!(v89 == 0)) {
                At<u64>(loc28, 0x1B8) = 0x0;
                u64 v90 = At<u64>((void*)v89, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x8);
                ((void (*)(u64))v91)(v89);
            }
        }
    }
    Fn_7100A9C250(self, a1);
}
