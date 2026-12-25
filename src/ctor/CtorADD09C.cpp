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

extern u8 G_710043E0D0[] __asm__("g_710043E0D0");
extern u8 G_71004842F8[] __asm__("g_71004842F8");
extern u8 G_71008D06F4[] __asm__("g_71008D06F4");
extern u8 G_7100D076B4[] __asm__("g_7100D076B4");
extern u8 G_71013A560B[] __asm__("g_71013A560B");  // "BoneSet.enable"
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
void Fn_71008CDF74(void*, void*, u64) __asm__("Fn_71008CDF74");
u64 Fn_7100ADD320(void*, void*) __asm__("Fn_7100ADD320");
Result Fn_CallbackOwner4CC270_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");
u64 Fn_FindEntity278988(u64, void*) __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, void*) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Fn_GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Result Fn_SubscribeCallback5F55E0(void*, void*, u32, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");

struct ObjADD09C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x118];
    u32 mUnk1B0;  // 0x1B0
};

u64 InitADD09C(ObjADD09C* self, u8* a1);

// 0x7100ADD09C
u64 InitADD09C(ObjADD09C* self, u8* a1) {
    alignas(16) u8 loc20[0x50];
    alignas(16) u8 loc0[0x20];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_GetParamE860F513(v0);
    if ((u32)((u32)r1 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710043E0D0;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)(u32)r1, (loc20 + 0x0)));
        u64 v1 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v2 = self->mUnk80;
        if (v2 != v1) {
            self->mUnk80 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc20, 0x38);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc20, 0x38) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        u64 v8 = self->mUnk20;
        u64 r6 = Fn_71007ED284(v8, a1);
        u64 m41;
        if (r6 == 0) {
            u64 r7 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
            m41 = r7;  // cold
        } else {
            At<void*>(loc20, 0x0) = self;
            At<void*>(loc20, 0x8) = G_71008D06F4;
            At<u64>(loc20, 0x10) = 0x0;
            At<u64>(loc20, 0x18) = 0x0;
            new ((loc20 + 0x38)) Result(Fn_71000EE0AC((u8*)r6 + 0xB0, (loc20 + 0x0)));
            u64 v9 = At<u64>(loc20, 0x38);
            At<u64>(loc20, 0x38) = 0x0;
            u64 v10 = self->mUnk88;
            if (v10 != v9) {
                self->mUnk88 = v9;  // cold
                if (!(v10 == 0)) {  // cold
                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                    u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                    ((void (*)(u64))v12)(v10);  // cold
                    u64 v13 = At<u64>(loc20, 0x38);  // cold
                    if (!(v13 == 0)) {  // cold
                        At<u64>(loc20, 0x38) = 0x0;  // cold
                        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                        ((void (*)(u64))v15)(v13);  // cold
                    }
                }
            }
            u64 v16 = self->mUnk20;
            u64 r11 = Fn_FindEntity53E2F0(v16, a1);
            u64 m34;
            if (r11 == 0) {
                u64 r12 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
                m34 = r12;  // cold
            } else {
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_71004842F8;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                new ((loc20 + 0x0)) Result(Fn_CallbackOwner4CC270_AddCallback(r11, (loc0 + 0x0)));
                u64 v17 = At<u64>(loc20, 0x0);
                At<u64>(loc20, 0x0) = 0x0;
                u64 v18 = self->mUnk90;
                if (v18 != v17) {
                    self->mUnk90 = v17;  // cold
                    if (!(v18 == 0)) {  // cold
                        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                        ((void (*)(u64))v20)(v18);  // cold
                        u64 v21 = At<u64>(loc20, 0x0);  // cold
                        if (!(v21 == 0)) {  // cold
                            At<u64>(loc20, 0x0) = 0x0;  // cold
                            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                            ((void (*)(u64))v23)(v21);  // cold
                        }
                    }
                }
                u64 v24 = self->mUnk20;
                u64 r16 = Fn_FindEntity5F6C40(v24, a1);
                if (!(r16 == 0)) {
                    u64 r17 = Fn_7100703E38(r16);
                    At<void*>(loc20, 0x0) = G_71013A560B;
                    At<u64>(loc20, 0x8) = 0x0;
                    At<u64>(loc20, 0x10) = 0xE;
                    At<u32>(loc20, 0x18) = 0x29B362EA;
                    u64 r18 = Fn_LookupByKind64DB7C(r17, (loc20 + 0x0), 0x6);
                    self->mUnk1B0 = (u32)r18;
                    Fn_710041D920((loc20 + 0x0));
                    Fn_71008CDF74(self, a1, 0x1);
                }
                u64 v25 = self->mUnk20;
                u64 r21 = Fn_FindEntity42418C(v25, a1);
                if (!(r21 == 0)) {
                    At<void*>(loc20, 0x0) = self;
                    At<void*>(loc20, 0x8) = G_7100D076B4;
                    At<u64>(loc20, 0x10) = 0x0;
                    At<u64>(loc20, 0x18) = 0x0;
                    Fn_IdCallbackOwner40DB38_Add(r21, (loc20 + 0x0), 0x1);
                }
                u64 v26 = self->mUnk20;
                u64 r23 = Fn_FindEntity278988(v26, a1);
                if (r23 != 0) {
                    At<void*>(loc20, 0x0) = self;  // cold
                    At<void*>(loc20, 0x8) = G_7100D076B4;  // cold
                    At<u64>(loc20, 0x10) = 0x0;  // cold
                    At<u64>(loc20, 0x18) = 0x0;  // cold
                    Fn_7100622D80(r23, (loc20 + 0x0), 0x1);  // cold
                }
                u64 r25 = Fn_7100ADD320(self, a1);
                m34 = r25;
            }
            m41 = m34;
        }
        return m41;
    }
}
