// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
u64 Fn_71003672B0(void*, u64, u32, f32, f32) __asm__("Fn_71003672B0");

struct ObjC00DB8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100C00DB8(ObjC00DB8* self, u8* a1) __asm__("Fn_7100C00DB8");

// 0x7100C00DB8
u32 Fn_7100C00DB8(ObjC00DB8* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk1E0;
    u32 m153;
    u32 m146;
    if (v0 != 0) {
        u32 t0 = v0 - 1;
        u8* v1 = (u8*)self->mUnk390;
        u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u;
        u8* t2 = (u8*)((u64)(v1) + t1);
        u64 v2 = At<u64>(t2, 0);
        u32 m129;
        u32 m122;
        if (v2 == 0) {
            m129 = 1;
            m122 = 0;
        } else {
            u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnkE0 & 0x1FFFFull)]);
            u64 v4 = At<u64>(t5, 0);
            Floats2f r0 = ((Floats2f (*)(u64))VtableEntry(v4, 0x10))(v4);
            u32 v7 = At<u32>(v4, 0x120);
            u32 m106;
            u32 m97;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
            if (!ent0) {
                u64 v15 = self->mUnk20;
                At<u8>(frame, 0x98) = 0;
                At<u8>(frame, 0x48) = 0;
                At<void*>(frame, 0x8) = G_71017F3AB0;
                At<u64>(frame, 0x10) = v15;
                u64 v17 = (u64)VtableEntry(v2, 0x38);
                u32 r3 = ((u64 (*)(u64, void*, void*, void*))v17)(v2, a1, frame + 0x8, frame + 0x50);
                if (At<u8>(frame, 0x98) != 0) {
                    ((void (*)(void*))At<u64>(At<u8*>(frame, 0x50), 0))(frame + 0x50);
                }
                m97 = (u32)r3;
            } else {
                u32 m88;
                u32 m79;
                u64 v35 = At<u64>((u8*)((u64)ent0), 0x20);
                u32 m71;
                if (v35 == 0) {
                    u64 v36 = self->mUnk20;
                    At<u8>(frame, 0x98) = 0;
                    At<u8>(frame, 0x48) = 0;
                    At<void*>(frame, 0x8) = G_71017F3AB0;
                    At<u64>(frame, 0x10) = v36;
                    u64 v38 = (u64)VtableEntry(v2, 0x38);
                    u32 r9 = ((u64 (*)(u64, void*, void*, void*))v38)(v2, a1, frame + 0x8, frame + 0x50);
                    if (At<u8>(frame, 0x98) != 0) {
                        ((void (*)(void*))At<u64>(At<u8*>(frame, 0x50), 0))(frame + 0x50);
                    }
                    m71 = (u32)r9;
                } else {
                    u32 t10 = At<u8>(v35, 0x1C) & 0xF8u;
                    u32 m63;
                    if (t10 != 0xD8u) {
                        u64 v43 = self->mUnk20;
                        At<u8>(frame, 0x98) = 0;
                        At<u8>(frame, 0x48) = 0;
                        At<void*>(frame, 0x8) = G_71017F3AB0;
                        At<u64>(frame, 0x10) = v43;
                        u64 v45 = (u64)VtableEntry(v2, 0x38);
                        u32 r11 = ((u64 (*)(u64, void*, void*, void*))v45)(v2, a1, frame + 0x8, frame + 0x50);
                        if (At<u8>(frame, 0x98) != 0) {
                            ((void (*)(void*))At<u64>(At<u8*>(frame, 0x50), 0))(frame + 0x50);
                        }
                        m63 = (u32)r11;
                    } else {
                        u32 r13 = Fn_71003672B0(a1, v35, 1, r0.f0, r0.f1);
                        u32 m55;
                        if ((((u32)r13 >> 0) & 1) == 0) {
                            m55 = 1;
                        } else {
                            At<u8>(frame, 0x98) = 1;  // cold
                            At<void*>(frame, 0x50) = G_71017BF900;  // cold
                            At<u64>(frame, 0x58) = v35;  // cold
                            u64 v49 = self->mUnk20;  // cold
                            At<u8>(frame, 0x90) = 0;  // cold
                            At<u8>(frame, 0x48) = 0;  // cold
                            At<void*>(frame, 0x8) = G_71017F3AB0;  // cold
                            At<u64>(frame, 0x10) = v49;  // cold
                            u64 v51 = (u64)VtableEntry(v2, 0x38);  // cold
                            u32 r14 = ((u64 (*)(u64, void*, void*, void*))v51)(v2, a1, frame + 0x8, frame + 0x50);  // cold
                            if (At<u8>(frame, 0x98) != 0) {  // cold
                                ((void (*)(void*))At<u64>(At<u8*>(frame, 0x50), 0))(frame + 0x50);
                            }
                            m55 = (u32)r14;  // cold
                        }
                        m63 = m55;
                    }
                    m71 = m63;
                }
                m79 = m71;
                m88 = m79;
                m97 = m88;
            }
            m106 = m97;
            m129 = 0;
            m122 = (u64)m106;
        }
        m153 = m129;
        m146 = m122;
    } else {
        m153 = 1;
        m146 = 0;
    }
    return (m153 | (u32)m146) & 1;
}
