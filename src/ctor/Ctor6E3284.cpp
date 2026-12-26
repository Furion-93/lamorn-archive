// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100495CAC[] __asm__("g_7100495CAC");
u64 Fn_71006E33C8(void*, void*, u64) __asm__("Fn_71006E33C8");
Result Fn_CallbackOwner6167C8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner616894_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6E3284 {
    u8 mPad00[0x160];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
};

u64 Fn_71006E3284(Obj6E3284* self, u8* a1) __asm__("Fn_71006E3284");

// 0x71006E3284
u64 Fn_71006E3284(Obj6E3284* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = Fn_71006E33C8(self, (u8*)a1 + 0x38, 0xB76DC415);
    if (r0 == 0) {
        u64 v0 = self->mUnk160;
        if (v0 != 0) {
            self->mUnk160 = 0;
            ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
        }
        u64 v3 = self->mUnk168;
        if (v3 == 0) {
            return v3;
        } else {
            self->mUnk168 = 0;
            u64 v5 = At<u64>(At<u64>(v3, 0), 0x8);
            return ((u64 (*)(u64, u64))v5)(v3, v5);
        }
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100495CAC;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_CallbackOwner6167C8_AddCallback(r0, frame));
        u64 v6 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v7 = self->mUnk160;
        if ((u8*)v7 != (u8*)v6) {
            self->mUnk160 = v6;
            if (v7 != 0) {
                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                u64 v10 = At<u64>(frame, 0x38);
                if (v10 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                }
            }
        }
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100495CAC;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_CallbackOwner616894_AddCallback(r0, frame));
        u64 v13 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v14 = self->mUnk168;
        u64 m21;
        if ((u8*)v14 != (u8*)v13) {
            self->mUnk168 = v13;
            u64 m20;
            if (v14 == 0) {
                m20 = v14;
            } else {
                ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                u64 v17 = At<u64>(frame, 0x38);
                u64 m18;
                if (v17 == 0) {
                    m18 = v17;
                } else {
                    At<u64>(frame, 0x38) = 0;
                    u64 r8 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);
                    m18 = r8;
                }
                m20 = m18;
            }
            m21 = m20;
        } else {
            m21 = v14;
        }
        return m21;
    }
}
