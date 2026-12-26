// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100AC9688[] __asm__("g_7100AC9688");
extern u8 G_7101276F30[] __asm__("g_7101276F30");
extern u32 G_7101A399FC __asm__("g_7101A399FC");
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC") NOCAPTURE;
u64 Fn_71007B6530(void*, void*, u64) __asm__("Fn_71007B6530");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
u64 Fn_710098DFB8(void*, void*) __asm__("Fn_710098DFB8");
u64 Fn_7100AC9728(void*, void*) __asm__("Fn_7100AC9728");
void Fn_7100B22EEC(u64, void*) __asm__("Fn_7100B22EEC");
void Fn_7100B23018(u64, u64) __asm__("Fn_7100B23018");
Result Fn_CallbackOwner40CFA4_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6BA024_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");

struct ObjB22CE0 {
    u8 mPad00[0x1020];
    u64 mUnk1020;  // 0x1020
    u64 mUnk1028;  // 0x1028
    u64 mUnk1030;  // 0x1030
    u8 mPad1038[0x28];
    u32 mUnk1060;  // 0x1060
};

u64 Fn_7100B22CE0(ObjB22CE0* self, u8* a1) __asm__("Fn_7100B22CE0");

// 0x7100B22CE0
u64 Fn_7100B22CE0(ObjB22CE0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = Fn_71007B6530(self, (u8*)a1 + 0x38, (u64)G_7101A399FC);
    self->mUnk1060 = (u32)r0;
    u64 m63;
    if ((u32)((u32)r0 + 1) == 0) {
        m63 = r0;
    } else {
        u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r0 & 0x1FFFFu) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v1 = At<u8*>(t2, 0);
        u64 m57;
        if (v1 == 0) {
            m57 = r0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m51;
            if (v2 != (u32)r0) {
                m51 = r0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m45;
                if (t3 != 2) {
                    m45 = r0;
                } else {
                    u64 v4 = At<u64>(v1, 0x20);
                    u64 m38;
                    if (v4 == 0) {
                        m38 = r0;
                    } else {
                        u8* r1 = (u8*)Fn_71007ED284(v4, a1);
                        if (r1 != 0) {
                            At<void*>(frame, 0) = self;
                            At<void*>(frame, 0x8) = G_7100AC9688;
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = 0;
                            new (frame + 0x38) Result(Fn_71000EE0AC(r1 + 0xB0, frame));
                            u64 v5 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0;
                            u64 v6 = self->mUnk1020;
                            if (v6 != v5) {
                                self->mUnk1020 = v5;
                                if (v6 != 0) {
                                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
                                    u64 v9 = At<u64>(frame, 0x38);
                                    if (v9 != 0) {
                                        At<u64>(frame, 0x38) = 0;
                                        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                                    }
                                }
                            }
                        }
                        u64 r5 = FindEntity5C6660(v4, a1);
                        if (r5 != 0) {
                            At<void*>(frame, 0) = self;
                            At<void*>(frame, 0x8) = G_7101276F30;
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = 0;
                            new (frame + 0x38) Result(Fn_CallbackOwner6BA024_AddCallback(r5, frame));
                            u64 v12 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0;
                            u64 v13 = self->mUnk1028;
                            if (v13 != v12) {
                                self->mUnk1028 = v12;
                                if (v13 != 0) {
                                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                                    u64 v16 = At<u64>(frame, 0x38);
                                    if (v16 != 0) {
                                        At<u64>(frame, 0x38) = 0;
                                        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                                    }
                                }
                            }
                            At<void*>(frame, 0) = self;
                            At<void*>(frame, 0x8) = (G_7101276F30 + 0x10);
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = 0;
                            new (frame + 0x38) Result(Fn_CallbackOwner40CFA4_AddCallback(r5, frame));
                            u64 v19 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0;
                            u64 v20 = self->mUnk1030;
                            if (v20 != v19) {
                                self->mUnk1030 = v19;
                                if (v20 != 0) {
                                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                                    u64 v23 = At<u64>(frame, 0x38);
                                    if (v23 != 0) {
                                        At<u64>(frame, 0x38) = 0;
                                        ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                                    }
                                }
                            }
                        }
                        u64 r12 = Fn_710098DFB8(self, a1);
                        if (r12 != 0) {
                            Fn_7100B23018(r12, (u64)self + 0x1010ull);
                            Fn_7100B22EEC(r12, a1);
                        }
                        u64 r15 = Fn_7100AC9728(self, a1);
                        m38 = r15;
                    }
                    m45 = m38;
                }
                m51 = m45;
            }
            m57 = m51;
        }
        m63 = m57;
    }
    return m63;
}
