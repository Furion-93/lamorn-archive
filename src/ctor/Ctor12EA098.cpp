// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100248D1C(u64, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(u64, u64, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void _Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo(u64, void*, u64, void*,
                                                                                   void*) __asm__("_Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj12EA098 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xFC];
    u32 mUnk134;  // 0x134
};

void Init12EA098(Obj12EA098* self, u64 a1, u8* a2, u8* a3);

// 0x71012EA098
void Init12EA098(Obj12EA098* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x740];
    u8* v0 = (u8*)self->mUnk30;
    At<u64>(frame, 0x88) = a1;
    u32 v1 = At<u32>(v0, 0x30);
    if (v1 != 0x1344B4AAu) {
        u8* v2 = At<u8*>(a2, 0);
        u64 v3 = At<u64>(frame, 0x88);
        u8* r0 = (u8*)(((u64 (*)(void*, u64))At<u64>(v2, 0x80))(a2, v3));
        u32 v5 = At<u32>(a3, 0);
        if (r0 != 0 && v5 != 0) {
            u64 v6 = (u64)(s32)At<u32>(a3, 0x48);
            if ((u32)v6 != 0) {
                u64 v7 = At<u64>(a3, 0x968);
                u32 v8 = At<u32>(r0, 0);
                At<void*>(frame, 0x78) = (frame + 0x654);
                At<void*>(frame, 0x80) = (frame + 0x6B8);
                At<void*>(frame, 0x70) = (frame + 0x9C);
                At<void*>(frame, 0x68) = (frame + 0x168);
                At<void*>(frame, 0x60) = (frame + 0x144);
                u64 t0 = v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u;
                At<void*>(frame, 0x50) = (frame + 0x1F0);
                At<void*>(frame, 0x58) = (frame + 0x200);
                At<void*>(frame, 0x40) = (frame + 0x2C8);
                At<void*>(frame, 0x48) = (frame + 0x238);
                At<void*>(frame, 0x30) = (frame + 0x2E0);
                At<void*>(frame, 0x38) = (frame + 0x244);
                At<void*>(frame, 0x20) = (frame + 0x2EC);
                At<void*>(frame, 0x28) = (frame + 0x310);
                At<void*>(frame, 0x10) = (frame + 0x560);
                At<void*>(frame, 0x18) = (frame + 0x330);
                u64 t1 = (u64)((u64)(frame + 0x198) | 4);
                At<u64>(frame, 0) = t1;
                At<void*>(frame, 0x8) = (frame + 0x5F9);
                u64 v9 = (u64)Got_7101822E08;
                u64 l0 = v7;
                u64 l1 = 0x1344B4AA;
                for (;;) {
                    u32 v10 = At<u32>(l0, 0x30);
                    u8* t2 = (u8*)((u64)((v10 != v8) ? l0 : (u64)((u64)l0 + 0x48)));
                    u32 v11 = At<u32>(t2, 0x20);
                    u64 m42;
                    if (v11 == (u32)l1) {
                        m42 = l1;
                    } else {
                        u32 v13 = At<u32>((u8*)self->mUnk30, 0x30);
                        u64 m41;
                        if (v11 != v13) {
                            m41 = l1;
                        } else {
                            u8* v14 = (u8*)self->mUnk20;
                            void* m0;
                            if (v14 != 0) {
                                m0 = v14 + 0x18;
                            } else {
                                m0 = kNoParam;
                            }
                            u32 v15 = At<u32>(m0, 0);
                            u32 v16 = self->mUnk18;
                            At<u8>(frame, 0x64C) = 0;
                            u32 v17 = self->mUnk134;
                            At<u32>(frame, 0x650) = 0;
                            At<u32>(frame, 0x644) = v15;
                            At<u32>(frame, 0x648) = 0;
                            u8* v18 = At<u8*>(frame, 0x80);
                            At<u32>(frame, 0x640) = v16;
                            u64 v19 = At<u64>(frame, 0x78);
                            At<u64>(v18, 0) = 0;
                            At<u64>(v18, 0x8) = 0;
                            At<u64>(frame, 0x6C8) = v19;
                            At<u64>(frame, 0x6D0) = 1;
                            RawMemset(frame + 0x90, 0, 0xF8);
                            u8* v20 = At<u8*>(frame, 0x68);
                            u64 v21 = At<u64>(frame, 0x70);
                            u64 v22 = At<u64>(frame, 0x48);
                            At<u64>(frame, 0x188) = 0;
                            At<u64>(frame, 0x190) = 0;
                            At<u32>(frame, 0x1A8) = 0;
                            At<u64>(frame, 0x198) = 0;
                            At<u64>(frame, 0x1A0) = 0;
                            At<u64>(frame, 0x130) = v21;
                            At<u8>(frame, 0x1DC) = 0;
                            At<u32>(frame, 0x1E0) = 0;
                            At<u8>(frame, 0x1E4) = 0;
                            At<u32>(frame, 0x1E8) = 0;
                            At<u16>(frame, 0x218) = 0;
                            At<u32>(frame, 0x238) = 0;
                            At<u8>(frame, 0x23C) = 0;
                            At<u32>(frame, 0x240) = 0;
                            At<u64>(v20, 0) = 0;
                            At<u64>(v20, 0x8) = 0;
                            u64 v23 = At<u64>(frame, 0x60);
                            At<u64>(frame, 0x178) = v23;
                            u8* v24 = At<u8*>(frame, 0x58);
                            At<u64>(v24, 0) = 0;
                            At<u64>(v24, 0x8) = 0;
                            u64 v25 = At<u64>(frame, 0x50);
                            At<u64>(frame, 0x210) = v25;
                            At<u64>(frame, 0x21C) = 0xA00000005;
                            u64 v26 = At<u64>(G_71013CFD4C, 0);
                            u64 v27 = At<u64>(G_71013CFD4C, 0x8);
                            At<u64>(frame, 0x224) = v26;
                            At<u64>(frame, 0x22C) = v27;
                            At<u32>(frame, 0x234) = At<u32>(G_71013CFD4C, 0x10);
                            u64 v29 = At<u64>(frame, 0x38);
                            u8* v30 = At<u8*>(frame, 0x40);
                            At<u64>(v30, 0) = 0;
                            At<u64>(v30, 0x8) = 0;
                            At<u64>(frame, 0x2D8) = v29;
                            Fn_7100248D1C(v22, v29, v21, v21);
                            u64 v31 = At<u64>(frame, 0x20);
                            u8* v32 = At<u8*>(frame, 0x28);
                            At<u32>(frame, 0x2E0) = 0;
                            u64 v33 = At<u64>(frame, 0x178);
                            At<u8>(frame, 0x2E4) = 0;
                            At<u32>(frame, 0x2E8) = 0;
                            u64 v34 = At<u64>(frame, 0x30);
                            At<u64>(frame, 0x320) = v31;
                            At<u64>(v32, 0) = 0;
                            At<u64>(v32, 0x8) = 0;
                            u64 v35 = (u64)(s32)At<u32>(frame, 0x138);
                            Fn_71002490A4(v34, v31, v33, v33 + v35);
                            u64 v36 = At<u64>(frame, 0x188);
                            u64 v37 = At<u64>(frame, 0x190);
                            At<u8>(frame, 0x558) = 0;
                            u8* v38 = At<u8*>(frame, 0x18);
                            At<u64>(frame, 0x578) = 0;
                            At<u8>(frame, 0x5C8) = 0;
                            At<u8>(frame, 0x5D0) = 0;
                            At<u64>(frame, 0x5D8) = 0;
                            At<u64>(frame, 0x5E0) = v9;
                            At<u64>(v38, 0) = v36;
                            At<u64>(v38, 0x8) = v37;
                            u64 v39 = At<u64>(kNoRef, 0);
                            u64 v40 = At<u64>(kNoRef, 0x8);
                            At<u64>(frame, 0x340) = v39;
                            At<u64>(frame, 0x348) = v40;
                            u32 v41 = At<u32>(kNoRef, 0x10);
                            At<u32>(frame, 0x350) = v41;
                            At<u64>(frame, 0x354) = 2;
                            u8* v42 = At<u8*>(frame, 0x10);
                            At<u64>(v42, 0) = 0;
                            At<u64>(v42, 0x8) = 0;
                            At<u64>(frame, 0x570) = FloatPair(1.0f, 1.0f);
                            At<u64>(frame, 0x580) = FloatBits(1.0f);
                            At<u64>(frame, 0x588) = 0x100000000;
                            At<u64>(frame, 0x590) = 0xFFFFFFFFFFFFFFFF;
                            ADD_REF_COUNT(v9);
                            At<u64>(frame, 0x5E8) = 0;
                            At<u64>(frame, 0x5F0) = v9;
                            ADD_REF_COUNT(v9);
                            f32 v43 = At<f32>(frame, 0x574);
                            At<u8>(frame, 0x5F8) = 1;
                            u8* v44 = At<u8*>(frame, 0x8);
                            u64 v45 = At<u64>(frame, 0x88);
                            At<u32>(v44, 0) = 0;
                            At<u32>(v44, 0x3) = 0;
                            u8* v46 = At<u8*>(frame, 0);
                            At<f32>(frame, 0x198) = v43;
                            At<u64>(v46, 0) = 0;
                            At<u64>(v46, 0x8) = 0;
                            _Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo(v45, self, (u64)v17, frame + 0x640, frame + 0x198);
                            DestroyObject301C94(frame + 0x198);
                            u8* v47 = At<u8*>(frame, 0x170);
                            if (v47 != 0) {
                                HeapFreeSel(v47);  // inline HeapFreeSel
                            }
                            u8* v54 = At<u8*>(frame, 0x128);
                            if (v54 != 0) {
                                HeapFree(v54);
                            }
                            u8* v61 = At<u8*>(frame, 0x6C0);
                            if (v61 != 0) {
                                HeapFree(v61);
                            }
                            m41 = (u64)(u32)l1;
                        }
                        m42 = m41;
                    }
                    if ((u64)l0 + 0x90 != t0) {
                        l0 = (u64)l0 + 0x90;
                        l1 = m42;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
