// An attachment (type a60a6693): something that is held to another object, for example the visor of a scan. Names
// are guesses.
#include "game/ComponentParts.h"

extern const u8 kAttachmentVtable[] __asm__("g_71017CC498");  // 0x71017CC498
void OnSignal() __asm__("Fn_7100F77810");                     // 0x7100F77810
void OnSignal2() __asm__("Fn_7100C0AD20");                    // 0x7100C0AD20

struct AttachmentProps {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 _14[0x1C - 0x14];
    u8 mUnk1C;  // 0x1C
};

struct alignas(64) Attachment : Component {
    [[gnu::always_inline]] Attachment(ComponentCreateDesc* desc)
        : Component(desc, kAttachmentVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mUnkD8(Props<AttachmentProps>()->mUnk08),
          mUnkDC(mUnkD8),
          mUnk104(Props<AttachmentProps>()->mUnk0C),
          mUnk108(Props<AttachmentProps>()->mUnk10),
          mUnk1C0(Props<AttachmentProps>()->mUnk1C) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;                                           // 0x040
    ComponentListener mListener2;                                          // 0x080
    u64 mUnkC0 = 0;                                                        // 0x0C0
    u32 mUnkC8[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x0C8
    u32 mUnkD8;                                                            // 0x0D8
    u32 mUnkDC;                                                            // 0x0DC
    u64 mUnkE0[4] = {};                                                    // 0x0E0
    u32 mUnk100 = kNullHandle;                                             // 0x100
    u32 mUnk104;                                                           // 0x104
    u32 mUnk108;                                                           // 0x108
    u8 _10C[0x118 - 0x10C];
    bool mUnk118 = false;  // 0x118
    u8 _119[0x120 - 0x119];
    u64 mUnk120[7] = {};             // 0x120
    ComponentTransform mTransform;   // 0x158
    ComponentTransform mTransform2;  // 0x188
    u8 _1B8[0x1BC - 0x1B8];
    bool mUnk1BC = false;  // 0x1BC
    u8 _1BD[0x1C0 - 0x1BD];
    u8 mUnk1C0;            // 0x1C0
    bool mUnk1C1 = false;  // 0x1C1
};
SIZE_ASSERT(Attachment, 0x200);

Attachment* CreateAttachment(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC2D30P19ComponentCreateDesc");

// 0x7100BC2D30
Attachment* CreateAttachment(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(Attachment))) Attachment(desc);  // count 100000 // inline ComponentAlloc
}
