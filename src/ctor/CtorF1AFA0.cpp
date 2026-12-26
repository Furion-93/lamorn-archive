// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoHandle[] __asm__("g_71013CE3C4");
extern u32 G_71018B6B40 __asm__("g_71018B6B40");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
void _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(u64, void*, u64,
                                                                                                   void*,
                                                                                                   u64) __asm__("_ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
void _ZN12DamageResultD2Ev(void*) __asm__("_ZN12DamageResultD2Ev");
Result _ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u64, void*, void*,
                                                                                          void*) __asm__("_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_7100AFEDF0(void*, u64) __asm__("Fn_7100AFEDF0");
u64 Fn_7100F1AAB8(void*, u64) __asm__("Fn_7100F1AAB8");
u64 Fn_7100F1AE68(void*, void*, u64) __asm__("Fn_7100F1AE68");
u64 Fn_7100F1C690(void*, u64) __asm__("Fn_7100F1C690");
Result DamageHandler_HitByDamage(u64, void*, u64, u64, void*,
                                 u64) __asm__("_ZN13DamageHandler11HitByDamageEP12StateContextPK8HitRulesRK12DamageSourceRK10DamageInfoP12HealthResult");
u64 FindEntity6877DC(u64, void*) __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");
void Free(u64) __asm__("_Z4FreePv");
Result MakeRef884274(void*, void*, u32, u64) __asm__("_Z13MakeRef884274P9Src884274PvjS1_");
void DestroyObject2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF1AFA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x44];
    u8 mUnkF8;  // 0xF8
};

void InitF1AFA0(ObjF1AFA0* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5);

// 0x7100F1AFA0
void InitF1AFA0(ObjF1AFA0* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x1FF0];
    u32 v0 = G_71018B6B40;
    new (frame + 0x1FB8) Result(MakeRef884274(self, (u8*)a1 + 0x38, (u64)v0, 0));
    new (frame + 0x1EA8) Result(Fn_71003DD130(frame + 0x1FB8));
    u32 m1;
    void* m0;
    for (;;) {
        u64 v1 = At<u64>(frame, 0x1EA8);  // warm 1
        if (v1 == At<u64>(frame, 0x1EB0)) {  // warm 1
            m1 = 1;  // warm 1
            m0 = a4;  // warm 1
            break;  // warm 1
        }  // warm 1
        u8* r2 = (u8*)Fn_7100F1AAB8(self, (u64)(u32)a2);  // warm 1
        if (r2 == 0) {  // warm 1
            Fn_7100230F70(frame + 0x1EA8);  // warm 1
            continue;  // warm 1
        }  // warm 1
        u8* v3 = At<u8*>(frame, 0x1F90);  // warm 1
        u32 v4 = At<u32>(r2, 0x1C);  // warm 1
        u32 v5 = At<u32>(v3, 0x8);  // warm 1
        if (v4 != v5) {  // warm 1
            Fn_7100230F70(frame + 0x1EA8);  // warm 1
            continue;  // warm 1
        }  // warm 1
        u32 v6 = At<u32>(frame, 0x1FB0);  // warm 1
        u64 r5 = Fn_7100F1C690(a1, (u64)v6);  // warm 1
        if (r5 != 0) {  // warm 1
            _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(r5, a1, a3, a4, a5);  // warm 1
            m1 = 0;  // warm 1
            m0 = a4;  // warm 1
            break;  // warm 1
        }  // warm 1
        u64 r7 = Fn_7100AFEDF0(a1, (u64)v6);  // warm 1
        if (r7 != 0) {  // warm 1
            u8* v7 = At<u8*>(r7, 0x20);  // warm 1
            u32 v8 = At<u32>(a4, 0x3F8);  // warm 1
            u32 v9 = At<u32>(v7, 0x18);  // warm 1
            _ZN12DamageSourceC2EjjPKjj(frame + 0x1E10, (u64)v8, (u64)v9, kNoHandle, 0);  // warm 1
            new (frame + 0x1CD8) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(r7, a1, frame + 0x1E10, a4));  // warm 1
            _ZN12DamageResultD2Ev(frame + 0x1CD8);  // warm 1
            Free(At<u64>(frame, 0x1E90));  // warm 1
            m1 = 0;  // warm 1
            m0 = a4;  // warm 1
            break;  // warm 1
        }  // warm 1
        Fn_7100230F70(frame + 0x1EA8);  // warm 1
    }
    u32 v11 = At<u8>(frame, 0x1FA8);
    if (v11 != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0x1F98);
    }
    if (m1 != 0) {
        u32 v16 = self->mUnkB0;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v16, 0x4A8D8E14u);
        if (!ent0) {
            u64 v19 = self->mUnk20;
            u64 r16 = FindEntity6877DC(v19, a1);
            if (r16 != 0) {
                _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(r16, a1, a3, m0, a5);
            }
        } else {
            u64 v18 = (u64)ent0;
            u64 r25 = Fn_7100F1AAB8(self, (u64)(u32)a2);
            u8* r26 = (u8*)Fn_7100F1AE68(self, a1, r25);
            u32 v27 = At<u8>(r26, 0x18);
            if (v27 == 0) {
                u64 v28 = self->mUnk20;
                u64 r27 = FindEntity6877DC(v28, a1);
                if (r27 != 0) {
                    _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult(r27, a1, a3, m0, a5);
                }
            } else {
                u64 v29 = At<u64>(r26, 0x10);
                self->mUnkF8 = (u8)(u32)a2;
                new (frame) Result(DamageHandler_HitByDamage(v18, a1, v29, a3, m0, a5));
                DestroyObject2FD6F4(frame);
            }
        }
    }
}
