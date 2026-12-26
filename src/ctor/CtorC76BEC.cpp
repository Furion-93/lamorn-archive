// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71005BB754[] __asm__("g_71005BB754");
extern u8 G_7100C76E44[] __asm__("g_7100C76E44");
extern u8 G_7100C76E6C[] __asm__("g_7100C76E6C");
extern u8 G_7101117EA0[] __asm__("g_7101117EA0");
Result Fn_AddListCallback(u64, u64, u64,
                          void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;

struct ObjC76BEC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 InitC76BEC(ObjC76BEC* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5);

// 0x7100C76BEC
u64 InitC76BEC(ObjC76BEC* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) {
    alignas(8) u8 loc8[0x48];
    if ((u32)((u32)a5 & 0xFFu) != 0) {
        u64 v0 = self->mUnk18;
        if (v0 != 0) {
            self->mUnk18 = 0;
            ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
        }
        u64 v3 = self->mUnk20;
        if (v3 != 0) {
            self->mUnk20 = 0;
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
        }
        u64 v6 = self->mUnk28;
        if (v6 != 0) {
            self->mUnk28 = 0;
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        }
        u64 v9 = self->mUnk30;
        if (v9 != 0) {
            self->mUnk30 = 0;
            u64 v11 = (u64)VtableEntry(v9, 0x8);
            return ((u64 (*)(u64, u64))v11)(v9, v11);
        } else {
            return v9;
        }
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101117EA0;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_AddListCallback(a4, 1, 0, loc8));
        u64 v12 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v13 = self->mUnk18;
        if (v13 != v12) {
            self->mUnk18 = v12;
            if (v13 != 0) {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                u64 v16 = At<u64>(loc8, 0x20);
                if (v16 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_71005BB754;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_AddListCallback(a4, 1, 1, loc8));
        u64 v19 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v20 = self->mUnk20;
        if (v20 != v19) {
            self->mUnk20 = v19;
            if (v20 != 0) {
                ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                u64 v23 = At<u64>(loc8, 0x20);
                if (v23 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100C76E44;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_AddListCallback(a4, 2, 0, loc8));
        u64 v26 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v27 = self->mUnk28;
        if (v27 != v26) {
            self->mUnk28 = v26;
            if (v27 != 0) {
                ((void (*)(u64))VtableEntry(v27, 0x8))(v27);
                u64 v30 = At<u64>(loc8, 0x20);
                if (v30 != 0) {
                    At<u64>(loc8, 0x20) = 0;
                    ((void (*)(u64))VtableEntry(v30, 0x8))(v30);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100C76E6C;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_AddListCallback(a4, 2, 2, loc8));
        u64 v33 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v34 = self->mUnk30;
        u64 m28;
        if (v34 == v33) {
            m28 = v34;
        } else {
            self->mUnk30 = v33;
            u64 m26;
            if (v34 == 0) {
                m26 = v34;
            } else {
                ((void (*)(u64))VtableEntry(v34, 0x8))(v34);
                u64 v37 = At<u64>(loc8, 0x20);
                u64 m24;
                if (v37 == 0) {
                    m24 = v37;
                } else {
                    At<u64>(loc8, 0x20) = 0;
                    u64 r15 = ((u64 (*)(u64))VtableEntry(v37, 0x8))(v37);
                    m24 = r15;
                }
                m26 = m24;
            }
            m28 = m26;
        }
        return m28;
    }
}
