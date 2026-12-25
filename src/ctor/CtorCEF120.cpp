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

extern u8 G_71001A9B84[] __asm__("g_71001A9B84");
extern u8 G_7100CEF294[] __asm__("g_7100CEF294");
extern u8 G_7100CEF354[] __asm__("g_7100CEF354");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44");
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjCEF120 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 InitCEF120(ObjCEF120* self, u64 a1);

// 0x7100CEF120
u64 InitCEF120(ObjCEF120* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CEF294;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71003E6A4C(r0, (loc0 + 0x0)));
        u64 v1 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v2 = self->mUnk40;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk40 = v1;  // cold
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
        At<u64>(loc0, 0x10) = 0x0;
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71001A9B84;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71008C1F44(r0, (loc0 + 0x0)));
        u64 v8 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v9 = self->mUnk48;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk48 = v8;  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(loc38, 0x0);  // cold
                if (!(v12 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((void (*)(u64))v14)(v12);  // cold
                }
            }
        }
    }
    u64 v15 = self->mUnk20;
    u64 r7 = Fn_FindEntity67D918(v15, a1);
    u64 m25;
    if (r7 == 0) {
        m25 = r7;
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CEF354;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_CallbackOwner67DA60_AddCallback(r7, (loc0 + 0x0)));
        u64 v16 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v17 = self->mUnk38;
        u64 m24;
        if ((u8*)v17 != (u8*)v16) {
            self->mUnk38 = v16;  // cold
            u64 m23;  // cold
            if (v17 == 0) {  // cold
                m23 = v17;  // cold
            } else {
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
                u64 v20 = At<u64>(loc38, 0x0);  // cold
                u64 m21;  // cold
                if (v20 == 0) {  // cold
                    m21 = v20;  // cold
                } else {
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    u64 r10 = ((u64 (*)(u64))v22)(v20);  // cold
                    m21 = r10;  // cold
                }
                m23 = m21;  // cold
            }
            m24 = m23;  // cold
        } else {
            m24 = v17;
        }
        m25 = m24;
    }
    return m25;
}
