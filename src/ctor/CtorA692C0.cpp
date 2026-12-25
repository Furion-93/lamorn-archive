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

extern u8 G_7100245FE0[] __asm__("g_7100245FE0");
extern u8 G_7100347634[] __asm__("g_7100347634");
extern u8 G_7100CACAE4[] __asm__("g_7100CACAE4");
extern u8 G_7101206224[] __asm__("g_7101206224");
extern u8 G_71012073E8[] __asm__("g_71012073E8");
extern u8 G_710120743C[] __asm__("g_710120743C");
extern u8 G_710120749C[] __asm__("g_710120749C");
extern u8 G_71013B5112[] __asm__("g_71013B5112");  // "StrafingAngleGrid"
extern u8 G_71013BD92E[] __asm__("g_71013BD92E");  // "AimLeanGrid"
extern u8 G_71013D178C[] __asm__("g_71013D178C") __attribute__((aligned(4)));
u64 Fn_7100216C04(u64) __asm__("Fn_7100216C04");
u64 Fn_7100216C10(u64, void*, f32) __asm__("Fn_7100216C10");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
Result Fn_7100569364() __asm__("Fn_7100569364");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC");
Result Fn_7100A697BC(u64, void*) __asm__("Fn_7100A697BC");
Result Fn_7100A697C4(void*, void*) __asm__("Fn_7100A697C4");
Result Fn_7100A698F0(u64, void*) __asm__("Fn_7100A698F0");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u32 Fn_FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(void*) __asm__("_Z20MakeHashedCStr6D7B60PKc");

struct ObjA692C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x2B8];
    u32 mUnk320;  // 0x320
    u32 mUnk324;  // 0x324
    u8 mPad328[0x1C];
    u32 mUnk344;  // 0x344
    u32 mUnk348;  // 0x348
};

u64 InitA692C0(ObjA692C0* self, u8* a1);

// 0x7100A692C0
u64 InitA692C0(ObjA692C0* self, u8* a1) {
    alignas(16) u8 loc40[0x80];
    alignas(8) u8 loc38[0x8];
    alignas(8) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_7100CACAE4;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        new ((loc40 + 0x48)) Result(Fn_71003E6A4C(r0, (loc40 + 0x0)));
        u64 v1 = At<u64>(loc40, 0x48);
        At<u64>(loc40, 0x48) = 0x0;
        u64 v2 = self->mUnk38;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk38 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc40, 0x48);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc40, 0x48) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        u64 r4 = Fn_7100216C04(r0);
        u64 v8 = At<u64>((void*)r4, 0x8);
        new ((loc40 + 0x48)) Result(Fn_7100569364());
        new ((loc38 + 0x0)) Result(Fn_7100569364());
        new ((loc30 + 0x0)) Result(Fn_7100569364());
        new ((loc28 + 0x0)) Result(Fn_7100569364());
        new ((loc20 + 0x0)) Result(Fn_7100569364());
        new ((loc18 + 0x0)) Result(Fn_7100569364());
        new ((loc10 + 0x0)) Result(Fn_7100569364());
        new ((loc8 + 0x0)) Result(Fn_7100569364());
        u32 v9 = At<u32>(loc40, 0x48);
        u32 v10 = At<u32>(loc40, 0x4C);
        At<u32>(loc40, 0x8) = v9;
        At<u32>(loc40, 0xC) = v10;
        u32 v11 = At<u32>(loc38, 0x0);
        u32 v12 = At<u32>(loc38, 0x4);
        At<u32>(loc40, 0x10) = v11;
        At<u32>(loc40, 0x14) = v12;
        u32 v13 = At<u32>(loc30, 0x0);
        u32 v14 = At<u32>(loc30, 0x4);
        At<u32>(loc40, 0x18) = v13;
        At<u32>(loc40, 0x1C) = v14;
        u32 v15 = At<u32>(loc28, 0x0);
        u32 v16 = At<u32>(loc28, 0x4);
        At<u32>(loc40, 0x20) = v15;
        At<u32>(loc40, 0x24) = v16;
        u32 v17 = At<u32>(loc20, 0x0);
        u32 v18 = At<u32>(loc20, 0x4);
        At<u32>(loc40, 0x28) = v17;
        At<u32>(loc40, 0x2C) = v18;
        u32 v19 = At<u32>(loc18, 0x0);
        u32 v20 = At<u32>(loc18, 0x4);
        At<u32>(loc40, 0x30) = v19;
        At<u32>(loc40, 0x34) = v20;
        u32 v21 = At<u32>(loc10, 0x0);
        u32 v22 = At<u32>(loc10, 0x4);
        At<u32>(loc40, 0x38) = v21;
        At<u32>(loc40, 0x3C) = v22;
        u32 v23 = At<u32>(loc8, 0x0);
        u32 v24 = At<u32>(loc8, 0x4);
        At<u32>(loc40, 0x40) = v23;
        At<u32>(loc40, 0x44) = v24;
        At<u32>(loc40, 0x0) = 0xA3B54526;
        At<u32>(loc40, 0x4) = 0x8;
        u64 r13 = Fn_7100216C10(v8, (loc40 + 0x0), 100.0f);
        u64 t0 = (u64)(r13 >> 32);
        if (!((u32)((u32)t0 + 0x1u) == 0)) {
            self->mUnk320 = (u32)t0;
        }
        new ((loc40 + 0x48)) Result(Fn_7100569364());
        new ((loc38 + 0x0)) Result(Fn_7100569364());
        new ((loc30 + 0x0)) Result(Fn_7100569364());
        new ((loc28 + 0x0)) Result(Fn_7100569364());
        new ((loc20 + 0x0)) Result(Fn_7100569364());
        new ((loc18 + 0x0)) Result(Fn_7100569364());
        new ((loc10 + 0x0)) Result(Fn_7100569364());
        new ((loc8 + 0x0)) Result(Fn_7100569364());
        u32 v25 = At<u32>(loc40, 0x48);
        u32 v26 = At<u32>(loc40, 0x4C);
        At<u32>(loc40, 0x8) = v25;
        At<u32>(loc40, 0xC) = v26;
        u32 v27 = At<u32>(loc38, 0x0);
        u32 v28 = At<u32>(loc38, 0x4);
        At<u32>(loc40, 0x10) = v27;
        At<u32>(loc40, 0x14) = v28;
        u32 v29 = At<u32>(loc30, 0x0);
        u32 v30 = At<u32>(loc30, 0x4);
        At<u32>(loc40, 0x18) = v29;
        At<u32>(loc40, 0x1C) = v30;
        u32 v31 = At<u32>(loc28, 0x0);
        u32 v32 = At<u32>(loc28, 0x4);
        At<u32>(loc40, 0x20) = v31;
        At<u32>(loc40, 0x24) = v32;
        u32 v33 = At<u32>(loc20, 0x0);
        u32 v34 = At<u32>(loc20, 0x4);
        At<u32>(loc40, 0x28) = v33;
        At<u32>(loc40, 0x2C) = v34;
        u32 v35 = At<u32>(loc18, 0x0);
        u32 v36 = At<u32>(loc18, 0x4);
        At<u32>(loc40, 0x30) = v35;
        At<u32>(loc40, 0x34) = v36;
        u32 v37 = At<u32>(loc10, 0x0);
        u32 v38 = At<u32>(loc10, 0x4);
        At<u32>(loc40, 0x38) = v37;
        At<u32>(loc40, 0x3C) = v38;
        u32 v39 = At<u32>(loc8, 0x0);
        u32 v40 = At<u32>(loc8, 0x4);
        At<u32>(loc40, 0x40) = v39;
        At<u32>(loc40, 0x44) = v40;
        At<u32>(loc40, 0x0) = 0xC4EDB1D7;
        At<u32>(loc40, 0x4) = 0x8;
        u64 r22 = Fn_7100216C10(v8, (loc40 + 0x0), 100.0f);
        u64 t1 = (u64)(r22 >> 32);
        if (!((u32)((u32)t1 + 0x1u) == 0)) {
            self->mUnk324 = (u32)t1;
        }
        new ((loc40 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013B5112));
        u32 r24 = Fn_LookupByKind64DB7C(v8, (loc40 + 0x0), 0x3);
        self->mUnk344 = r24;
        Fn_710041D920((loc40 + 0x0));
        new ((loc40 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(G_71013BD92E));
        u32 r27 = Fn_LookupByKind64DB7C(v8, (loc40 + 0x0), 0x3);
        self->mUnk348 = r27;
        Fn_710041D920((loc40 + 0x0));
    }
    u64 v41 = self->mUnk20;
    u64 r29 = Fn_FindEntity4EA1F0(v41, a1);
    if (!(r29 == 0)) {
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_7101206224;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        new ((loc40 + 0x48)) Result(Fn_7100A698F0(r29, (loc40 + 0x0)));
        u64 v42 = At<u64>(loc40, 0x48);
        At<u64>(loc40, 0x48) = 0x0;
        u64 v43 = self->mUnk40;
        if ((u8*)v43 != (u8*)v42) {
            self->mUnk40 = v42;  // cold
            if (!(v43 == 0)) {  // cold
                u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                ((void (*)(u64))v45)(v43);  // cold
                u64 v46 = At<u64>(loc40, 0x48);  // cold
                if (!(v46 == 0)) {  // cold
                    At<u64>(loc40, 0x48) = 0x0;  // cold
                    u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                    u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                    ((void (*)(u64))v48)(v46);  // cold
                }
            }
        }
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_7100347634;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        new ((loc40 + 0x48)) Result(Fn_71006C5CEC(r29, (loc40 + 0x0)));
        u64 v49 = At<u64>(loc40, 0x48);
        At<u64>(loc40, 0x48) = 0x0;
        u64 v50 = self->mUnk48;
        if ((u8*)v50 != (u8*)v49) {
            self->mUnk48 = v49;  // cold
            if (!(v50 == 0)) {  // cold
                u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                ((void (*)(u64))v52)(v50);  // cold
                u64 v53 = At<u64>(loc40, 0x48);  // cold
                if (!(v53 == 0)) {  // cold
                    At<u64>(loc40, 0x48) = 0x0;  // cold
                    u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                    u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                    ((void (*)(u64))v55)(v53);  // cold
                }
            }
        }
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_7100245FE0;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        new ((loc40 + 0x48)) Result(Fn_7100A697BC(r29, (loc40 + 0x0)));
        u64 v56 = At<u64>(loc40, 0x48);
        At<u64>(loc40, 0x48) = 0x0;
        u64 v57 = self->mUnk50;
        if ((u8*)v57 != (u8*)v56) {
            self->mUnk50 = v56;  // cold
            if (!(v57 == 0)) {  // cold
                u64 v58 = At<u64>((void*)v57, 0x0);  // cold
                u64 v59 = At<u64>((void*)v58, 0x8);  // cold
                ((void (*)(u64))v59)(v57);  // cold
                u64 v60 = At<u64>(loc40, 0x48);  // cold
                if (!(v60 == 0)) {  // cold
                    At<u64>(loc40, 0x48) = 0x0;  // cold
                    u64 v61 = At<u64>((void*)v60, 0x0);  // cold
                    u64 v62 = At<u64>((void*)v61, 0x8);  // cold
                    ((void (*)(u64))v62)(v60);  // cold
                }
            }
        }
    }
    u64 v63 = self->mUnk20;
    u64 r39 = Fn_FindEntity53E2F0(v63, a1);
    void* m56;
    if (r39 == 0) {
        m56 = a1;
    } else {
        u64 t2 = (u64)(a1) + 0x6F02B8ull;
        u64 v64 = At<u64>((void*)t2, 0x0);
        if (!(v64 == 0)) {
            u32 v65 = At<u32>((void*)r39, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v64, v65);
            if (rec0) {
                u64 v66 = (u64)rec0;
                u32 v68 = At<u32>(G_71013D178C, 0);
                u32 r40 = Fn_FindLinkedTarget0A6F8C(r39, (u8*)a1 + 0x38, (u64)v68);
                if (!((u32)(r40 + 0x1u) == 0)) {
                    u32 t5 = (u32)(r40 & 0x1FFFFu);
                    u64 t6 = (u64)((u64)(u64)a1 + ((u64)(u32)t5 << 4));
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v69 = At<u64>((void*)t7, 0x0);
                    if (!(v69 == 0)) {
                        u32 v70 = At<u32>((void*)v69, 0x18);
                        if (!(v70 != r40)) {
                            u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                            u32 t8 = (u32)(v71 & 0x6u);
                            if (!(t8 != 0x2u)) {
                                u64 v72 = At<u64>((void*)v69, 0x0);
                                u64 v73 = At<u64>((void*)v72, 0x10);
                                u32 r41 = ((u32 (*)(u64))v73)(v69);
                                if (!(r41 != 0x1A4117ABu)) {
                                    At<u8>((void*)v69, 0x15C) = 0x0;
                                }
                            }
                        }
                    }
                }
            }
        }
        m56 = a1;
    }
    u64 v74 = self->mUnk20;
    u64 r42 = Fn_FindEntity4758B0(v74, m56);
    if (!(r42 == 0)) {
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_71012073E8;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        Fn_71003AFF20(r42, (loc40 + 0x0));
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_710120743C;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r42, (loc40 + 0x0));
    }
    u64 v75 = self->mUnk20;
    u64 r45 = Fn_FindEntity67D918(v75, m56);
    u64 m61;
    if (r45 == 0) {
        m61 = r45;
    } else {
        At<void*>(loc40, 0x0) = self;
        At<void*>(loc40, 0x8) = G_710120749C;
        At<u64>(loc40, 0x10) = 0x0;
        At<u64>(loc40, 0x18) = 0x0;
        new ((loc40 + 0x48)) Result(Fn_7100A697C4((u8*)r45 + 0x8E0, (loc40 + 0x0)));
        u64 v76 = At<u64>(loc40, 0x48);
        u64 v77 = self->mUnk60;
        u64 m60;
        if ((u8*)v77 != (u8*)v76) {
            self->mUnk60 = v76;  // cold
            u64 m59;  // cold
            if (v77 == 0) {  // cold
                m59 = v77;  // cold
            } else {
                u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                u64 v79 = At<u64>((void*)v78, 0x8);  // cold
                u64 r47 = ((u64 (*)(u64))v79)(v77);  // cold
                m59 = r47;  // cold
            }
            m60 = m59;  // cold
        } else {
            m60 = v77;
        }
        m61 = m60;
    }
    return m61;
}
