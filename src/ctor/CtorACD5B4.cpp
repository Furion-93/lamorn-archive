// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71008C834C(u64, u64) __asm__("Fn_71008C834C");
void Finish(void*, void*, u64) __asm__("Fn_7100ACD4DC");
u64 FindChain(u64, void*) __asm__("Fn_7100F10A4C");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjACD5B4 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 GetACD5B4(ObjACD5B4* self, u8* a1, f32 f0);

// 0x7100ACD5B4
u64 GetACD5B4(ObjACD5B4* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk48;
    void* m21;
    if ((u32)v0 == 0) {
        m21 = a1;
    } else {
        u64 v1 = self->mUnk50;
        u8* t0 = (u8*)((u64)(v1 + (v0 << 3)));
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            u64 m18;
            if ((u32)(v2 + 1) == 0) {
                m18 = l1;
            } else {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);
                u8* v3 = At<u8*>(t3, 0);
                u64 m17;
                if (v3 == 0) {
                    m17 = l1;
                } else {
                    u32 v4 = At<u32>(v3, 0x18);
                    u64 m16;
                    if (v4 != v2) {
                        m16 = l1;
                    } else {
                        u32 t4 = At<u8>(v3, 0x1C) & 6;
                        u64 m15;
                        if (t4 != 2) {
                            m15 = l1;
                        } else {
                            u64 v6 = At<u64>(v3, 0x20);
                            u64 m14;
                            if (v6 == 0) {
                                m14 = v6;
                            } else {
                                u32 t5 = At<u8>(v6, 0x1C) & 0xF8u;
                                u64 m13;
                                if (t5 != 0xD8u) {
                                    m13 = v6;
                                } else {
                                    u64 r0 = FindChain(v6, a1);
                                    u64 m11;
                                    if (r0 == 0) {
                                        m11 = r0;
                                    } else {
                                        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
                                        u64 m8;
                                        if ((u32)r1 != 0xFFC315E1u) {
                                            m8 = r1;
                                        } else {
                                            u8* v10 = At<u8*>(r0, 0x30);
                                            u32 v11 = At<u32>(v10, 0x18);
                                            u64 m4;
                                            if (v11 == 0) {
                                                m4 = r1;
                                            } else {
                                                u64 v12 = At<u64>(v10, 0x20);
                                                u64 m0;
                                                u64 l3 = v12;
                                                for (;;) {
                                                    u8* v14 = At<u8*>(At<u8*>(a1, 0x10), 0x8);  // cold
                                                    u8* t6 = (u8*)((u64)(v14) + 0x81C08ull);  // cold
                                                    u64 r2 = Fn_71008C834C(At<u64>(t6, 0), l3);  // cold
                                                    u64 v16 = At<u64>(v10, 0x20);  // cold
                                                    u64 v17 = (u64)(s32)At<u32>(v10, 0x18);  // cold
                                                    u8* t7 = (u8*)((u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x48u));  // cold
                                                    if ((u8*)((u8*)l3 + 0x48) != t7) {  // cold
                                                        l3 = (u64)l3 + 0x48;  // cold
                                                        continue;  // cold
                                                    }  // cold
                                                    m0 = r2;  // cold
                                                    break;  // cold
                                                }
                                                m4 = m0;
                                            }
                                            m8 = m4;
                                        }
                                        m11 = m8;
                                    }
                                    m13 = m11;
                                }
                                m14 = m13;
                            }
                            m15 = m14;
                        }
                        m16 = m15;
                    }
                    m17 = m16;
                }
                m18 = m17;
            }
            if ((u8*)((u8*)l2 + 0x8) != t0) {
                l1 = m18;
                l2 = (u64)l2 + 0x8;
                continue;
            }
            break;
        }
        m21 = a1;
    }
    Finish(self, m21, 0xFFFFFFFF);
    return CEntityComponent_SendState(self, 0x6A1BE9AB, m21);
}
