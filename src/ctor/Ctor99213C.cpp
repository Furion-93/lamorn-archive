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

extern u8 G_710065F9FC[] __asm__("g_710065F9FC");
extern u8 G_7100971338[] __asm__("g_7100971338");
extern u8 G_7100B29400[] __asm__("g_7100B29400");
extern u8 G_7100CCC9B0[] __asm__("g_7100CCC9B0");
extern u8 G_7100CCCD44[] __asm__("g_7100CCCD44");
extern u8 G_7100CCCDEC[] __asm__("g_7100CCCDEC");
extern u8 G_7100CCD0CC[] __asm__("g_7100CCD0CC");
extern u8 G_710123C960[] __asm__("g_710123C960");
extern u8 G_710123CCC8[] __asm__("g_710123CCC8");
extern u8 G_710123CD2C[] __asm__("g_710123CD2C");
extern u8 G_710123D15C[] __asm__("g_710123D15C");
extern u8 G_7101A087F0[] __asm__("g_7101A087F0");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
u64 Fn_7100575B08(u64) __asm__("Fn_7100575B08");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u32) __asm__("Fn_710074EB60");
Result Fn_710087CAE4(u64, void*) __asm__("Fn_710087CAE4") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
void Fn_71009925BC(u64, void*) __asm__("Fn_71009925BC") NOCAPTURE;
void Fn_7100992624(void*, u64, void*) __asm__("Fn_7100992624") NOCAPTURE;
u64 Fn_7100992890(void*, u64) __asm__("Fn_7100992890");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Result Fn_LinkOwner881FE0_Append(u64, void*) __asm__("_ZN15LinkOwner881FE06AppendEPK8LinkItem") NOCAPTURE;

struct Obj99213C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
};

u64 Init99213C(Obj99213C* self, u8* a1);

// 0x710099213C
u64 Init99213C(Obj99213C* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x28];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64, void*, u32))v4)(v2, (u8*)self + 0x40, 0x0);
    }
    u64 v5 = At<u64>(a1, 0x30);
    At<void*>(loc28, 0x8) = self;
    At<void*>(loc28, 0x10) = G_710123C960;
    At<u64>(loc28, 0x18) = 0x0;
    At<u64>(loc28, 0x20) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_710074EA38((u8*)v5 + 0x48, (loc28 + 0x8)));
    u64 v6 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v7 = self->mUnkE8;
    if (v7 != v6) {
        self->mUnkE8 = v6;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
            u64 v10 = At<u64>(loc8, 0x0);
            if (!(v10 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
            }
        }
    }
    u64 v13 = self->mUnk20;
    u64 r5 = Fn_FindEntity4EA0D0(v13, a1);
    if (!(r5 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100CCC9B0;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71003E6A4C(r5, (loc28 + 0x8)));
        u64 v14 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v15 = self->mUnkC0;
        if (v15 != v14) {
            self->mUnkC0 = v14;
            if (!(v15 == 0)) {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(loc8, 0x0);
                if (!(v18 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    ((void (*)(u64))v20)(v18);
                }
            }
        }
        u64 r9 = Fn_710040DB28(r5);
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100CCCD44;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_710040DFB0(r9, (loc28 + 0x8)));
        u64 v21 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v22 = self->mUnkD8;
        if (v22 != v21) {
            self->mUnkD8 = v21;
            if (!(v22 == 0)) {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(loc8, 0x0);
                if (!(v25 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                }
            }
        }
        u64 r13 = Fn_710040DB28(r5);
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100B29400;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_710087CAE4(r13, (loc28 + 0x8)));
        u64 v28 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v29 = self->mUnkE0;
        if (v29 != v28) {
            self->mUnkE0 = v28;
            if (!(v29 == 0)) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>(loc8, 0x0);
                if (!(v32 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    ((void (*)(u64))v34)(v32);
                }
            }
        }
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100971338;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        Fn_71008A3E60(r5, 0x3FC845EA, (loc28 + 0x8));
        u64 r18 = Fn_7100575B08(r5);
        u64 v35 = At<u64>((void*)r18, 0x8);
        u64 v36 = self->mUnk30;
        Fn_7100992624((loc28 + 0x8), v35, (u8*)v36 + 0x90);
        u64 v37 = At<u64>(loc28, 0x8);
        u64 v38 = At<u64>(loc28, 0x10);
        At<u64>(self, 0x20C) = v37;
        At<u64>(self, 0x214) = v38;
        u64 v39 = self->mUnk30;
        Fn_7100992624((loc28 + 0x8), v35, (u8*)v39 + 0xF8);
        u64 v40 = At<u64>(loc28, 0x8);
        u64 v41 = At<u64>(loc28, 0x10);
        At<u64>(self, 0x21C) = v40;
        At<u64>(self, 0x224) = v41;
    }
    u32 v42 = At<u32>(G_7101A087F0, 0);
    u64 r21 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v42);
    if (!(r21 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100CCCDEC;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_7100619D7C(r21, (loc28 + 0x8)));
        u64 v43 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v44 = self->mUnkC8;
        if (v44 != v43) {
            self->mUnkC8 = v43;
            if (!(v44 == 0)) {
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x8);
                ((void (*)(u64))v46)(v44);
                u64 v47 = At<u64>(loc8, 0x0);
                if (!(v47 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    ((void (*)(u64))v49)(v47);
                }
            }
        }
    }
    u32 v50 = At<u32>(G_7101A087F0, 0xC);
    u64 r25 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v50);
    if (!(r25 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_7100CCD0CC;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_7100619D7C(r25, (loc28 + 0x8)));
        u64 v51 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v52 = self->mUnkD0;
        if (v52 != v51) {
            self->mUnkD0 = v51;
            if (!(v52 == 0)) {
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                ((void (*)(u64))v54)(v52);
                u64 v55 = At<u64>(loc8, 0x0);
                if (!(v55 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    ((void (*)(u64))v57)(v55);
                }
            }
        }
    }
    u64 v58 = self->mUnk20;
    u64 r29 = Fn_7100992890(a1, v58);
    if (!(r29 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_710123CCC8;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        Fn_71009925BC(r29, (loc28 + 0x8));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710123CD2C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_LinkOwner881FE0_Append(r29, (loc8 + 0x0)));
        u64 v59 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v60 = self->mUnkF8;
        if (v60 != v59) {
            self->mUnkF8 = v59;
            if (!(v60 == 0)) {
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                ((void (*)(u64))v62)(v60);
                u64 v63 = At<u64>(loc28, 0x0);
                if (!(v63 == 0)) {
                    At<u64>(loc28, 0x0) = 0x0;
                    u64 v64 = At<u64>((void*)v63, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x8);
                    ((void (*)(u64))v65)(v63);
                }
            }
        }
    }
    u64 v66 = self->mUnk20;
    u64 r34 = Fn_FindEntity4758B0(v66, a1);
    if (!(r34 == 0)) {
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_710123D15C;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        Fn_71003AFF20(r34, (loc28 + 0x8));
        At<void*>(loc28, 0x8) = self;
        At<void*>(loc28, 0x10) = G_710065F9FC;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x20) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r34, (loc28 + 0x8));
    }
    u64 v67 = self->mUnk20;
    u64 v68 = At<u64>((void*)v67, 0x90);
    Fn_71001C2404((u8*)v68 + 0x7C0, (u8*)self + 0x80);
    u64 v69 = self->mUnk88;
    u64 m84;
    if (v69 == 0) {
        m84 = v69;
    } else {
        u64 v70 = At<u64>((void*)v69, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x10);
        u64 r38 = ((u64 (*)(u64, void*, u32))v71)(v69, (u8*)self + 0x80, 0x0);
        m84 = r38;
    }
    return m84;
}
