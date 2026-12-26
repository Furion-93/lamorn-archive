// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100275CFC(void*, u64, void*) __asm__("Fn_7100275CFC");
void Fn_71003F2E8C(void*, void*, u64, void*) __asm__("Fn_71003F2E8C");
u64 Fn_7100559A70(void*) __asm__("Fn_7100559A70");
void Fn_7100DA4D7C(void*) __asm__("Fn_7100DA4D7C");
void Fn_7100DA4E20(void*) __asm__("Fn_7100DA4E20");
u64 Free(u64) __asm__("_Z4FreePv");
void ConstructPairDA4D80(void*, u64, u64) __asm__("_ZN10PairDA4D80C1EPvS0_");

struct ObjE33F08 {
    u8 mPad00[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xB0];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

struct Arg1_E33F08 {
    u8 mPad00[0x138];
    u64 mUnk138;  // 0x138
};

u64 Fn_7100E33F08(ObjE33F08* self, Arg1_E33F08* a1) __asm__("Fn_7100E33F08");

// 0x7100E33F08
u64 Fn_7100E33F08(ObjE33F08* self, Arg1_E33F08* a1) {
    alignas(16) u8 frame[0x230];
    u32 v0 = self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m16;
    if (v0 != 0 && v1 != 0) {
        m16 = (u64)self;
    } else {
        u64 r0 = Fn_7100559A70((u8*)self + 0x48);
        u64 m14;
        if (r0 == 0) {
            m14 = r0;
        } else {
            u64 v2 = At<u64>(r0, 0x50);
            u64 r1 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
            u64 m12;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m12 = r1;
            } else {
                u32 v5 = At<u32>(r0, 0);
                Fn_7100DA4E20(frame + 0x10);
                Fn_7100275CFC(frame + 0x48, (u64)v5, frame + 0x10);
                u64 v6 = At<u64>(frame, 0x228);
                u64 v7 = (u64)(s32)At<u32>(frame, 0x48);
                At<u64>(frame, 0) = v6;
                At<u64>(frame, 0x8) = v7;
                ConstructPairDA4D80(frame + 0x10, a1->mUnk138, r0);
                Fn_71003F2E8C((u8*)self + 0x80, frame + 0x10, r0, frame);
                Fn_7100DA4D7C(frame + 0x10);
                u64 v9 = self->mUnk120;
                self->mUnk40 = 1;
                u64 v10 = self->mUnk110;
                u64 v11 = self->mUnk118;
                if (v10 != 0) {
                    u64 t1 = (u64)(v10 + (u64)((s64)v9 >> 1));
                    u64 m0;
                    if ((v9 & 1) == 0) {
                        m0 = v11;
                    } else {
                        u8* t2 = (u8*)((u64)(At<u64>(t1, 0)) + v11);
                        m0 = At<u64>(t2, 0);
                    }
                    ((void (*)(u64, void*))m0)(t1, self);
                } else {
                    u64 t3 = v9 & 1;
                    u32 t5 = (u32)((v9 == 0 || (t3 | v11) == 0) ? 1 : 0);
                    if (v11 != 0) {
                        u64 t6 = (u64)(v10 + (u64)((s64)v9 >> 1));
                        u64 m2;
                        if (t3 == 0) {
                            m2 = v11;
                        } else {
                            u8* t7 = (u8*)((u64)(At<u64>(t6, 0)) + v11);
                            m2 = At<u64>(t7, 0);
                        }
                        ((void (*)(u64, void*))m2)(t6, self);
                    } else {
                        if (t5 == 0) {
                            u64 t8 = (u64)(v10 + (u64)((s64)v9 >> 1));
                            u64 m4;
                            if (t3 == 0) {
                                m4 = v11;
                            } else {
                                u8* t9 = (u8*)((u64)(At<u64>(t8, 0)) + v11);
                                m4 = At<u64>(t9, 0);
                            }
                            ((void (*)(u64, void*))m4)(t8, self);
                        } else {
                            if (self->mUnk128 != 0) {
                                u64 t10 = (u64)(v10 + (u64)((s64)v9 >> 1));
                                u64 m6;
                                if (t3 == 0) {
                                    m6 = v11;
                                } else {
                                    u8* t11 = (u8*)((u64)(At<u64>(t10, 0)) + v11);
                                    m6 = At<u64>(t11, 0);
                                }
                                ((void (*)(u64, void*))m6)(t10, self);
                            }
                        }
                    }
                }
                u64 r11 = Free(At<u64>(frame, 0x220));
                m12 = r11;
            }
            m14 = m12;
        }
        m16 = m14;
    }
    return m16;
}
