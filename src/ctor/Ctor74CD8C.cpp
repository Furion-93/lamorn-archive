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

extern u8 G_710011E2DC[] __asm__("g_710011E2DC");
extern u8 G_7100913DBC[] __asm__("g_7100913DBC");
extern u8 G_7100CCDE9C[] __asm__("g_7100CCDE9C");
extern u8 G_7100CCE0DC[] __asm__("g_7100CCE0DC");
extern u8 G_7100CCE210[] __asm__("g_7100CCE210");
extern u8 G_7100CCE3C8[] __asm__("g_7100CCE3C8");
extern u8 G_7100CCE468[] __asm__("g_7100CCE468");
extern u8 G_7101240398[] __asm__("g_7101240398");
extern u32 G_7101A0A588 __asm__("g_7101A0A588");
extern u32 G_7101A0A58C __asm__("g_7101A0A58C");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074D280(void*, u64, u64) __asm__("Fn_710074D280") NOCAPTURE;
u64 Fn_710074D340(void*) __asm__("Fn_710074D340") NOCAPTURE;
Result Fn_710074D384(u64, void*) __asm__("Fn_710074D384") NOCAPTURE;
void Fn_710074D38C(void*, u64, void*) __asm__("Fn_710074D38C") NOCAPTURE;
u64 Fn_710074D548(void*, u64) __asm__("Fn_710074D548");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_71007BF910(u64, u64, void*) __asm__("Fn_71007BF910") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
Result Fn_CallbackOwner59B850_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner59B85011AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6B7884_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B788411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_HandleOwner59B7CC_Resolve(u64, void*) __asm__("_ZN17HandleOwner59B7CC7ResolveEP11EntityWorld");
void Fn_OptAssetPair61FA28_MoveFrom(void*, void*) __asm__("_ZN18OptAssetPair61FA288MoveFromEPS_") NOCAPTURE;

struct Obj74CD8C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Init74CD8C(Obj74CD8C* self, u8* a1);

// 0x710074CD8C
u64 Init74CD8C(Obj74CD8C* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710011E2DC;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x0)) Result(Fn_710074EA38((u8*)v0 + 0x48, (frame + 0x20)));
    u64 v1 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v2 = self->mUnk60;
    if (v2 != v1) {
        self->mUnk60 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x0);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCDE9C;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_71003E6A4C(r3, (frame + 0x20)));
        u64 v9 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v10 = self->mUnk38;
        if (v10 != v9) {
            self->mUnk38 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x0);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100913DBC;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_71008C1F44(r3, (frame + 0x20)));
        u64 v16 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v17 = self->mUnk40;
        if (v17 != v16) {
            self->mUnk40 = v16;
            if (!(v17 == 0)) {
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
                u64 v20 = At<u64>(frame, 0x0);
                if (!(v20 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                }
            }
        }
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE0DC;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71008A3E60(r3, 0xA81388FA, (frame + 0x20));
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE0DC;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71008A3E60(r3, 0x23DB100, (frame + 0x20));
    }
    u32 v23 = G_7101A0A588;
    u64 r12 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v23);
    if (!(r12 == 0)) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE210;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_7100619D7C(r12, (frame + 0x20)));
        u64 v24 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v25 = self->mUnk48;
        if (v25 != v24) {
            self->mUnk48 = v24;
            if (!(v25 == 0)) {
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
                u64 v28 = At<u64>(frame, 0x0);
                if (!(v28 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
            }
        }
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE0DC;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71007BF910(r12, 0xB0D00BCB, (frame + 0x20));
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE0DC;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71007BF910(r12, 0x45B9ACB9, (frame + 0x20));
    }
    u32 v31 = G_7101A0A58C;
    u64 r18 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v31);
    if (!(r18 == 0)) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CCE3C8;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_7100619D7C(r18, (frame + 0x20)));
        u64 v32 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v33 = self->mUnk50;
        if (v33 != v32) {
            self->mUnk50 = v32;
            if (!(v33 == 0)) {
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x8);
                ((void (*)(u64))v35)(v33);
                u64 v36 = At<u64>(frame, 0x0);
                if (!(v36 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    ((void (*)(u64))v38)(v36);
                }
            }
        }
    }
    u64 v39 = self->mUnk20;
    u64 r22 = Fn_FindEntity53E2F0(v39, a1);
    if (!(r22 == 0)) {
        At<void*>(frame, 0x60) = self;
        At<void*>(frame, 0x68) = G_7100CCE468;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        new ((frame + 0x20)) Result(Fn_CallbackOwner6B7884_AddCallback(r22, (frame + 0x60)));
        u64 v40 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x20) = 0x0;
        u64 v41 = self->mUnk58;
        if (v41 != v40) {
            self->mUnk58 = v40;
            if (!(v41 == 0)) {
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                ((void (*)(u64))v43)(v41);
                u64 v44 = At<u64>(frame, 0x20);
                if (!(v44 == 0)) {
                    At<u64>(frame, 0x20) = 0x0;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    ((void (*)(u64))v46)(v44);
                }
            }
        }
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v47 = At<u64>((void*)t0, 0x0);
    u64 r26 = Fn_HandleOwner59B7CC_Resolve(v47, a1);
    if (!(r26 == 0)) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7101240398;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_CallbackOwner59B850_AddCallback(r26, (frame + 0x20)));
        u64 v48 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v49 = self->mUnk68;
        if (v49 != v48) {
            self->mUnk68 = v48;
            if (!(v49 == 0)) {
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x8);
                ((void (*)(u64))v51)(v49);
                u64 v52 = At<u64>(frame, 0x0);
                if (!(v52 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x8);
                    ((void (*)(u64))v54)(v52);
                }
            }
        }
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = (G_7101240398 + 0x10);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x0)) Result(Fn_710074D384(r26, (frame + 0x20)));
        u64 v55 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v56 = self->mUnk70;
        if (v56 != v55) {
            self->mUnk70 = v55;
            if (!(v56 == 0)) {
                u64 v57 = At<u64>((void*)v56, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x8);
                ((void (*)(u64))v58)(v56);
                u64 v59 = At<u64>(frame, 0x0);
                if (!(v59 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    ((void (*)(u64))v61)(v59);
                }
            }
        }
    }
    u64 v62 = self->mUnk30;
    u64 v63 = (u64)(s32)At<u32>((void*)v62, 0x18);
    u64 r33 = Fn_710074D548((u8*)self + 0x88, v63);
    u64 v64 = self->mUnk30;
    u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x18);
    u64 m103;
    if ((u32)v65 == 0) {
        m103 = r33;
    } else {
        u64 v66 = At<u64>((void*)v64, 0x20);
        u64 t1 = (u64)(v65 << 7);
        u64 t2 = (u64)(t1 - (v65 << 3));
        u64 m96;
        u64 l0 = v66;
        u64 l1 = t2;
        for (;;) {
            At<u8>(frame, 0x38) = 0x0;
            At<u8>(frame, 0x58) = 0x0;
            u64 v67 = At<u64>((void*)l0, 0x48);
            u64 v68 = At<u64>((void*)l0, 0x50);
            new ((frame + 0x0)) Result(Fn_710074D280(self, v67, v68));
            Fn_OptAssetPair61FA28_MoveFrom((frame + 0x20), (frame + 0x0));
            u32 v69 = (u32)At<u8>(frame, 0x18);
            if (!(v69 == 0)) {
                Fn_7100019F00((frame + 0x0));
            }
            u64 v70 = At<u64>((void*)l0, 0x58);
            u64 v71 = At<u64>((void*)l0, 0x60);
            new ((frame + 0x0)) Result(Fn_710074D280(self, v70, v71));
            Fn_OptAssetPair61FA28_MoveFrom((frame + 0x40), (frame + 0x0));
            u32 v72 = (u32)At<u8>(frame, 0x18);
            if (!(v72 == 0)) {
                Fn_7100019F00((frame + 0x0));
            }
            Fn_710074D38C((u8*)self + 0x88, l0, (frame + 0x20));
            u64 r41 = Fn_710074D340((frame + 0x20));
            u64 t3 = (u64)(l1 - 0x78ull);
            if (l1 != 0x78ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x78;
                u64 nl1 = t3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m96 = r41;
                break;
            }
        }
        m103 = m96;
    }
    return m103;
}
