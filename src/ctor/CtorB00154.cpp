// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71005C5EA8[] __asm__("g_71005C5EA8");
extern u8 G_71007013F0[] __asm__("g_71007013F0");
extern u8 G_7100A96564[] __asm__("g_7100A96564");
extern u8 G_7100AC577C[] __asm__("g_7100AC577C");
extern u8 G_7100B24AD8[] __asm__("g_7100B24AD8");
extern u8 G_7100B29748[] __asm__("g_7100B29748");
extern u8 G_7100CDC44C[] __asm__("g_7100CDC44C");
extern u8 G_7100CDC530[] __asm__("g_7100CDC530");
extern u8 G_7100CDC5CC[] __asm__("g_7100CDC5CC");
extern u8 G_7100CDC638[] __asm__("g_7100CDC638");
extern u8 G_710126BCCC[] __asm__("g_710126BCCC");
extern u8 G_710126BD80[] __asm__("g_710126BD80");
extern u8 G_710126BD98[] __asm__("g_710126BD98");
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC") NOCAPTURE;
void Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50") NOCAPTURE;
void Fn_710067D9FC(u64, void*) __asm__("Fn_710067D9FC") NOCAPTURE;
u64 Fn_71007372D4(u64) __asm__("Fn_71007372D4");
Result Fn_71008FD6B8(u64, void*) __asm__("Fn_71008FD6B8") NOCAPTURE;
u64 Fn_71008FD728(u64, u64) __asm__("Fn_71008FD728");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
void Fn_7100B005C0(u64, void*) __asm__("Fn_7100B005C0") NOCAPTURE;
void Fn_7100B00780(void*, u64) __asm__("Fn_7100B00780");
u64 Fn_CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 Fn_FindCastEntity67DF5C(u64, u64) __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity360C68(u64, u64) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
Result Fn_Init8FD8A0(u64, void*, u64, void*) __asm__("_Z10Init8FD8A0P9Obj8FD8A0mmm") NOCAPTURE;
Result Fn_SubscribeCallback5F55E0(u64, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130") NOCAPTURE;

struct ObjB00154 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x568];
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
    u8 mPad5A8[0x8];
    u64 mUnk5B0;  // 0x5B0
    u8 mPad5B8[0x30];
    u32 mUnk5E8;  // 0x5E8
    u8 mPad5EC[0x8];
    u32 mUnk5F4;  // 0x5F4
    u8 mPad5F8[0x4];
    u32 mUnk5FC;  // 0x5FC
    u32 mUnk600;  // 0x600
};

u64 Fn_7100B00154(ObjB00154* self, u64 a1) __asm__("Fn_7100B00154");

// 0x7100B00154
u64 Fn_7100B00154(ObjB00154* self, u64 a1) {
    alignas(16) u8 frame[0x150];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity360C68(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_7100CDC44C;
        At<u32>(frame, 0x28) = 0x7CB6824E;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100B29748;
        At<u32>(frame, 0x50) = 0xD81FF08;
        At<void*>(frame, 0x58) = self;
        At<void*>(frame, 0x60) = G_710126BCCC;
        At<u32>(frame, 0x78) = 0xCB51F932;
        At<void*>(frame, 0x80) = self;
        At<void*>(frame, 0x88) = G_7100CDC530;
        At<u32>(frame, 0xA0) = 0x28C0BD20;
        At<void*>(frame, 0xA8) = self;
        At<void*>(frame, 0xB0) = G_7100B24AD8;
        At<u32>(frame, 0xC8) = 0xAE09009B;
        At<u32>(frame, 0x0) = 0x922AB6C2;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x90) = 0x0;
        At<u64>(frame, 0x98) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        At<u64>(frame, 0xC0) = 0x0;
        At<void*>(frame, 0xD0) = self;
        At<void*>(frame, 0xD8) = G_7100AC577C;
        At<u64>(frame, 0xE0) = 0x0;
        At<u64>(frame, 0xE8) = 0x0;
        Fn_7100618B50((u8*)r0 + 0x280, 0x922AB6C2, (frame + 0x8));
        u32 v1 = At<u32>(frame, 0x28);
        Fn_7100618B50((u8*)r0 + 0x280, (u64)v1, (frame + 0x30));
        u32 v2 = At<u32>(frame, 0x50);
        Fn_7100618B50((u8*)r0 + 0x280, (u64)v2, (frame + 0x58));
        u32 v3 = At<u32>(frame, 0x78);
        Fn_7100618B50((u8*)r0 + 0x280, (u64)v3, (frame + 0x80));
        u32 v4 = At<u32>(frame, 0xA0);
        Fn_7100618B50((u8*)r0 + 0x280, (u64)v4, (frame + 0xA8));
        u32 v5 = At<u32>(frame, 0xC8);
        Fn_7100618B50((u8*)r0 + 0x280, (u64)v5, (frame + 0xD0));
    }
    u64 v6 = self->mUnk20;
    u64 r7 = Fn_71008FD728(v6, a1);
    if (!(r7 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710126BD80;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x108)) Result(Fn_71008FD6B8(r7, (frame + 0x0)));
        u64 v7 = At<u64>(frame, 0x108);
        At<u64>(frame, 0x108) = 0x0;
        u64 v8 = self->mUnk5B0;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnk5B0 = v7;  // warm 1
            if (!(v8 == 0)) {  // warm 1
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(frame, 0x108);
                if (!(v11 == 0)) {
                    At<u64>(frame, 0x108) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
        }
    }
    u64 v14 = self->mUnk20;
    u64 r11 = Fn_FindCastEntity67DF5C(v14, a1);
    if (!(r11 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CDC5CC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_710067D9FC(r11, (frame + 0x0));
    }
    u32 v15 = self->mUnk5FC;
    u64 m19;
    u64 m16;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v15);
    if (!ent0) {
        m16 = 0x0;
    } else {
        u64 m14;
        u64 m13;
        u64 v16 = (u64)ent0;
        m13 = v16;
        m14 = m13;
        m16 = m14;
    }
    m19 = m16;
    u64 r13 = Fn_7100924510(m19);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100CDC638;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_IdCallbackOwner40DB38_Add(r13, (frame + 0x0), 0x1);
    Fn_7100B00780(self, a1);
    u32 v19 = self->mUnk5F4;
    u64 m27;
    u64 m24;
    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v19);
    if (!ent1) {
        m24 = 0x0;
    } else {
        u64 m22;
        u64 m21;
        u64 v20 = (u64)ent1;
        m21 = v20;
        m22 = m21;
        m24 = m22;
    }
    m27 = m24;
    u64 r16 = Fn_71007372D4(m27);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_710126BD98;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100B005C0(r16, (frame + 0x0));
    u32 v23 = self->mUnk5E8;
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_71005C5EA8;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x108)) Result(Fn_Init8FD8A0(a1, self, (u64)v23, (frame + 0x0)));
    u64 v24 = At<u64>(frame, 0x108);
    At<u64>(frame, 0x108) = 0x0;
    u64 v25 = self->mUnk590;
    if ((u8*)v25 != (u8*)v24) {
        self->mUnk590 = v24;
        if (!(v25 == 0)) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            ((void (*)(u64))v27)(v25);
            u64 v28 = At<u64>(frame, 0x108);
            if (!(v28 == 0)) {
                At<u64>(frame, 0x108) = 0x0;
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x8);
                ((void (*)(u64))v30)(v28);
            }
        }
    }
    u32 v31 = self->mUnk5E8;
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_71007013F0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x108)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v31, (frame + 0x0)));
    u64 v32 = At<u64>(frame, 0x108);
    At<u64>(frame, 0x108) = 0x0;
    u64 v33 = self->mUnk598;
    if ((u8*)v33 != (u8*)v32) {
        self->mUnk598 = v32;
        if (!(v33 == 0)) {
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
            u64 v36 = At<u64>(frame, 0x108);
            if (!(v36 == 0)) {
                At<u64>(frame, 0x108) = 0x0;
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
            }
        }
    }
    u32 v39 = self->mUnk600;
    u64 m51;
    u64 m48;
    EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v39);
    if (!ent2) {
        m48 = 0x0;
    } else {
        u64 m46;
        u64 m45;
        u64 v40 = (u64)ent2;
        m45 = v40;
        m46 = m45;
        m48 = m46;
    }
    m51 = m48;
    u64 r24 = Fn_CastEntity56B8F8(m51);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100A96564;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x108)) Result(Fn_71000EE0AC((u8*)r24 + 0xB0, (frame + 0x0)));
    u64 v43 = At<u64>(frame, 0x108);
    At<u64>(frame, 0x108) = 0x0;
    u64 v44 = self->mUnk5A0;
    u64 m60;
    if ((u8*)v44 != (u8*)v43) {
        self->mUnk5A0 = v43;
        u64 m59;
        if (v44 == 0) {
            m59 = v44;
        } else {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            ((void (*)(u64))v46)(v44);
            u64 v47 = At<u64>(frame, 0x108);
            u64 m57;
            if (v47 == 0) {
                m57 = v47;
            } else {
                At<u64>(frame, 0x108) = 0x0;
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                u64 r27 = ((u64 (*)(u64))v49)(v47);
                m57 = r27;
            }
            m59 = m57;
        }
        m60 = m59;
    } else {
        m60 = v44;
    }
    return m60;
}
