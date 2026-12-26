// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FAB3DC[] __asm__("g_7100FAB3DC");
u32 CountOf(u64) __asm__("Fn_71002B7BF8");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 Fn_7100B4B6C4(void*) __asm__("Fn_7100B4B6C4");
u64 CallbackHolder49D7D8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");
u32 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
Pair2 ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");

struct ObjB4B564 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

u64 InitB4B564(ObjB4B564* self, u8* a1);

// 0x7100B4B564
u64 InitB4B564(ObjB4B564* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 r0 = LookupValue3ADE40(self->mUnk20, 0x7240E1B9);
    self->mUnk38 = r0;
    if ((u32)(r0 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // warm 300
    }
    u32 r2 = Fn_7100B4B6C4(self);
    if (((r2 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    }
    u64 t2 = (u64)((u8*)((u64)a1 + (((u64)self->mUnk38 & 0x1FFFFull) << 4))) + 0x570160ull;
    u64 v2 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v2, 0x10))(v2);
    u32 r5 = CountOf(v2);
    u64 t3 = (u64)(s32)r5;
    Pair2 p6 = ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t3);
    u64 r6 = p6.x;
    u64 y6 = p6.y;
    if (!((s32)r5 < (s32)1)) {
        u64 l0 = y6;
        u64 l1 = 0;
        for (;;) {
            u32 v5 = self->mUnk40;
            u32 v6 = self->mUnk44;
            u32 m1;
            u64 m0;
            if ((s32)v5 >= (s32)v6) {
                u64 t6 = (u64)(s32)((v6 == 0) ? 4 : (v6 << 1));  // cold
                Pair2 p7 = ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t6);  // cold
                u64 r7 = p7.x;  // cold
                m1 = self->mUnk40;  // cold
                m0 = p7.y;  // cold
            } else {
                m1 = v5;
                m0 = l0;
            }
            u64 v8 = self->mUnk48;
            u32 t8 = (u32)l1 + 1;
            u64 v9 = self->mUnk70;
            u64 v10 = self->mUnk78;
            u32 v11 = self->mUnk80;
            self->mUnk40 = m1 + 1;
            u64 t9 = v8 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x14u;
            At<u32>(t9, 0x10) = v11;
            At<u64>(t9, 0) = v9;
            At<u64>(t9, 0x8) = v10;
            if ((s32)r5 > (s32)(u32)(u16)t8) {
                l0 = m0;
                l1 = (u64)t8;
                continue;
            }
            break;
        }
    }
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100FAB3DC;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    u64 r8 = CallbackHolder49D7D8_AddCallback(v2, frame);
    return r8;
}
