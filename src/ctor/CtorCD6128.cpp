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

extern u8 G_7100219200[] __asm__("g_7100219200");
extern u8 G_710027CFA4[] __asm__("g_710027CFA4");
extern u8 G_71006AC6C4[] __asm__("g_71006AC6C4");
extern u8 G_7100CD6444[] __asm__("g_7100CD6444");
extern u8 G_7100CD6674[] __asm__("g_7100CD6674");
extern u8 G_710125A4C0[] __asm__("g_710125A4C0");
extern u8 G_710125A544[] __asm__("g_710125A544");
extern u8 G_7101A1E2E8[] __asm__("g_7101A1E2E8") __attribute__((aligned(8)));
u64 Fn_7100216C10(u64, void*, f32) __asm__("Fn_7100216C10");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100569364() __asm__("Fn_7100569364");
u64 Fn_7100575B08(u64) __asm__("Fn_7100575B08");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38");
u64 Fn_71008820AC(void*, void*, u64) __asm__("Fn_71008820AC");
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C");
u64 Fn_7100A80228(u64, void*) __asm__("Fn_7100A80228");
void Fn_7100A802E4(u64, void*, u64) __asm__("Fn_7100A802E4");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Result Fn_LinkOwner881FE0_Append(u64, void*) __asm__("_ZN15LinkOwner881FE06AppendEPK8LinkItem");

struct ObjCD6128 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x88];
    u32 mUnkE0;  // 0xE0
};

u64 InitCD6128(ObjCD6128* self, u8* a1);

// 0x7100CD6128
u64 InitCD6128(ObjCD6128* self, u8* a1) {
    alignas(16) u8 loc30[0x80];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc30, 0x8) = self;
        At<void*>(loc30, 0x10) = G_710027CFA4;
        At<u64>(loc30, 0x18) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        new ((loc30 + 0x68)) Result(Fn_71008C1F4C(r0, (loc30 + 0x8)));
        u64 v1 = At<u64>(loc30, 0x68);
        At<u64>(loc30, 0x68) = 0x0;
        u64 v2 = self->mUnk40;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk40 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc30, 0x68);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc30, 0x68) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        At<void*>(loc30, 0x8) = self;
        At<void*>(loc30, 0x10) = G_7100CD6444;
        At<u64>(loc30, 0x18) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        new ((loc30 + 0x68)) Result(Fn_71003E6A4C(r0, (loc30 + 0x8)));
        u64 v8 = At<u64>(loc30, 0x68);
        At<u64>(loc30, 0x68) = 0x0;
        u64 v9 = self->mUnk38;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk38 = v8;  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(loc30, 0x68);  // cold
                if (!(v12 == 0)) {  // cold
                    At<u64>(loc30, 0x68) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((void (*)(u64))v14)(v12);  // cold
                }
            }
        }
        u64 r7 = Fn_7100575B08(r0);
        u64 v15 = At<u64>((void*)r7, 0x8);
        new ((loc30 + 0x68)) Result(Fn_7100569364());
        new ((loc30 + 0x0)) Result(Fn_7100569364());
        new ((loc28 + 0x0)) Result(Fn_7100569364());
        new ((loc20 + 0x0)) Result(Fn_7100569364());
        new ((loc18 + 0x0)) Result(Fn_7100569364());
        new ((loc10 + 0x0)) Result(Fn_7100569364());
        new ((loc8 + 0x0)) Result(Fn_7100569364());
        new ((loc0 + 0x0)) Result(Fn_7100569364());
        u32 v16 = At<u32>(loc30, 0x68);
        u32 v17 = At<u32>(loc30, 0x6C);
        At<u32>(loc30, 0x10) = v16;
        At<u32>(loc30, 0x14) = v17;
        u32 v18 = At<u32>(loc30, 0x0);
        u32 v19 = At<u32>(loc30, 0x4);
        At<u32>(loc30, 0x18) = v18;
        At<u32>(loc30, 0x1C) = v19;
        u32 v20 = At<u32>(loc28, 0x0);
        u32 v21 = At<u32>(loc28, 0x4);
        At<u32>(loc30, 0x20) = v20;
        At<u32>(loc30, 0x24) = v21;
        u32 v22 = At<u32>(loc20, 0x0);
        u32 v23 = At<u32>(loc20, 0x4);
        At<u32>(loc30, 0x28) = v22;
        At<u32>(loc30, 0x2C) = v23;
        u32 v24 = At<u32>(loc18, 0x0);
        u32 v25 = At<u32>(loc18, 0x4);
        At<u32>(loc30, 0x30) = v24;
        At<u32>(loc30, 0x34) = v25;
        u32 v26 = At<u32>(loc10, 0x0);
        u32 v27 = At<u32>(loc10, 0x4);
        At<u32>(loc30, 0x38) = v26;
        At<u32>(loc30, 0x3C) = v27;
        u32 v28 = At<u32>(loc8, 0x0);
        u32 v29 = At<u32>(loc8, 0x4);
        At<u32>(loc30, 0x40) = v28;
        At<u32>(loc30, 0x44) = v29;
        u32 v30 = At<u32>(loc0, 0x0);
        u32 v31 = At<u32>(loc0, 0x4);
        At<u32>(loc30, 0x48) = v30;
        At<u32>(loc30, 0x4C) = v31;
        At<u32>(loc30, 0x8) = 0x58C00511;
        At<u32>(loc30, 0xC) = 0x8;
        u64 r16 = Fn_7100216C10(v15, (loc30 + 0x8), 100.0f);
        u64 t0 = (u64)(r16 >> 32);
        if (!((u32)((u32)t0 + 0x1u) == 0)) {
            self->mUnkE0 = (u32)t0;
        }
    }
    u64 v32 = self->mUnk20;
    u64 r17 = Fn_7100A80228(v32, a1);
    if (r17 != 0) {
        At<void*>(loc30, 0x8) = self;  // cold
        At<void*>(loc30, 0x10) = G_710125A4C0;  // cold
        At<u64>(loc30, 0x18) = 0x0;  // cold
        At<u64>(loc30, 0x20) = 0x0;  // cold
        Fn_7100A802E4(r17, (loc30 + 0x8), 0x2);  // cold
    }
    u64 v33 = At<u64>(a1, 0x30);
    At<void*>(loc30, 0x8) = self;
    At<void*>(loc30, 0x10) = G_7100CD6674;
    At<u64>(loc30, 0x18) = 0x0;
    At<u64>(loc30, 0x20) = 0x0;
    new ((loc30 + 0x68)) Result(Fn_710074EA38((u8*)v33 + 0x48, (loc30 + 0x8)));
    u64 v34 = At<u64>(loc30, 0x68);
    At<u64>(loc30, 0x68) = 0x0;
    u64 v35 = self->mUnk48;
    if ((u8*)v35 != (u8*)v34) {
        self->mUnk48 = v34;  // cold
        if (!(v35 == 0)) {  // cold
            u64 v36 = At<u64>((void*)v35, 0x0);  // cold
            u64 v37 = At<u64>((void*)v36, 0x8);  // cold
            ((void (*)(u64))v37)(v35);  // cold
            u64 v38 = At<u64>(loc30, 0x68);  // cold
            if (!(v38 == 0)) {  // cold
                At<u64>(loc30, 0x68) = 0x0;  // cold
                u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                ((void (*)(u64))v40)(v38);  // cold
            }
        }
    }
    u64 v41 = self->mUnk20;
    u64 r22 = Fn_FindEntity4758B0(v41, a1);
    if (!(r22 == 0)) {
        At<void*>(loc30, 0x8) = self;
        At<void*>(loc30, 0x10) = G_710125A544;
        At<u64>(loc30, 0x18) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        Fn_71003AFF20(r22, (loc30 + 0x8));
        At<void*>(loc30, 0x8) = self;
        At<void*>(loc30, 0x10) = G_71006AC6C4;
        At<u64>(loc30, 0x18) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r22, (loc30 + 0x8));
    }
    u32 v42 = At<u32>(G_7101A1E2E8, 0);
    u64 r25 = Fn_71008820AC(self, (u8*)a1 + 0x38, (u64)v42);
    u64 m38;
    if (r25 == 0) {
        m38 = r25;
    } else {
        At<void*>(loc30, 0x8) = self;
        At<void*>(loc30, 0x10) = G_7100219200;
        At<u64>(loc30, 0x18) = 0x0;
        At<u64>(loc30, 0x20) = 0x0;
        new ((loc30 + 0x68)) Result(Fn_LinkOwner881FE0_Append(r25, (loc30 + 0x8)));
        u64 v43 = At<u64>(loc30, 0x68);
        At<u64>(loc30, 0x68) = 0x0;
        u64 v44 = self->mUnk50;
        u64 m37;
        if ((u8*)v44 != (u8*)v43) {
            self->mUnk50 = v43;  // cold
            u64 m36;  // cold
            if (v44 == 0) {  // cold
                m36 = v44;  // cold
            } else {
                u64 v45 = At<u64>((void*)v44, 0x0);  // cold
                u64 v46 = At<u64>((void*)v45, 0x8);  // cold
                ((void (*)(u64))v46)(v44);  // cold
                u64 v47 = At<u64>(loc30, 0x68);  // cold
                u64 m34;  // cold
                if (v47 == 0) {  // cold
                    m34 = v47;  // cold
                } else {
                    At<u64>(loc30, 0x68) = 0x0;  // cold
                    u64 v48 = At<u64>((void*)v47, 0x0);  // cold
                    u64 v49 = At<u64>((void*)v48, 0x8);  // cold
                    u64 r28 = ((u64 (*)(u64))v49)(v47);  // cold
                    m34 = r28;  // cold
                }
                m36 = m34;  // cold
            }
            m37 = m36;  // cold
        } else {
            m37 = v44;
        }
        m38 = m37;
    }
    return m38;
}
