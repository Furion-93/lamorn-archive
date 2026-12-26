// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_7100CB3A38[] __asm__("g_7100CB3A38");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f Fn_710022553C(u64, void*) __asm__("Fn_710022553C");
u64 UpdateOwner(u64, void*, u32, u64, f32) __asm__("Fn_7100315BF4");
void Fn_71003B48DC(u64, void*, void*) __asm__("Fn_71003B48DC");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindEntity5FD350(u64, void*) __asm__("_Z16FindEntity5FD350RK8ParamSetP11EntityWorld");
u64 FindEntity65A938(u64, void*) __asm__("_Z16FindEntity65A938RK8ParamSetP11EntityWorld");
u64 HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCB47C8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x33];
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
    u8 mPad134[0x7C];
    u32 mUnk1B0;  // 0x1B0
};

u64 Fn_7100CB47C8(ObjCB47C8* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CB47C8");

// 0x7100CB47C8
u64 Fn_7100CB47C8(ObjCB47C8* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    void* m14;
    u64 m12;
    if ((u32)a2 == 2) {
        u64 r0 = FindEntity4EA1F0(v0, a1);
        u64 m0;
        if (r0 == 0) {
            m0 = r0;
        } else {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100CB3A38;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r1 = PendingCounters_Finish(r0, frame);
            m0 = r1;
        }
        self->mUnk1B0 = 3;
        m14 = a1;
        m12 = m0;
    } else {
        void* m11;
        u64 m9;
        if ((u32)a2 == 0) {
            u64 r2 = FindEntity4EA1F0(v0, a1);
            void* m8;
            u64 m6;
            if (r2 == 0) {
                m8 = a1;
                m6 = r2;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100CB3A38;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                Fn_71004EA2D4(r2, frame);
                u8* t0 = (u8*)((u64)(a1) + 0x6F0298ull);
                u64 v2 = (u64)VtableEntry(t0, 0x8);
                u8* r4 = (u8*)HandleSource120764_Resolve(v2, a1);
                u8* v3 = At<u8*>(r4, 0x38);
                At<u32>(frame, 0x4) = 0;
                At<f32>(frame, 0) = At<f32>(v3, 0x8);
                At<f32>(frame, 0x8) = At<f32>(v3, 0x28);
                Floats3f r5 = SafeNormalized(frame);
                u64 v6 = self->mUnk20;
                self->mUnk11C = r5.f0;
                self->mUnk120 = r5.f1;
                self->mUnk124 = r5.f2;
                u64 r6 = FindEntity5FD350(v6, a1);
                if (r6 != 0) {
                    Floats3f r7 = Fn_710022553C(r6, a1);
                    self->mUnk128 = r7.f0;
                    self->mUnk12C = r7.f1;
                    self->mUnk130 = r7.f2;
                }
                u32 v7 = self->mUnkE8;
                u64 m4;
                if (v7 != 0) {
                    m4 = (u64)((u64)self + 0xB8);  // cold
                } else {
                    m4 = At<u64>((u8*)self->mUnk20, 0x38);
                }
                RawMemcpy(frame, m4, 0x30);
                self->mUnkE8 = 0;
                At<u64>(r2, 0x6B8) = 0;
                At<u32>(r2, 0x6C0) = 0;
                Fn_71003B48DC(r2, a1, frame);
                u64 v10 = self->mUnk20;
                self->mUnk1B0 = 2;
                u64 r10 = FindEntity65A938(v10, a1);
                if (r10 != 0) {
                    At<u32>(r10, 0x594) = 0;
                }
                m8 = a1;
                m6 = r10;
            }
            m11 = m8;
            m9 = m6;
        } else {
            m11 = a1;
            m9 = (u64)self;
        }
        m14 = m11;
        m12 = m9;
    }
    u64 v11 = At<u64>(v0, 0xF0);
    u64 v12 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m24;
    if ((u32)v12 == 0) {
        u64 m15;  // cold
        if (v11 == (v11 + (v12 << 2))) {  // cold
            m15 = (u64)kNoParam;  // cold
        } else {  // cold
            m15 = At<u64>(v0, 0xB0) + (v11 - v11);
        }
        m24 = m15;  // cold
    } else {
        u64 m18;
        u64 l0 = v11;
        u64 l1 = v12 << 2;
        for (;;) {
            u32 v14 = At<u32>(l0, 0);
            if (v14 == 0xE7D5ED8Bu) {
                u64 t5 = (u64)&((f32*)(v11))[v12];
                if (l0 == t5) {
                    m18 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m18 = At<u64>(v0, 0xB0) + (l0 - v11);
                    break;
                }
            } else {
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m18 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
        }
        m24 = m18;
    }
    u32 v16 = At<u32>(m24, 0);
    u64 m36;
    if ((u32)(v16 + 1) == 0) {
        m36 = m12;
    } else {
        u8* t10 = (u8*)((u64)((u64)m14 + (((u64)v16 & 0x1FFFFull) << 4)));
        u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
        u64 v17 = At<u64>(t11, 0);
        u64 m34;
        if (v17 == 0) {
            m34 = m12;
        } else {
            u32 v18 = At<u32>(v17, 0x18);
            u64 m32;
            if (v18 != v16) {
                m32 = m12;
            } else {
                u32 v19 = At<u8>(v17, 0x1C);
                u64 m30;
                if ((v19 & 6) != 2) {
                    m30 = m12;
                } else {
                    u64 r11 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
                    u64 m28;
                    if ((u32)r11 != 0xE7D5ED8Bu) {
                        m28 = r11;
                    } else {
                        u64 v22 = At<u64>(v17, 0x208);
                        u64 r12 = UpdateOwner(v22, m14, (u64)(u32)a2, a3, f0);
                        m28 = r12;
                    }
                    m30 = m28;
                }
                m32 = m30;
            }
            m34 = m32;
        }
        m36 = m34;
    }
    return m36;
}
