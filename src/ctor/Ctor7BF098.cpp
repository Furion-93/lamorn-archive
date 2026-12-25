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

extern u8 G_710020CDB8[] __asm__("g_710020CDB8");
extern u8 G_710059BCEC[] __asm__("g_710059BCEC");
extern u8 G_71005C9A24[] __asm__("g_71005C9A24");
extern u8 G_7100CAF4D8[] __asm__("g_7100CAF4D8");
extern u8 G_7100CAF690[] __asm__("g_7100CAF690");
extern u8 G_7100CAF7A0[] __asm__("g_7100CAF7A0");
extern u8 G_710120FB64[] __asm__("g_710120FB64");
extern u8 G_71012103FC[] __asm__("g_71012103FC");
extern u8 G_7101210434[] __asm__("g_7101210434");
extern u8 G_71019E9AD0[] __asm__("g_71019E9AD0") __attribute__((aligned(8)));
extern u8 G_71019E9ADC[] __asm__("g_71019E9ADC") __attribute__((aligned(4)));
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
u64 Fn_7100417CFC(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u32 Fn_7100611010() __asm__("Fn_7100611010");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
void Fn_710068EBC0(void*, void*) __asm__("Fn_710068EBC0");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_71007BF910(u64, u64, void*) __asm__("Fn_71007BF910");
Result Fn_71007BF9E0(u64, void*) __asm__("Fn_71007BF9E0");
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntityOnce8368A0(u64, void*) __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");
void Fn_Obj7A5630_Link(void*, void*) __asm__("_ZN9Obj7A56304LinkEP10Node7A5630");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj7BF098 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x38];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x48];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
};

void Init7BF098(Obj7BF098* self, u8* a1);

// 0x71007BF098
void Init7BF098(Obj7BF098* self, u8* a1) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_710120FB64;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    new ((loc38 + 0x0)) Result(Fn_710074EA38((u8*)v0 + 0x48, (loc0 + 0x0)));
    u64 v1 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v2 = self->mUnk98;
    if (v2 != v1) {
        self->mUnk98 = v1;  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
            u64 v5 = At<u64>(loc38, 0x0);  // cold
            if (!(v5 == 0)) {  // cold
                At<u64>(loc38, 0x0) = 0x0;  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64))v7)(v5);  // cold
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710020CDB8;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71008C1F4C(r3, (loc0 + 0x0)));
        u64 v9 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v10 = self->mUnk88;
        if (v10 != v9) {
            self->mUnk88 = v9;  // cold
            if (!(v10 == 0)) {  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                ((void (*)(u64))v12)(v10);  // cold
                u64 v13 = At<u64>(loc38, 0x0);  // cold
                if (!(v13 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CAF4D8;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71003E6A4C(r3, (loc0 + 0x0)));
        u64 v16 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v17 = self->mUnk80;
        if (v17 != v16) {
            self->mUnk80 = v16;  // cold
            if (!(v17 == 0)) {  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
                u64 v20 = At<u64>(loc38, 0x0);  // cold
                if (!(v20 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    ((void (*)(u64))v22)(v20);  // cold
                }
            }
        }
        u64 r10 = Fn_710040DB28(r3);
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71012103FC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_710040DFB0(r10, (loc0 + 0x0)));
        u64 v23 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v24 = self->mUnkA8;
        if (v24 != v23) {
            self->mUnkA8 = v23;  // cold
            if (!(v24 == 0)) {  // cold
                u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                ((void (*)(u64))v26)(v24);  // cold
                u64 v27 = At<u64>(loc38, 0x0);  // cold
                if (!(v27 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v28 = At<u64>((void*)v27, 0x0);  // cold
                    u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                    ((void (*)(u64))v29)(v27);  // cold
                }
            }
        }
    }
    u32 v30 = At<u32>(G_71019E9ADC, 0);
    u64 r14 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v30);
    if (!(r14 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CAF690;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_7100619D7C(r14, (loc0 + 0x0)));
        u64 v31 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v32 = self->mUnkB8;
        if (v32 != v31) {
            self->mUnkB8 = v31;  // cold
            if (!(v32 == 0)) {  // cold
                u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                ((void (*)(u64))v34)(v32);  // cold
                u64 v35 = At<u64>(loc38, 0x0);  // cold
                if (!(v35 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                    u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                    ((void (*)(u64))v37)(v35);  // cold
                }
            }
        }
    }
    u64 v38 = self->mUnk20;
    u64 r18 = Fn_FindEntityOnce8368A0(v38, a1);
    if (!(r18 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7101210434;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71007BF9E0(r18, (loc0 + 0x0)));
        u64 v39 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v40 = self->mUnkB0;
        if (v40 != v39) {
            self->mUnkB0 = v39;  // cold
            if (!(v40 == 0)) {  // cold
                u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                ((void (*)(u64))v42)(v40);  // cold
                u64 v43 = At<u64>(loc38, 0x0);  // cold
                if (!(v43 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                    u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                    ((void (*)(u64))v45)(v43);  // cold
                }
            }
        }
    }
    u32 v46 = At<u32>(G_71019E9AD0, 0);
    u64 r22 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v46);
    if (!(r22 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CAF7A0;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_7100619D7C(r22, (loc0 + 0x0)));
        u64 v47 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v48 = self->mUnk90;
        if (v48 != v47) {
            self->mUnk90 = v47;  // cold
            if (!(v48 == 0)) {  // cold
                u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                ((void (*)(u64))v50)(v48);  // cold
                u64 v51 = At<u64>(loc38, 0x0);  // cold
                if (!(v51 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v52 = At<u64>((void*)v51, 0x0);  // cold
                    u64 v53 = At<u64>((void*)v52, 0x8);  // cold
                    ((void (*)(u64))v53)(v51);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x948C8D5E, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x13E8D597, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x48F4646C, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x6FE47F53, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x960B102, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xEEBDCF2D, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x19D35502, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x66606B30, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xC6D3EA83, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xCD8A97B8, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xE7DFA2C7, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xE8829CEF, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xE181FD5C, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xF0225FFD, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x76964B29, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x13758193, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x773E7950, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x7349F025, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xA013AB47, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0x92CDD2C7, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710059BCEC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71007BF910(r22, 0xFDC0B0D8, (loc0 + 0x0));
    }
    u64 v54 = self->mUnk20;
    u64 r47 = Fn_FindEntity4758B0(v54, a1);
    if (!(r47 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = (G_7101210434 + 0x8);
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71003AFF20(r47, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71005C9A24;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r47, (loc0 + 0x0));
    }
    u64 v55 = self->mUnk30;
    u64 v56 = At<u64>(a1, 0x6F0288);
    u64 v57 = At<u64>(a1, 0x6F0290);
    new ((loc0 + 0x0)) Result(Fn_71003B8780(v56, v57, (u8*)v55 + 0x370, self));
    u64 v58 = self->mUnk158;
    u64 v59 = At<u64>(loc0, 0x10);
    if (v58 != v59) {
        u64 v60 = self->mUnk160;  // cold
        u32 m66;  // cold
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m66 = t1;  // cold
        if ((s32)m66 <= (s32)0x0u) {  // cold
            u64 v61 = self->mUnk160;  // cold
            u64 v62 = At<u64>((void*)v61, 0x0);  // cold
            u64 v63 = At<u64>((void*)v62, 0x8);  // cold
            ((void (*)(u64))v63)(v61);  // cold
        }
        u64 v64 = At<u64>(loc0, 0x10);  // cold
        u64 v65 = At<u64>(loc0, 0x18);  // cold
        self->mUnk158 = v64;  // cold
        self->mUnk160 = v65;  // cold
        __atomic_add_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u64 v66 = self->mUnk168;
    u64 v67 = At<u64>(loc0, 0x0);
    if (v66 != v67) {
        u64 v68 = self->mUnk170;  // cold
        u32 m72;  // cold
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m72 = t9;  // cold
        if ((s32)m72 <= (s32)0x0u) {  // cold
            u64 v69 = self->mUnk170;  // cold
            u64 v70 = At<u64>((void*)v69, 0x0);  // cold
            u64 v71 = At<u64>((void*)v70, 0x8);  // cold
            ((void (*)(u64))v71)(v69);  // cold
        }
        u64 v72 = At<u64>(loc0, 0x0);  // cold
        u64 v73 = At<u64>(loc0, 0x8);  // cold
        self->mUnk168 = v72;  // cold
        self->mUnk170 = v73;  // cold
        __atomic_add_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    At<u64>(loc38, 0x0) = 0x200000003;
    u64 v74 = At<u64>((void*)v55, 0x350);
    if (v74 == 0) {
        u64 v75 = At<u64>((void*)v55, 0x358);  // cold
        if (v75 != 0) {  // cold
            u64 v76 = self->mUnk20;  // cold
            u64 r53 = Fn_710049BE64(v76);  // cold
            u32 r54 = Fn_7100611010();  // cold
            u64 r55 = Fn_7100417CFC((u8*)v55 + 0x350, r53, (loc38 + 0x0), 0x0, 0x0, 0x0, (u64)r54, 0.0f);  // cold
            u64 v77 = self->mUnk178;  // cold
            if (v77 != r55) {  // cold
                self->mUnk178 = r55;  // cold
                if (!(v77 == 0)) {  // cold
                    u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                    u64 v79 = At<u64>((void*)v78, 0x8);  // cold
                    ((void (*)(u64))v79)(v77);  // cold
                }
            }
        }
    } else {
        u64 v80 = self->mUnk20;
        u64 r57 = Fn_710049BE64(v80);
        u32 r58 = Fn_7100611010();
        u64 r59 = Fn_7100417CFC((u8*)v55 + 0x350, r57, (loc38 + 0x0), 0x0, 0x0, 0x0, (u64)r58, 0.0f);
        u64 v81 = self->mUnk178;
        if (v81 != r59) {
            self->mUnk178 = r59;  // cold
            if (!(v81 == 0)) {  // cold
                u64 v82 = At<u64>((void*)v81, 0x0);  // cold
                u64 v83 = At<u64>((void*)v82, 0x8);  // cold
                ((void (*)(u64))v83)(v81);  // cold
            }
        }
    }
    u64 v84 = At<u64>((void*)v55, 0x360);
    if (v84 == 0) {
        u64 v85 = At<u64>((void*)v55, 0x368);  // cold
        if (v85 != 0) {  // cold
            u64 v86 = self->mUnk20;  // cold
            u64 r61 = Fn_710049BE64(v86);  // cold
            u32 r62 = Fn_7100611010();  // cold
            u64 r63 = Fn_7100417CFC((u8*)v55 + 0x360, r61, (loc38 + 0x0), 0x0, 0x0, 0x0, (u64)r62, 0.0f);  // cold
            u64 v87 = self->mUnk180;  // cold
            if (v87 != r63) {  // cold
                self->mUnk180 = r63;  // cold
                if (!(v87 == 0)) {  // cold
                    u64 v88 = At<u64>((void*)v87, 0x0);  // cold
                    u64 v89 = At<u64>((void*)v88, 0x8);  // cold
                    ((void (*)(u64))v89)(v87);  // cold
                }
            }
        }
    } else {
        u64 v90 = self->mUnk20;
        u64 r65 = Fn_710049BE64(v90);
        u32 r66 = Fn_7100611010();
        u64 r67 = Fn_7100417CFC((u8*)v55 + 0x360, r65, (loc38 + 0x0), 0x0, 0x0, 0x0, (u64)r66, 0.0f);
        u64 v91 = self->mUnk180;
        if (v91 != r67) {
            self->mUnk180 = r67;  // cold
            if (!(v91 == 0)) {  // cold
                u64 v92 = At<u64>((void*)v91, 0x0);  // cold
                u64 v93 = At<u64>((void*)v92, 0x8);  // cold
                ((void (*)(u64))v93)(v91);  // cold
            }
        }
    }
    u64 v94 = self->mUnk20;
    u64 v95 = At<u64>((void*)v94, 0x90);
    Fn_71001C2404((u8*)v95 + 0x2C0, (u8*)self + 0x40);
    u64 v96 = self->mUnk48;
    if (!(v96 == 0)) {
        u32 v97 = (u32)self->mUnk1C;
        u32 t16 = (u32)(v97 & 0xF8u);
        u64 v98 = At<u64>((void*)v96, 0x0);
        u32 t17 = (u32)((t16 == 0xD8u) ? 1 : 0);
        u64 v99 = At<u64>((void*)v98, 0x10);
        ((void (*)(u64, void*, u64))v99)(v96, (u8*)self + 0x40, (u64)t17);
    }
    Fn_710068EBC0(self, (u8*)self + 0x100);
    u64 v100 = self->mUnk108;
    if (!(v100 == 0)) {
        u32 v101 = (u32)self->mUnk1C;
        u32 t18 = (u32)(v101 & 0xF8u);
        u64 v102 = At<u64>((void*)v100, 0x0);
        u32 t19 = (u32)((t18 == 0xD8u) ? 1 : 0);
        u64 v103 = At<u64>((void*)v102, 0x10);
        ((void (*)(u64, void*, u64))v103)(v100, (u8*)self + 0x100, (u64)t19);
    }
    Fn_Obj7A5630_Link(self, (u8*)self + 0xC0);
    u64 v104 = self->mUnkC8;
    if (!(v104 == 0)) {
        u32 v105 = (u32)self->mUnk1C;
        u32 t20 = (u32)(v105 & 0xF8u);
        u64 v106 = At<u64>((void*)v104, 0x0);
        u32 t21 = (u32)((t20 == 0xD8u) ? 1 : 0);
        u64 v107 = At<u64>((void*)v106, 0x10);
        ((void (*)(u64, void*, u64))v107)(v104, (u8*)self + 0xC0, (u64)t21);
    }
    Fn_TwoRefs5AD400_Release((loc0 + 0x0));
}
