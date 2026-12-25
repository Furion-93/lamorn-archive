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

extern u8 G_710035E8E0[] __asm__("g_710035E8E0");
extern u8 G_71007A2A6C[] __asm__("g_71007A2A6C");
extern u8 G_71009F6C1C[] __asm__("g_71009F6C1C");
extern u8 G_7100A9AA58[] __asm__("g_7100A9AA58");
extern u8 G_7100ACD118[] __asm__("g_7100ACD118");
extern u8 G_7100AE1BCC[] __asm__("g_7100AE1BCC");
extern u8 G_7100B29B58[] __asm__("g_7100B29B58");
extern u8 G_7100D22238[] __asm__("g_7100D22238");
extern u8 G_7100D222CC[] __asm__("g_7100D222CC");
extern u8 G_7100D22394[] __asm__("g_7100D22394");
extern u8 G_7100D2245C[] __asm__("g_7100D2245C");
extern u8 G_7100D22570[] __asm__("g_7100D22570");
extern u8 G_7100D225E0[] __asm__("g_7100D225E0");
extern u8 G_7100D22798[] __asm__("g_7100D22798");
extern u8 G_7100D23104[] __asm__("g_7100D23104");
extern u8 G_7101346720[] __asm__("g_7101346720");
extern u8 G_7101346854[] __asm__("g_7101346854");
extern u8 G_71013A0445[] __asm__("g_71013A0445");  // "locomotionYaw"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
Result Fn_710054AE34(void*, void*) __asm__("Fn_710054AE34") NOCAPTURE;
void Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50") NOCAPTURE;
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_71007B5458(u64, void*) __asm__("Fn_71007B5458");
void Fn_710086D92C(u64, void*) __asm__("Fn_710086D92C") NOCAPTURE;
void Fn_7100F82E30(u64, void*) __asm__("Fn_7100F82E30") NOCAPTURE;
Result Fn_AddListCallback(void*, s32, s32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;
Result Fn_CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, void*) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_LookupByKind64DB7C(u64, void*, s32) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci") NOCAPTURE;
Result Fn_MakeHashedCStr6D7B60(void*) __asm__("_Z20MakeHashedCStr6D7B60PKc") NOCAPTURE;
bool Fn_ParamsB76E24_Load(void*) __asm__("_ZN12ParamsB76E244LoadEv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjB768F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x58];
    u32 mUnk12C;  // 0x12C
};

u64 InitB768F4(ObjB768F4* self, u8* a1);

// 0x7100B768F4
u64 InitB768F4(ObjB768F4* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    Fn_PruneEntries406FE8(self);
    bool r1 = Fn_ParamsB76E24_Load(self);
    if (!r1) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 v0 = self->mUnk20;
        u64 r3 = Fn_FindEntity360C68(v0, a1);
        if (!(r3 == 0)) {
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7101346720;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0x65836D16, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_71009F6C1C;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0x66FBC120, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100ACD118;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0x23853A0D, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100A9AA58;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0xA9F14860, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D22238;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0x93B9D08, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100AE1BCC;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0x56D454C5, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D222CC;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0xBFE71F94, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D22394;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0xE9477C64, (loc10 + 0x0));
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D2245C;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_7100618B50((u8*)r3 + 0x280, 0xCBB348D7, (loc10 + 0x0));
        }
        u64 r13 = Fn_FindEntity5F6C40(v0, a1);
        if (!(r13 == 0)) {
            u64 r14 = Fn_71004EB700(r13);
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D22570;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            new ((loc8 + 0x0)) Result(Fn_710054AE34((u8*)r14 + 0x6F8, (loc10 + 0x0)));
            u64 v1 = At<u64>(loc8, 0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 v2 = self->mUnk88;
            if (v2 != v1) {
                self->mUnk88 = v1;
                if (!(v2 == 0)) {
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    ((void (*)(u64))v4)(v2);
                    u64 v5 = At<u64>(loc8, 0x0);
                    if (!(v5 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        ((void (*)(u64))v7)(v5);
                    }
                }
            }
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_710035E8E0;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            new ((loc8 + 0x0)) Result(Fn_AddListCallback((u8*)r14 + 0x88, 0x1, 0x0, (loc10 + 0x0)));
            u64 v8 = At<u64>(loc8, 0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 v9 = self->mUnk90;
            if (v9 != v8) {
                self->mUnk90 = v8;
                if (!(v9 == 0)) {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                    u64 v12 = At<u64>(loc8, 0x0);
                    if (!(v12 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        ((void (*)(u64))v14)(v12);
                    }
                }
            }
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D225E0;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            new ((loc8 + 0x0)) Result(Fn_AddListCallback((u8*)r14 + 0x88, 0x3, 0x0, (loc10 + 0x0)));
            u64 v15 = At<u64>(loc8, 0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 v16 = self->mUnk98;
            if (v16 != v15) {
                self->mUnk98 = v15;
                if (!(v16 == 0)) {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    ((void (*)(u64))v18)(v16);
                    u64 v19 = At<u64>(loc8, 0x0);
                    if (!(v19 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        ((void (*)(u64))v21)(v19);
                    }
                }
            }
        }
        u64 r24 = Fn_FindEntity42418C(v0, a1);
        if (!(r24 == 0)) {
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_7100D22798;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(r24, (loc10 + 0x0), 0x1);
        }
        u64 v22 = self->mUnk20;
        u64 r26 = Fn_FindEntity67D918(v22, a1);
        if (!(r26 == 0)) {
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_71007A2A6C;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            new ((loc8 + 0x0)) Result(Fn_CallbackOwner67DA60_AddCallback(r26, (loc10 + 0x0)));
            u64 v23 = At<u64>(loc8, 0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 v24 = self->mUnkA0;
            if (v24 != v23) {
                self->mUnkA0 = v23;
                if (!(v24 == 0)) {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64))v26)(v24);
                    u64 v27 = At<u64>(loc8, 0x0);
                    if (!(v27 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        ((void (*)(u64))v29)(v27);
                    }
                }
            }
        }
        u64 v30 = At<u64>((void*)v0, 0xF0);
        u64 v31 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m47;
        if ((u32)v31 == 0) {
            u64 t0 = (u64)(v30 + (v31 << 2));
            u64 m38;
            if (v30 == t0) {
                m38 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v32 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v30 - v30);
                u64 t2 = (u64)(v32 + t1);
                m38 = t2;
            }
            m47 = m38;
        } else {
            u64 t3 = (u64)(v31 << 2);
            u64 m41;
            u64 l0 = v30;
            u64 l1 = t3;
            for (;;) {
                u32 v33 = At<u32>((void*)l0, 0x0);
                if (v33 == 0x2C9D30Bu) {
                    u64 t4 = (u64)&((f32*)(v30))[v31];
                    if (l0 == t4) {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v34 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v30);
                        u64 t6 = (u64)(v34 + t5);
                        m41 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m47 = m41;
        }
        u32 v35 = At<u32>((void*)m47, 0x0);
        if (!((u32)(v35 + 0x1u) == 0)) {
            u64 r30 = Fn_71007B5458(v0, a1);
            if (!(r30 == 0)) {
                At<void*>(loc10, 0x0) = self;
                At<void*>(loc10, 0x8) = G_7101346854;
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = 0x0;
                Fn_710086D92C(r30, (loc10 + 0x0));
                At<void*>(loc10, 0x0) = self;
                At<void*>(loc10, 0x8) = G_7100B29B58;
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_CallbackOwner5DC6CC_AddCallback(r30, (loc10 + 0x0)));
                u64 v36 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v37 = self->mUnk80;
                if (v37 != v36) {
                    self->mUnk80 = v36;
                    if (!(v37 == 0)) {
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        ((void (*)(u64))v39)(v37);
                        u64 v40 = At<u64>(loc8, 0x0);
                        if (!(v40 == 0)) {
                            At<u64>(loc8, 0x0) = 0x0;
                            u64 v41 = At<u64>((void*)v40, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x8);
                            ((void (*)(u64))v42)(v40);
                        }
                    }
                }
                At<void*>(loc10, 0x0) = self;
                At<void*>(loc10, 0x8) = G_7100D23104;
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = 0x0;
                Fn_7100F82E30(r30, (loc10 + 0x0));
            }
        }
        u32 v43 = self->mUnkD0;
        u64 t8 = (u64)((u64)v43 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v44 = At<u64>((void*)t10, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x10);
        ((void (*)(u64))v46)(v44);
        u64 r37 = Fn_7100703E38(v44);
        new ((loc10 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013A0445));
        u64 r39 = Fn_LookupByKind64DB7C(r37, (loc10 + 0x0), 0x3);
        self->mUnk12C = (u32)r39;
        u64 r40 = Fn_710041D920((loc10 + 0x0));
        return r40;
    }
}
