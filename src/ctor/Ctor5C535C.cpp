// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001E3C3C[] __asm__("g_71001E3C3C");
extern u8 G_7100B245E8[] __asm__("g_7100B245E8");
extern u8 G_7100F60938[] __asm__("g_7100F60938");
extern u8 kRatioScale[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BEC54[] __asm__("g_71013BEC54") __attribute__((aligned(4)));
u64 Fn_71005C5524(u64, void*) __asm__("Fn_71005C5524");
u64 Fn_71005C55E8(void*) __asm__("Fn_71005C55E8");
void Fn_71005C5878(void*, void*) __asm__("Fn_71005C5878");
void Fn_71005C5AF0(void*) __asm__("Fn_71005C5AF0");
void Fn_71005F58B4(u64, void*, u64) __asm__("Fn_71005F58B4");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 CallbackHolder5E92E8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");
u64 FindEntity5C5928(u64, void*) __asm__("_Z16FindEntity5C5928RK8ParamSetP11EntityWorld");
u64 FindEntity5C5A0C(u64, void*) __asm__("_Z16FindEntity5C5A0CRK8ParamSetP11EntityWorld");
u64 LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj5C535C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4C];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x14];
    f32 mUnk148;  // 0x148
};

u64 Init5C535C(Obj5C535C* self, u8* a1);

// 0x71005C535C
u64 Init5C535C(Obj5C535C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    PruneEntries406FE8(self);
    u64 r1 = Fn_71005C55E8(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        Fn_71005C5AF0(self);
        u8* v0 = (u8*)self->mUnk30;
        if (At<u64>(v0, 0x18) != 0) {
            u8* t1 = (u8*)((u64)((u64)a1 + (((u64)self->mUnkD8 & 0x1FFFFull) << 4)));  // warm 1
            u64 v3 = At<u64>(t1 + (u64)0x570160ull, 0x0);  // warm 1
            u8* v4 = At<u8*>(v3, 0);  // warm 1
            ((void (*)(u64))At<u64>(v4, 0x10))(v3);  // warm 1
            u8* v7 = At<u8*>(At<u8*>(v3, 0x2E8), 0);  // warm 1
            u64 v8 = At<u64>(v7, 0x8);  // warm 1
            u64 r5 = LookupName632F00(v8, ((u8*)self->mUnk30) + 0x8, 3);  // warm 1
            self->mUnk130 = (u32)r5;  // warm 1
        }
        Fn_71005C5878(self, a1);
        u64 v10 = self->mUnk20;
        u64 r7 = FindEntity5C5928(v10, a1);
        if (r7 != 0) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_71001E3C3C;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            Fn_71005F58B4(r7, frame, 2);
        }
        u64 r9 = FindEntity5C5A0C(v10, a1);
        u64 m4;
        if (r9 == 0) {
            m4 = r9;
        } else {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100F60938;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r10 = CallbackHolder5E92E8_AddCallback(r9, frame);
            m4 = r10;
        }
        u32 v11 = self->mUnkE0;
        u64 m18;
        if ((u32)(v11 + 1) == 0) {
            m18 = m4;
        } else {
            u8* t4 = (u8*)((u64)((u64)a1 + (((u64)v11 & 0x1FFFFull) << 4)));
            u64 v12 = At<u64>(t4 + (u64)0x570160ull, 0x0);
            u64 m16;
            if (v12 == 0) {
                m16 = m4;
            } else {
                u32 v13 = At<u32>(v12, 0x18);
                u64 m14;
                if (v13 != v11) {
                    m14 = m4;
                } else {
                    u32 v14 = At<u8>(v12, 0x1C);
                    u64 m12;
                    if ((v14 & 6) != 2) {
                        m12 = m4;
                    } else {
                        u8* v15 = At<u8*>(v12, 0);
                        u64 v16 = At<u64>(v15, 0x10);
                        u64 r11 = ((u64 (*)(u64))v16)(v12);
                        u64 m10;
                        if ((u32)r11 != 0x228A335Du) {
                            m10 = r11;
                        } else {
                            At<void*>(frame, 0) = self;
                            At<void*>(frame, 0x8) = G_7100B245E8;
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = 0;
                            u64 r12 = Fn_71005C5524(v12, frame);
                            m10 = r12;
                        }
                        m12 = m10;
                    }
                    m14 = m12;
                }
                m16 = m14;
            }
            m18 = m16;
        }
        f32 v18 = At<f32>((u8*)self->mUnk30, 0x44);
        f32 v19 = At<f32>(G_71013BEC54, 0);
        f32 v20 = At<f32>(kRatioScale, 0);
        self->mUnk148 = ((v18 + v19) >= 0.0f) ? v18 : v20;
        return m18;
    }
}
