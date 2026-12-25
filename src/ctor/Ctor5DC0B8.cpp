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

extern u8 G_710088B9B4[] __asm__("g_710088B9B4");
extern u8 G_71008F0CDC[] __asm__("g_71008F0CDC");
extern u8 G_7100C094C0[] __asm__("g_7100C094C0");
extern u8 G_7100C095E8[] __asm__("g_7100C095E8");
extern u8 G_7100C098C4[] __asm__("g_7100C098C4");
extern u8 G_7100F76650[] __asm__("g_7100F76650");
extern u8 G_7100F76660[] __asm__("g_7100F76660");
extern u8 G_7100F7672C[] __asm__("g_7100F7672C");
extern u8 G_7100F7677C[] __asm__("g_7100F7677C");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0") NOCAPTURE;
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_AddListCallback(void*, s32, s32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
void Fn_CallbackHolder62E2A8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62E2A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;

struct Obj5DC0B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
};

void Fn_71005DC0B8(Obj5DC0B8* self, u8* a1) __asm__("Fn_71005DC0B8");

// 0x71005DC0B8
void Fn_71005DC0B8(Obj5DC0B8* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity42418C(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C095E8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r0, (frame + 0x0), 0x1);
    }
    u64 r2 = Fn_FindEntity4758B0(v0, a1);
    if (!(r2 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71008F0CDC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r2, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F76650;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r2, (frame + 0x0));
    }
    u32 v1 = self->mUnk110;
    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    u64 v5 = At<u64>((void*)v2, 0x2E8);
    u64 v6 = At<u64>((void*)v5, 0x0);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C098C4;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x6, 0x0, (frame + 0x0)));
    u64 v7 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v8 = self->mUnkC8;
    if (v8 != v7) {
        self->mUnkC8 = v7;  // warm 10
        if (!(v8 == 0)) {  // warm 10
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
            u64 v11 = At<u64>(frame, 0x30);
            if (!(v11 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x0, 0x0, (frame + 0x0)));
    u64 v14 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v15 = self->mUnkD8;
    if (v15 != v14) {
        self->mUnkD8 = v14;
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
            u64 v18 = At<u64>(frame, 0x30);
            if (!(v18 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x1, 0x0, (frame + 0x0)));
    u64 v21 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v22 = self->mUnkE0;
    if (v22 != v21) {
        self->mUnkE0 = v21;
        if (!(v22 == 0)) {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            ((void (*)(u64))v24)(v22);
            u64 v25 = At<u64>(frame, 0x30);
            if (!(v25 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x2, 0x0, (frame + 0x0)));
    u64 v28 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v29 = self->mUnkE8;
    if (v29 != v28) {
        self->mUnkE8 = v28;
        if (!(v29 == 0)) {
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            ((void (*)(u64))v31)(v29);
            u64 v32 = At<u64>(frame, 0x30);
            if (!(v32 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x8);
                ((void (*)(u64))v34)(v32);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x3, 0x0, (frame + 0x0)));
    u64 v35 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v36 = self->mUnkF0;
    if (v36 != v35) {
        self->mUnkF0 = v35;
        if (!(v36 == 0)) {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
            u64 v39 = At<u64>(frame, 0x30);
            if (!(v39 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x8);
                ((void (*)(u64))v41)(v39);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x4, 0x0, (frame + 0x0)));
    u64 v42 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v43 = self->mUnkF8;
    if (v43 != v42) {
        self->mUnkF8 = v42;
        if (!(v43 == 0)) {
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x8);
            ((void (*)(u64))v45)(v43);
            u64 v46 = At<u64>(frame, 0x30);
            if (!(v46 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                ((void (*)(u64))v48)(v46);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x5, 0x0, (frame + 0x0)));
    u64 v49 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v50 = self->mUnk100;
    if (v50 != v49) {
        self->mUnk100 = v49;
        if (!(v50 == 0)) {
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(v50);
            u64 v53 = At<u64>(frame, 0x30);
            if (!(v53 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v54 = At<u64>((void*)v53, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x8);
                ((void (*)(u64))v55)(v53);
            }
        }
    }
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C094C0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x30)) Result(Fn_AddListCallback((u8*)v6 + 0x88, 0x6, 0x0, (frame + 0x0)));
    u64 v56 = At<u64>(frame, 0x30);
    At<u64>(frame, 0x30) = 0x0;
    u64 v57 = self->mUnk108;
    if (v57 != v56) {
        self->mUnk108 = v56;
        if (!(v57 == 0)) {
            u64 v58 = At<u64>((void*)v57, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x8);
            ((void (*)(u64))v59)(v57);
            u64 v60 = At<u64>(frame, 0x30);
            if (!(v60 == 0)) {
                At<u64>(frame, 0x30) = 0x0;
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                ((void (*)(u64))v62)(v60);
            }
        }
    }
    u64 v63 = At<u64>((void*)v2, 0x2E8);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100F76660;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_CallbackHolder62E2A8_AddCallback(v63, (frame + 0x0));
    u32 v64 = self->mUnk124;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v64, 0x228A335Du);
    if (ent0) {
        u64 v65 = (u64)ent0;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710088B9B4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x30)) Result(Fn_CallbackOwner5DC6CC_AddCallback(v65, (frame + 0x0)));
        u64 v70 = At<u64>(frame, 0x30);
        At<u64>(frame, 0x30) = 0x0;
        u64 v71 = self->mUnkD0;
        if (v71 != v70) {
            self->mUnkD0 = v70;
            if (!(v71 == 0)) {
                u64 v72 = At<u64>((void*)v71, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x8);
                ((void (*)(u64))v73)(v71);
                u64 v74 = At<u64>(frame, 0x30);
                if (!(v74 == 0)) {
                    At<u64>(frame, 0x30) = 0x0;
                    u64 v75 = At<u64>((void*)v74, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    ((void (*)(u64))v76)(v74);
                }
            }
        }
    }
    At<void*>(frame, 0x30) = self;
    At<void*>(frame, 0x38) = G_7100F7672C;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v2 + 0x348, 0x4F4C, (frame + 0x30)));
    At<void*>(frame, 0x30) = self;
    At<void*>(frame, 0x38) = G_7100F7677C;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v2 + 0x348, 0x4F4D, (frame + 0x30)));
}
