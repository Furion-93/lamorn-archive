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

extern u8 G_7100FC8910[] __asm__("g_7100FC8910");
extern u8 G_7100FC8914[] __asm__("g_7100FC8914");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101944BA4[] __asm__("g_7101944BA4") __attribute__((aligned(4)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710021A50C(void*, u64, u32) __asm__("Fn_710021A50C");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_710053433C(void*, void*) __asm__("Fn_710053433C");
void Fn_7100FC8920(u64, void*) __asm__("Fn_7100FC8920");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
Result Fn_CallbackOwner6AA7A8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner6FDBE0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");
u64 Fn_CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjFC8710 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x90];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u8 mPad164[0xC];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0xC];
    u32 mUnk188;  // 0x188
};

u64 InitFC8710(ObjFC8710* self, u8* a1);

// 0x7100FC8710
u64 InitFC8710(ObjFC8710* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    Fn_PruneEntries406FE8(self);
    u32 v0 = At<u32>(G_7101944BA4, 0);
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v0);
    self->mUnk80 = (u32)r1;
    u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r1);
    u64 r3 = Fn_CastEntity5C2F14(r2);
    u64 m16;
    if (r3 == 0) {
        m16 = r3;
    } else {
        At<void*>(frame, 0x60) = self;
        At<void*>(frame, 0x68) = G_7100FC8910;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        new ((frame + 0x0)) Result(Fn_CallbackOwner6AA7A8_AddCallback(r3, (frame + 0x60)));
        u64 v1 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v2 = self->mUnkB8;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnkB8 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(frame, 0x0);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(frame, 0x0) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        At<void*>(frame, 0x40) = self;
        At<void*>(frame, 0x48) = G_7100FC8914;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        new ((frame + 0x0)) Result(Fn_CallbackOwner6FDBE0_AddCallback(r3, (frame + 0x40)));
        u64 v8 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v9 = self->mUnkC0;
        u64 m15;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnkC0 = v8;  // cold
            u64 m14;  // cold
            if (v9 == 0) {  // cold
                m14 = v9;  // cold
            } else {
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(frame, 0x0);  // cold
                u64 m12;  // cold
                if (v12 == 0) {  // cold
                    m12 = v12;  // cold
                } else {
                    At<u64>(frame, 0x0) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    u64 r9 = ((u64 (*)(u64))v14)(v12);  // cold
                    m12 = r9;  // cold
                }
                m14 = m12;  // cold
            }
            m15 = m14;  // cold
        } else {
            m15 = v9;
        }
        m16 = m15;
    }
    u64 v15 = self->mUnk30;
    u64 v16 = At<u64>((void*)v15, 0xF8);
    u64 m20;
    if (v16 == 0) {
        u64 v17 = At<u64>((void*)v15, 0x100);  // cold
        u64 m18;  // cold
        if (v17 != 0) {  // cold
            u64 v18 = At<u64>(G_7101874E00, 0);  // cold
            Fn_InitEntry534318((frame + 0x0), 0x46534D43, (u8*)v15 + 0xF8, G_71013C19FC, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            u64 v20 = At<u64>((void*)v19, 0x20);  // cold
            new ((frame + 0x30)) Result(((Result (*)(u64, void*))v20)(v18, (frame + 0x0)));  // cold
            Fn_710053433C((u8*)self + 0xD8, (frame + 0x30));  // cold
            Fn_7100019F00((frame + 0x30));  // cold
            Fn_AssetRef_Lock((u8*)self + 0xD8);  // cold
            Fn_AssetRef_C1ERKS_((frame + 0x0), (u8*)self + 0xD8);  // cold
            u64 r16 = Fn_AssetRef_Get((frame + 0x0));  // cold
            u64 v21 = At<u64>((void*)r16, 0x8);  // cold
            Fn_7100FC8920(v21, (u8*)self + 0x188);  // cold
            u64 r18 = Fn_7100019F00((frame + 0x0));  // cold
            m18 = r18;  // cold
        } else {
            m18 = m16;  // cold
        }
        m20 = m18;  // cold
    } else {
        u64 v22 = At<u64>(G_7101874E00, 0);
        Fn_InitEntry534318((frame + 0x0), 0x46534D43, (u8*)v15 + 0xF8, G_71013C19FC, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x20);
        new ((frame + 0x30)) Result(((Result (*)(u64, void*))v24)(v22, (frame + 0x0)));
        Fn_710053433C((u8*)self + 0xD8, (frame + 0x30));
        Fn_7100019F00((frame + 0x30));
        Fn_AssetRef_Lock((u8*)self + 0xD8);
        Fn_AssetRef_C1ERKS_((frame + 0x0), (u8*)self + 0xD8);
        u64 r25 = Fn_AssetRef_Get((frame + 0x0));
        u64 v25 = At<u64>((void*)r25, 0x8);
        Fn_7100FC8920(v25, (u8*)self + 0x188);
        u64 r27 = Fn_7100019F00((frame + 0x0));
        m20 = r27;
    }
    u32 v26 = self->mUnk188;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    u64 m22;
    if ((s32)v26 < (s32)0x1u) {
        m22 = m20;
    } else {
        Fn_710021A50C((u8*)self + 0x158, (u64)v26, 0x0);
        u64 v27 = (u64)(s32)self->mUnk188;
        u64 r29 = Fn_710021A50C((u8*)self + 0x170, v27, 0x0);
        m22 = r29;
    }
    return m22;
}
