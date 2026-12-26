// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101AAB278[] __asm__("g_7101AAB278");
extern u8 G_7101AAB27C[] __asm__("g_7101AAB27C");
u64 FindEntity67E474(u64, void*) __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");
u64 PostSharedEvent(u64, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");

struct Obj95B744 {
    u8 mPad00[0x470];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x1F0];
    u32 mUnk664;  // 0x664
};

u64 Fn_710095B744(Obj95B744* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710095B744");

// 0x710095B744
u64 Fn_710095B744(Obj95B744* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk664;
    u64 m19;
    if (((u32)a2 & 1) != ((v0 & 0x100u) >> 8)) {
        u32 t3 = (u32)(((u32)((u32)a2 & 1) != 0) ? 0x100u : 0);  // cold
        self->mUnk664 = (v0 & 0xFFFFFEFFu) | t3;  // cold
        u64 v1 = (u64)(s32)self->mUnk470;  // cold
        u64 m18;  // cold
        if ((u32)v1 == 0) {  // cold
            m18 = (u64)self;
        } else {  // cold
            u64 t5 = (u64)((u64)((u64)self + 0x478) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
            u8* t6 = (u8*)((u64)(((u32)((u32)a2 & 1) != 0) ? (u64)G_7101AAB27C : (u64)G_7101AAB278));
            u32 v2 = At<u32>(t6, 0);
            u64 m17;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)self + 0x478;
            for (;;) {
                u32 v3 = At<u32>(l2, 0x50);
                u64 m16;
                if ((u32)(v3 + 1) == 0) {
                    m16 = l1;
                } else {
                    u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v3 & 0x1FFFFull)]);
                    u8* v4 = At<u8*>(t9, 0);
                    u64 m15;
                    if (v4 == 0) {
                        m15 = l1;
                    } else {
                        u32 v5 = At<u32>(v4, 0x18);
                        u64 m14;
                        if (v5 != v3) {
                            m14 = l1;
                        } else {
                            u32 t10 = At<u8>(v4, 0x1C) & 6;
                            u64 m13;
                            if (t10 != 2) {
                                m13 = l1;
                            } else {
                                u64 v7 = At<u64>(v4, 0x20);
                                u64 m12;
                                if (v7 == 0) {
                                    m12 = v7;
                                } else {
                                    u64 r0 = FindEntity67E474(v7, a1);
                                    u64 m10;
                                    if (r0 == 0) {
                                        m10 = r0;
                                    } else {
                                        At<u64>(frame, 0) = 0;
                                        At<void*>(frame, 0x8) = kEmptyOwner;
                                        ADD_REF_COUNT(kEmptyOwner);
                                        u64 r1 = PostSharedEvent(r0, (u64)v2, frame);
                                        u32 m3 = DROP_REF_COUNT(At<u64>(frame, 0x8));
                                        u64 m8;
                                        if ((s32)m3 <= 0) {
                                            u64 v9 = At<u64>(frame, 0x8);  // cold
                                            u64 r2 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                                            m8 = r2;  // cold
                                        } else {
                                            m8 = r1;
                                        }
                                        m10 = m8;
                                    }
                                    m12 = m10;
                                }
                                m13 = m12;
                            }
                            m14 = m13;
                        }
                        m15 = m14;
                    }
                    m16 = m15;
                }
                if ((u64)l2 + 0x68 != t5) {
                    l1 = m16;
                    l2 = (u64)l2 + 0x68;
                    continue;
                }
                m17 = m16;
                break;
            }
            m18 = m17;
        }
        m19 = m18;  // cold
    } else {
        m19 = (u64)self;
    }
    return m19;
}
