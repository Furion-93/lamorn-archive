// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100A5A6B8[] __asm__("g_7100A5A6B8");
extern u8 G_7100CC87C4[] __asm__("g_7100CC87C4");
extern u8 G_7100CC8900[] __asm__("g_7100CC8900");
u32 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
Result Fn_71006FDB08(u64, void*) __asm__("Fn_71006FDB08") NOCAPTURE;
Result Fn_CallbackOwner6AA7A8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6FDBE0_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 CastEntity5C2F14(u64) __asm__("_Z16CastEntity5C2F14P10EntityBase");

struct Obj6FD874 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Fn_71006FD874(Obj6FD874* self, u8* a1) __asm__("Fn_71006FD874");

// 0x71006FD874
u64 Fn_71006FD874(Obj6FD874* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 r0 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xF0C83521, 0x3F069BE4);
    u64 m6;
    if ((u32)(r0 + 1) == 0) {
        m6 = 0;
    } else {
        u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)(r0 & 0x1FFFFu) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        u64 m3;
        if (v0 == 0) {
            m3 = 0;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m1;
            if (v1 != r0) {
                m1 = 0;
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m0;
                if (t3 != 2) {
                    m0 = 0;
                } else {
                    m0 = v0;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m6 = m3;
    }
    u64 r1 = CastEntity5C2F14(m6);
    void* m32;
    if (r1 == 0) {
        m32 = self;
    } else {
        At<void*>(frame, 0x68) = self;
        At<void*>(frame, 0x70) = G_7100CC87C4;
        At<u64>(frame, 0x78) = 0;
        At<u64>(frame, 0x80) = 0;
        new (frame + 0x88) Result(Fn_71006FDB08(r1, frame + 0x68));
        u64 v3 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0;
        u64 v4 = self->mUnk48;
        if ((u8*)v4 != (u8*)v3) {
            self->mUnk48 = v3;
            if (v4 != 0) {
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
                u64 v7 = At<u64>(frame, 0x88);
                if (v7 != 0) {
                    At<u64>(frame, 0x88) = 0;
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                }
            }
        }
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100A5A6B8;
        At<u64>(frame, 0x58) = 0;
        At<u64>(frame, 0x60) = 0;
        new (frame + 0x88) Result(Fn_CallbackOwner6AA7A8_AddCallback(r1, frame + 0x48));
        u64 v10 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0;
        u64 v11 = self->mUnk58;
        if ((u8*)v11 != (u8*)v10) {
            self->mUnk58 = v10;
            if (v11 != 0) {
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                u64 v14 = At<u64>(frame, 0x88);
                if (v14 != 0) {
                    At<u64>(frame, 0x88) = 0;
                    ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                }
            }
        }
        At<void*>(frame, 0x28) = self;
        At<void*>(frame, 0x30) = G_7100CC8900;
        At<u64>(frame, 0x38) = 0;
        At<u64>(frame, 0x40) = 0;
        new (frame + 0x88) Result(Fn_CallbackOwner6FDBE0_AddCallback(r1, frame + 0x28));
        u64 v17 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0;
        u64 v18 = self->mUnk60;
        if ((u8*)v18 != (u8*)v17) {
            self->mUnk60 = v17;
            if (v18 != 0) {
                ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
                u64 v21 = At<u64>(frame, 0x88);
                if (v21 != 0) {
                    At<u64>(frame, 0x88) = 0;
                    ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
                }
            }
        }
        m32 = self;
    }
    u32 r11 = FindLinkOfType(m32, (u8*)a1 + 0x38, 0x1F56EBEF, 0x3F069BE4);
    u64 m39;
    if ((u32)(r11 + 1) == 0) {
        m39 = 0;
    } else {
        u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)(r11 & 0x1FFFFu) << 4)));
        u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
        u64 v24 = At<u64>(t6, 0);
        u64 m36;
        if (v24 == 0) {
            m36 = 0;
        } else {
            u32 v25 = At<u32>(v24, 0x18);
            u64 m34;
            if (v25 != r11) {
                m34 = 0;
            } else {
                u32 t7 = At<u8>(v24, 0x1C) & 6;
                u64 m33;
                if (t7 != 2) {
                    m33 = 0;
                } else {
                    m33 = v24;
                }
                m34 = m33;
            }
            m36 = m34;
        }
        m39 = m36;
    }
    u64 r12 = CastEntity5C2F14(m39);
    u64 m48;
    if (r12 == 0) {
        m48 = r12;
    } else {
        At<void*>(frame, 0x8) = m32;
        At<void*>(frame, 0x10) = G_7100CC87C4;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0x20) = 0;
        new (frame + 0x88) Result(Fn_71006FDB08(r12, frame + 0x8));
        u64 v27 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x88) = 0;
        u64 v28 = At<u64>(m32, 0x50);
        u64 m47;
        if ((u8*)v28 != (u8*)v27) {
            At<u64>(m32, 0x50) = v27;
            u64 m46;
            if (v28 == 0) {
                m46 = v28;
            } else {
                ((void (*)(u64))VtableEntry(v28, 0x8))(v28);
                u64 v31 = At<u64>(frame, 0x88);
                u64 m44;
                if (v31 == 0) {
                    m44 = v31;
                } else {
                    At<u64>(frame, 0x88) = 0;
                    u64 r15 = ((u64 (*)(u64))VtableEntry(v31, 0x8))(v31);
                    m44 = r15;
                }
                m46 = m44;
            }
            m47 = m46;
        } else {
            m47 = v28;
        }
        m48 = m47;
    }
    return m48;
}
