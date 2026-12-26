// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_71018C53F4 __asm__("g_71018C53F4");
u64 Fn_71001BB348(void*, u64) __asm__("Fn_71001BB348");
u64 Fn_71004A21AC(void*, u64, u64) __asm__("Fn_71004A21AC");
void FireConnection(u64, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 LinkedStateOwner_IsLinkedActive(void*, u64) __asm__("_ZNK16LinkedStateOwner14IsLinkedActiveEP11ObjectTable");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1BB15C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB9];
    u8 mUnkD5;  // 0xD5
    u8 mPadD6[0xAA];
    u8 mUnk180;  // 0x180
    u8 mPad181[0x3];
    u32 mUnk184;  // 0x184
};

u64 Fn_71001BB15C(Obj1BB15C* self, u64 a1) __asm__("Fn_71001BB15C");

// 0x71001BB15C
u64 Fn_71001BB15C(Obj1BB15C* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71001BB348(self, a1);
    if ((((u32)r0 >> 0) & 1) != 0) {
        if (self->mUnk180 != 0) {  // cold
            return r0;
        }  // cold
        u32 v1 = self->mUnk184;
        if ((u32)(v1 + 1) == 0) {
            return r0;
        }
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v2 = At<u64>(t2, 0);
        if (v2 == 0) {
            return r0;
        }
        if (At<u32>(v2, 0x18) != v1) {
            return r0;
        }
        if ((At<u8>(v2, 0x1C) & 6) != 2) {
            return r0;
        }
        u64 r1 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
        if ((u32)r1 != 0x3984067Fu) {
            return r1;
        }
        u32 v7 = self->mUnk18;
        u8* v8 = At<u8*>(v2, 0x20);
        At<u32>(v2, 0x184) = v7;
        u32 v9 = G_71018C53F4;
        u64 v11 = At<u64>(v8, 0x38);
        At<u32>(frame, 0x18) = At<u32>(v2, 0x18);
        At<u8>(frame, 0x4C) = 1;
        RawMemcpy(frame + 0x1C, v11, 0x30);
        At<u64>(frame, 0x50) = 0;
        At<void*>(frame, 0x58) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v12 = At<u8*>(v2, 0x10);
        u64 v13 = (u64)(s32)At<u32>(v12, 0x30);
        if ((u32)v13 != 0) {
            u64 l0 = (u64)v9;
            u64 l1 = At<u64>(v12, 0x38);
            u64 l2 = v13 << 6;
            for (;;) {
                u32 v15 = At<u32>(l1, 0);
                u64 m3;
                u64 m2;
                if (v15 == (u32)l0) {
                    At<u64>(frame, 0x10) = l1;
                    At<u32>(frame, 0xC) = (u32)l0;
                    FireConnection(v2, a1, l1, frame + 0x50, frame + 0x18);
                    u32 v16 = At<u32>(frame, 0xC);
                    m3 = At<u64>(frame, 0x10);
                    m2 = (u64)v16;
                } else {
                    m3 = l1;
                    m2 = l0;
                }
                u64 t9 = l2 - 0x40ull;
                if (l2 == 0x40ull) {
                    break;
                }
                l0 = m2;
                l1 = (u64)m3 + 0x40;
                l2 = t9;
            }
        }
        ReleaseRefAtWarm1((u8*)frame + 0x58);
        u32 v22 = self->mUnkD5;
        self->mUnk180 = 1;
        if ((v22 != 0) != (At<u8>(v2, 0xD5) != 0)) {
            self->mUnkD5 = 1;
        }
        u32 r5 = LinkedStateOwner_IsLinkedActive(self, a1);
        return Fn_71004A21AC(self, a1, (u64)((u32)r5 & 1));
    }
    return r0;
}
