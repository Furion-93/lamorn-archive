// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100508D6C[] __asm__("g_7100508D6C");
extern u32 G_7101850DCC __asm__("g_7101850DCC");
void Fn_7100508DB0(void*, void*, u64) __asm__("Fn_7100508DB0");
void Fn_7100566E54(void*, void*) __asm__("Fn_7100566E54");
void Fn_7100723420(void*, void*, void*) __asm__("Fn_7100723420");
Result Fn_71007234E4(void*, u64, void*) __asm__("Fn_71007234E4");
Result Fn_71007235B8(void*, u64, void*) __asm__("Fn_71007235B8");
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj72327C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xB3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
};

u64 Init72327C(Obj72327C* self, u64 a1, u8* a2);

// 0x710072327C
u64 Init72327C(Obj72327C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc30[0x50];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u32 v0 = At<u32>(a2, 0);
    u64 m18;
    if ((u32)(v0 + 1) == 0) {
        m18 = (u64)self;
    } else {
        u64 t0 = (u32)v0 & 0x1FFFFu;
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v1 = At<u8*>(t2, 0);
        u64 m16;
        if (v1 == 0) {
            m16 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m14;
            if (v2 != v0) {
                m14 = (u64)self;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u64 m12;
                if (t3 != 2) {
                    m12 = (u64)self;
                } else {
                    u64 v4 = At<u64>(v1, 0x20);
                    u64 v5 = (u64)(s32)self->mUnkD0;
                    u64 v6 = At<u64>((void*)v4, 0x38);
                    u64 m10;
                    if ((u32)v5 == 0) {
                        At<u64>(loc30, 0x10) = 0;
                        At<u64>(loc30, 0) = 0;
                        At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                        At<void*>(loc8, 0) = self;
                        At<void*>(loc8, 0x8) = G_7100508D6C;
                        At<u64>(loc8, 0x10) = 0;
                        At<u64>(loc8, 0x18) = 0;
                        new ((loc28 + 0)) Result(CallbackOwner5943D0_AddCallback(v4, (loc8 + 0)));
                        u64 v7 = At<u64>(loc28, 0);
                        if (v7 != 0) {
                            At<u64>(loc30, 0) = v7;
                        }
                        RawMemcpy((loc30 + 0x1C), v6, 0x30);
                        At<u32>(loc30, 0x18) = G_7101850DCC;
                        u32 t4 = (u32)(((u32)self->mUnk1C) & 0xF8u);
                        if (t4 == 0xD8u) {
                            u8* v10 = At<u8*>((void*)v4, 0x90);
                            new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, v10 + 0x10));
                            new ((loc8 + 0)) Result(Fn_71007235B8(self, v6, At<u8*>((void*)v4, 0x90) + 0x10));
                            At<u32>(loc30, 0x8) = At<u32>(loc8, 0);
                            Fn_7100508DB0(self, (loc30 + 0), v4);
                        }
                        u8* v13 = (u8*)((u64)(s32)self->mUnkD0);
                        Fn_7100566E54((u8*)self + 0xD0, v13 + 0x1);
                        Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0));
                        u64 v14 = At<u64>(loc30, 0);
                        u64 m2;
                        if (v14 != 0) {
                            At<u64>(loc30, 0) = 0;
                            u64 r7 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v14, 0), 0x8)))(v14);
                            m2 = r7;
                        } else {
                            m2 = v14;
                        }
                        m10 = m2;
                    } else {
                        u64 v17 = self->mUnkD8;
                        u32 v18 = At<u32>((void*)v4, 0x18);
                        u64 m8;
                        u64 l0 = v5;
                        u64 l1 = v17;
                        for (;;) {
                            if (v18 != At<u32>((void*)l1, 0)) {
                                u64 t5 = l0 - 1;
                                if (l0 != 1) {
                                    l0 = t5;
                                    l1 = (u64)(u8*)l1 + 0x4;
                                    continue;
                                }
                                At<u64>(loc30, 0x10) = 0;
                                At<u64>(loc30, 0) = 0;
                                At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                                At<void*>(loc8, 0) = self;
                                At<void*>(loc8, 0x8) = G_7100508D6C;
                                At<u64>(loc8, 0x10) = 0;
                                At<u64>(loc8, 0x18) = 0;
                                new ((loc28 + 0)) Result(CallbackOwner5943D0_AddCallback(v4, (loc8 + 0)));
                                u64 v20 = At<u64>(loc28, 0);
                                if (v20 != 0) {
                                    At<u64>(loc30, 0) = v20;
                                }
                                RawMemcpy((loc30 + 0x1C), v6, 0x30);
                                At<u32>(loc30, 0x18) = G_7101850DCC;
                                u32 t6 = (u32)(((u32)self->mUnk1C) & 0xF8u);
                                if (t6 == 0xD8u) {
                                    u8* v23 = At<u8*>((void*)v4, 0x90);
                                    new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, v23 + 0x10));
                                    u8* v24 = At<u8*>((void*)v4, 0x90);
                                    new ((loc8 + 0)) Result(Fn_71007235B8(self, v6, v24 + 0x10));
                                    At<u32>(loc30, 0x8) = At<u32>(loc8, 0);
                                    Fn_7100508DB0(self, (loc30 + 0), v4);
                                }
                                u8* v26 = (u8*)((u64)(s32)self->mUnkD0);
                                Fn_7100566E54((u8*)self + 0xD0, v26 + 0x1);
                                Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0));
                                u64 v27 = At<u64>(loc30, 0);
                                if (v27 != 0) {
                                    At<u64>(loc30, 0) = 0;
                                    u64 r15 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v27, 0), 0x8)))(v27);
                                    m8 = r15;
                                    break;
                                }
                                m8 = v27;
                                break;
                            }
                            if (self->mUnkE8 != 0) {
                                m8 = (u64)self;
                                break;
                            }
                            At<u64>(loc30, 0x10) = 0;
                            At<u64>(loc30, 0) = 0;
                            At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                            At<void*>(loc8, 0) = self;
                            At<void*>(loc8, 0x8) = G_7100508D6C;
                            At<u64>(loc8, 0x10) = 0;
                            At<u64>(loc8, 0x18) = 0;
                            new ((loc28 + 0)) Result(CallbackOwner5943D0_AddCallback(v4, (loc8 + 0)));
                            u64 v31 = At<u64>(loc28, 0);
                            if (v31 != 0) {
                                At<u64>(loc30, 0) = v31;
                            }
                            RawMemcpy((loc30 + 0x1C), v6, 0x30);
                            At<u32>(loc30, 0x18) = G_7101850DCC;
                            u32 t7 = (u32)(((u32)self->mUnk1C) & 0xF8u);
                            if (t7 == 0xD8u) {
                                u8* v34 = At<u8*>((void*)v4, 0x90);
                                new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, v34 + 0x10));
                                u8* v35 = At<u8*>((void*)v4, 0x90);
                                new ((loc8 + 0)) Result(Fn_71007235B8(self, v6, v35 + 0x10));
                                At<u32>(loc30, 0x8) = At<u32>(loc8, 0);
                                Fn_7100508DB0(self, (loc30 + 0), v4);
                            }
                            u8* v37 = (u8*)((u64)(s32)self->mUnkD0);
                            Fn_7100566E54((u8*)self + 0xD0, v37 + 0x1);
                            Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0));
                            u64 v38 = At<u64>(loc30, 0);
                            if (v38 != 0) {
                                At<u64>(loc30, 0) = 0;
                                u64 r23 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v38, 0), 0x8)))(v38);
                                m8 = r23;
                                break;
                            }
                            m8 = v38;
                            break;
                        }
                        m10 = m8;
                    }
                    m12 = m10;
                }
                m14 = m12;
            }
            m16 = m14;
        }
        m18 = m16;
    }
    return m18;
}
