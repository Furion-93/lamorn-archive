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

extern u8 G_71005CCB3C[] __asm__("g_71005CCB3C");
extern u8 G_7100741510[] __asm__("g_7100741510");
extern u8 G_71009B0E98[] __asm__("g_71009B0E98");
extern u8 G_71009D2304[] __asm__("g_71009D2304");
extern u8 G_7100CD75C0[] __asm__("g_7100CD75C0");
extern u8 G_7100CD804C[] __asm__("g_7100CD804C");
extern u8 G_7100CD89A8[] __asm__("g_7100CD89A8");
extern u8 G_710125F0E8[] __asm__("g_710125F0E8");
extern u8 G_710125F87C[] __asm__("g_710125F87C");
extern u8 G_710125F88C[] __asm__("g_710125F88C");
void Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80") NOCAPTURE;
void Fn_710067D9FC(u64, void*) __asm__("Fn_710067D9FC") NOCAPTURE;
void _ZN16CDamageComponent12RecordRecentEv(u64) __asm__("_ZN16CDamageComponent12RecordRecentEv");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100741630(u64) __asm__("Fn_7100741630");
void Fn_710074F2C0(u64, void*) __asm__("Fn_710074F2C0");
void Fn_710074F300(u64, void*) __asm__("Fn_710074F300") NOCAPTURE;
u64 Fn_710074F558(void*, void*) __asm__("Fn_710074F558");
void Fn_71009B0E98(void*, void*) __asm__("Fn_71009B0E98");
void Fn_AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8") NOCAPTURE;
void Fn_CallbackHolder62DD04_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback") NOCAPTURE;
void Fn_CallbackHolder62E7AC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CallbackHolder72DE3C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
u64 Fn_FindEntity278988(u64, void*) __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindIdInSlot(u64, u64) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci") NOCAPTURE;
Result Fn_MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc") NOCAPTURE;
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj74ED64 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x4];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0xDC];
    u32 mUnk15C;  // 0x15C
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x14];
    u64 mUnk180;  // 0x180
};

u64 Init74ED64(Obj74ED64* self, u8* a1);

// 0x710074ED64
u64 Init74ED64(Obj74ED64* self, u8* a1) {
    alignas(16) u8 loc20[0x60];
    alignas(16) u8 loc0[0x20];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_710074F558(self, a1);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v0 = self->mUnk20;
        u64 r3 = Fn_FindEntity42418C(v0, a1);
        if (!(r3 == 0)) {
            At<void*>(loc20, 0x0) = self;
            At<void*>(loc20, 0x8) = G_7100CD75C0;
            At<u64>(loc20, 0x10) = 0x0;
            At<u64>(loc20, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(r3, (loc20 + 0x0), 0x1);
        }
        u64 v1 = self->mUnk20;
        u64 r5 = Fn_FindEntity278988(v1, a1);
        if (!(r5 == 0)) {
            At<void*>(loc20, 0x0) = self;
            At<void*>(loc20, 0x8) = G_7100CD75C0;
            At<u64>(loc20, 0x10) = 0x0;
            At<u64>(loc20, 0x18) = 0x0;
            Fn_7100622D80(r5, (loc20 + 0x0), 0x1);
        }
        u32 v2 = self->mUnk6C;
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 v6 = At<u64>((void*)v3, 0xA8);
        At<u32>((void*)v6, 0xC08) = 0x1;
        u32 v7 = self->mUnk70;
        u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v8 = At<u64>((void*)t5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64))v10)(v8);
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71005CCB3C;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc20 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(v8, (loc0 + 0x0)));
        u64 v11 = At<u64>(loc20, 0x0);
        At<u64>(loc20, 0x0) = 0x0;
        u64 v12 = self->mUnk38;
        if ((u8*)v12 != (u8*)v11) {
            self->mUnk38 = v11;  // warm 10
            if (!(v12 == 0)) {  // warm 10
                u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
                u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
                ((void (*)(u64))v14)(v12);  // warm 1
                u64 v15 = At<u64>(loc20, 0x0);  // warm 1
                if (!(v15 == 0)) {  // warm 1
                    At<u64>(loc20, 0x0) = 0x0;  // warm 1
                    u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
                    u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
                    ((void (*)(u64))v17)(v15);  // warm 1
                }
            }
        }
        u64 v18 = self->mUnk30;
        u32 v19 = (u32)At<u8>((void*)v18, 0x270);
        if (!(v19 == 0)) {
            u32 v20 = self->mUnk64;
            u64 t6 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v21 = At<u64>((void*)t8, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64))v23)(v21);
            At<void*>(loc20, 0x0) = self;
            At<void*>(loc20, 0x8) = G_71009B0E98;
            At<u64>(loc20, 0x10) = 0x0;
            At<u64>(loc20, 0x18) = 0x0;
            Fn_AssignSelfRef74F2C8(v21, (loc20 + 0x0));
            u32 v24 = self->mUnk64;
            u64 t9 = (u64)((u64)v24 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v25 = At<u64>((void*)t11, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            ((void (*)(u64))v27)(v25);
            Fn_710074F2C0(v25, a1);
        }
        u32 v28 = self->mUnk60;
        u64 t12 = (u64)((u64)v28 & 0x1FFFFull);
        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
        u64 v29 = At<u64>((void*)t14, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x10);
        ((void (*)(u64))v31)(v29);
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CD804C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_CallbackHolder62DD04_AddCallback(v29, (loc20 + 0x0));
        u32 v32 = self->mUnk58;
        u64 m20;
        u64 m17;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v32);
        if (!ent0) {
            m17 = 0x0;  // warm 3
        } else {
            u64 m15;
            u64 m14;
            u64 v33 = (u64)ent0;
            m14 = v33;
            m15 = m14;
            m17 = m15;
        }
        m20 = m17;
        u64 r18 = Fn_7100741630(m20);
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100741510;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_710067D9FC(r18, (loc20 + 0x0));
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7100CD89A8;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_710074F300(r18, (loc20 + 0x0));
        u32 v36 = self->mUnk78;
        u64 t19 = (u64)((u64)v36 & 0x1FFFFull);
        u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
        u64 v37 = At<u64>((void*)t21, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x10);
        ((void (*)(u64))v39)(v37);
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_71009D2304;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_CallbackOwner67DA60_AddCallback(v37, (loc20 + 0x0)));
        u64 v40 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v41 = self->mUnk180;
        if ((u8*)v41 != (u8*)v40) {
            self->mUnk180 = v40;  // warm 6
            if (!(v41 == 0)) {  // warm 6
                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 6
                u64 v43 = At<u64>((void*)v42, 0x8);  // warm 6
                ((void (*)(u64))v43)(v41);  // warm 6
                u64 v44 = At<u64>(loc20, 0x38);  // warm 6
                if (!(v44 == 0)) {  // warm 6
                    At<u64>(loc20, 0x38) = 0x0;  // warm 6
                    u64 v45 = At<u64>((void*)v44, 0x0);  // warm 6
                    u64 v46 = At<u64>((void*)v45, 0x8);  // warm 6
                    ((void (*)(u64))v46)(v44);  // warm 6
                }
            }
        }
        _ZN16CDamageComponent12RecordRecentEv(v37);
        u32 v47 = self->mUnk48;
        u64 t22 = (u64)((u64)v47 & 0x1FFFFull);
        u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
        u64 v48 = At<u64>((void*)t24, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x10);
        ((void (*)(u64))v50)(v48);
        u64 r27 = Fn_7100490D3C(v48);
        u64 v51 = self->mUnk30;
        u64 v52 = At<u64>((void*)r27, 0x8);
        u32 v53 = (u32)At<u8>((void*)v51, 0x271);
        u64 m40;
        if (v53 == 0) {
            m40 = v51;
        } else {
            u64 v54 = At<u64>((void*)v51, 0x30);
            if (!(v54 == 0)) {
                u64 v55 = At<u64>((void*)v51, 0x20);
                new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v55));
                u64 v56 = At<u64>((void*)v52, 0x8);
                u32 v57 = At<u32>(loc20, 0x18);
                u64 r29 = Fn_FindIdInSlot(v56, (u64)v57);
                Fn_710041D920((loc20 + 0x0));
                if (!((u64)(r29 & 0xFF00000000ull) == 0)) {
                    self->mUnk15C = (u32)r29;
                }
            }
            u64 v58 = self->mUnk30;
            u64 v59 = At<u64>((void*)v58, 0x48);
            u64 m34;
            if (v59 == 0) {
                m34 = v58;
            } else {
                u64 v60 = At<u64>((void*)v58, 0x38);
                new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v60));
                u64 r32 = Fn_LookupByKind64DB7C(v52, (loc20 + 0x0), 0x3);
                self->mUnk160 = (u32)r32;
                Fn_710041D920((loc20 + 0x0));
                u64 v61 = self->mUnk30;
                m34 = v61;
            }
            u64 v62 = At<u64>((void*)m34, 0x60);
            u64 m37;
            if (v62 == 0) {
                m37 = m34;
            } else {
                u64 v63 = At<u64>((void*)m34, 0x50);
                new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v63));
                u64 r35 = Fn_LookupByKind64DB7C(v52, (loc20 + 0x0), 0x3);
                self->mUnk164 = (u32)r35;
                Fn_710041D920((loc20 + 0x0));
                u64 v64 = self->mUnk30;
                m37 = v64;
            }
            m40 = m37;
        }
        u64 v65 = At<u64>((void*)m40, 0x98);
        new ((loc20 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v65));
        u64 r38 = Fn_LookupByKind64DB7C(v52, (loc20 + 0x0), 0x3);
        self->mUnk168 = (u32)r38;
        Fn_710041D920((loc20 + 0x0));
        u32 v66 = self->mUnk7C;
        u64 m47;
        if ((u32)(v66 + 0x1u) == 0) {
            m47 = 0x0;  // warm 7
        } else {
            u64 t25 = (u64)((u64)v66 & 0x1FFFFull);
            u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
            u64 v67 = At<u64>((void*)t27, 0x0);
            u64 m44;
            if (v67 == 0) {
                m44 = 0x0;  // warm 8
            } else {
                u32 v68 = At<u32>((void*)v67, 0x18);
                u64 m42;
                if (v68 != v66) {
                    m42 = 0x0;  // warm 9
                } else {
                    u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                    u32 t28 = (u32)(v69 & 0x6u);
                    u64 m41;
                    if (t28 != 0x2u) {
                        m41 = 0x0;  // warm 10
                    } else {
                        m41 = v67;
                    }
                    m42 = m41;
                }
                m44 = m42;
            }
            m47 = m44;
        }
        u64 r40 = Fn_CastEntity4F06AC(m47);
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710125F0E8;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        Fn_CallbackHolder62E7AC_AddCallback(r40, (loc20 + 0x0));
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710125F87C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        u64 r42 = Fn_CallbackHolder72DE3C_AddCallback(r40, (loc20 + 0x0));
        u32 v70 = (u32)self->mUnk1C;
        u32 t29 = (u32)(v70 & 0xF8u);
        u64 m59;
        if (t29 == 0xD8u) {
            u64 v71 = self->mUnk30;  // warm 11
            u32 v72 = (u32)At<u8>((void*)v71, 0x270);  // warm 11
            if (!(v72 == 0)) {  // warm 11
                Fn_71009B0E98(self, a1);  // warm 11
            }
            u32 v73 = self->mUnk64;  // warm 12
            u64 t30 = (u64)((u64)v73 & 0x1FFFFull);  // warm 12
            u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];  // warm 12
            u64 v74 = At<u64>((void*)t32, 0x0);  // warm 12
            u64 v75 = At<u64>((void*)v74, 0x0);  // warm 12
            u64 v76 = At<u64>((void*)v75, 0x10);  // warm 12
            ((void (*)(u64))v76)(v74);  // warm 12
            At<void*>(loc20, 0x0) = self;  // warm 12
            At<void*>(loc20, 0x8) = G_710125F88C;  // warm 12
            At<u64>(loc20, 0x10) = 0x0;  // warm 12
            At<u64>(loc20, 0x18) = 0x0;  // warm 12
            new ((loc20 + 0x38)) Result(Fn_CallbackOwner5DC6CC_AddCallback(v74, (loc20 + 0x0)));  // warm 12
            u64 v77 = At<u64>(loc20, 0x38);  // warm 12
            At<u64>(loc20, 0x38) = 0x0;  // warm 12
            u64 v78 = self->mUnk40;  // warm 12
            u64 m58;  // warm 12
            if ((u8*)v78 == (u8*)v77) {  // warm 12
                m58 = v78;  // warm 12
            } else {
                self->mUnk40 = v77;  // warm 13
                u64 m57;  // warm 13
                if (v78 == 0) {  // warm 13
                    m57 = v78;  // warm 13
                } else {
                    u64 v79 = At<u64>((void*)v78, 0x0);  // warm 14
                    u64 v80 = At<u64>((void*)v79, 0x8);  // warm 14
                    ((void (*)(u64))v80)(v78);  // warm 14
                    u64 v81 = At<u64>(loc20, 0x38);  // warm 14
                    u64 m55;  // warm 14
                    if (v81 == 0) {  // warm 14
                        m55 = v81;  // warm 14
                    } else {
                        At<u64>(loc20, 0x38) = 0x0;  // warm 15
                        u64 v82 = At<u64>((void*)v81, 0x0);  // warm 15
                        u64 v83 = At<u64>((void*)v82, 0x8);  // warm 15
                        u64 r47 = ((u64 (*)(u64))v83)(v81);  // warm 15
                        m55 = r47;  // warm 15
                    }
                    m57 = m55;  // warm 16
                }
                m58 = m57;  // warm 17
            }
            m59 = m58;  // warm 18
        } else {
            m59 = r42;
        }
        return m59;
    }
}
