// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013A7D23[] __asm__("g_71013A7D23");  // "CStreamingWaveFileProvider"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101787430[] __asm__("g_7101787430");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710030D160(void*, void*) __asm__("Fn_710030D160");
Floats4f Fn_7100DCBAD0(void*, void*, u64) __asm__("Fn_7100DCBAD0");
Floats4f Fn_7100DD3780(void*, void*) __asm__("Fn_7100DD3780");
Floats4f Fn_7100DD37B0(void*, u64) __asm__("Fn_7100DD37B0");
u64 DestroyAllocScopeGuard(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 AllocWithInterface17(u32, u64, u64, u64, u64, void*, void*) __asm__("_Z20AllocWithInterface17mjiPKvm");
Floats4f PushAllocScope(void*, u64, void*, void*,
                        void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct ObjDD3490 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
    u8 mPad2D[0x3];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x84];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
};

u64 InitDD3490(ObjDD3490* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
               f32 f7) __asm__("_ZN10WaveSourceC1ER9WaveAssetP11AudioDevice");

// 0x7100DD3490
u64 InitDD3490(ObjDD3490* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    self->mVtable = Vtable_7101787430;
    Floats4f r0 = Fn_7100DD3780((u8*)self + 0x8, a1);
    self->mUnk20 = a2;
    self->mUnk28 = 0xFFFFFFFF;
    self->mUnk2C = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    Fn_710030D160((u8*)self + 0x40, At<u8*>(a1, 0x10) + 0x40);
    self->mUnk70 = 0;
    self->mUnk78 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u8* v1 = (u8*)self->mUnk18;
    self->mUnk80 = 0;
    self->mUnk138 = 0;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    self->mUnk150 = 0;
    self->mUnk128 = 0;
    self->mUnk130 = 0;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk120 = 0;
    self->mUnk158 = 0;
    self->mUnk160 = 0;
    self->mUnk168 = 0;
    self->mUnk170 = 0;
    Floats4f r2 = Fn_7100DCBAD0((u8*)self + 0x84, v1 + 0x68, (u64)At<u32>(v1, 0x60));
    u64 v3 = self->mUnk18;
    u32 v4 = At<u8>(v3, 0x7A);
    u64 m10;
    if (v4 < 2) {
        m10 = v3;
    } else {
        u32 t5 = (At<u32>(v3, 0xC) >> 1) * v4;
        Floats4f r3 = Fn_7100DD37B0((u8*)self + 0x108, (u64)t5);
        Fn_7100DD37B0((u8*)self + 0x118, (u64)t5);
        m10 = self->mUnk18;
    }
    u32 t6 = At<u32>(m10, 0xC) >> 1;
    u32 v8 = At<u16>(m10, 0x64);
    u64 v9 = self->mUnk20;
    u32 t7 = t6 * v8;
    u64 m17;
    bool m20;
    u64 m19;
    if (v9 == 0) {
        goto tail0;  // cold
    }
    {
        At<u64>(frame, 0) = 0;
        bool r5 = ((bool (*)(u64, u64, void*))VtableEntry(v9, 0x60))(v9, 0x17, frame);
        if (!r5) {
            goto tail0;  // cold
        }
        u64 v12 = At<u64>(frame, 0);
        if (v12 == 0) {
            goto tail0;  // cold
        }
        u64 v14 = (u64)VtableEntry(v12, 0x10);
        u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v14)(v12, (u64)t7, 0x40, 0x2442, 0x15, 0);
        self->mUnk128 = r6;
        m17 = r6;
        m20 = 0;
        m19 = v12;
        goto tail2;
    }
    tail0:;
    {
        m17 = self->mUnk128;
        m20 = 1;
        m19 = 0;
    }
    tail2:;
    if (m17 == 0) {
        u8* v16 = At<u8*>(a1, 0);  // cold
        Floats4f r7 = PushAllocScope(frame, At<u64>(v16, 0x30), v16 + 0x8, v16 + 0xC, v16 + 0x1C);  // cold
        u64 r8 = AllocWithInterface17((u64)t7, 0x2442, 0x15, 1, 0x40, kAllocTag, G_71013A7D23);  // cold
        self->mUnk128 = r8;  // cold
        DestroyAllocScopeGuard(frame);  // cold
    }
    u64 m31;
    if (!m20) {
        u64 v19 = (u64)VtableEntry(m19, 0x10);  // cold
        u64 r10 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v19)(m19, (u64)t7, 0x40, 0x2442, 0x15, 0);  // cold
        self->mUnk138 = r10;  // cold
        m31 = r10;  // cold
    } else {
        m31 = self->mUnk138;
    }
    if (m31 == 0) {
        u8* v21 = At<u8*>(a1, 0);  // cold
        Floats4f r11 = PushAllocScope(frame, At<u64>(v21, 0x30), v21 + 0x8, v21 + 0xC, v21 + 0x1C);  // cold
        u64 r12 = AllocWithInterface17((u64)t7, 0x2442, 0x15, 1, 0x40, kAllocTag, G_71013A7D23);  // cold
        self->mUnk138 = r12;  // cold
        DestroyAllocScopeGuard(frame);  // cold
    }
    u64 m43;
    if (!m20) {
        u64 v24 = (u64)VtableEntry(m19, 0x10);  // cold
        u64 r14 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v24)(m19, (u64)t7, 0x40, 0x2442, 0x15, 0);  // cold
        self->mUnk148 = r14;  // cold
        m43 = r14;  // cold
    } else {
        m43 = self->mUnk148;
    }
    u64 m51;
    if (m43 != 0) {
        m51 = m43;
    } else {
        u8* v26 = At<u8*>(a1, 0);
        Floats4f r15 = PushAllocScope(frame, At<u64>(v26, 0x30), v26 + 0x8, v26 + 0xC, v26 + 0x1C);
        u64 r16 = AllocWithInterface17((u64)t7, 0x2442, 0x15, 1, 0x40, kAllocTag, G_71013A7D23);
        self->mUnk148 = r16;
        u64 r17 = DestroyAllocScopeGuard(frame);
        m51 = r17;
    }
    return m51;
}
