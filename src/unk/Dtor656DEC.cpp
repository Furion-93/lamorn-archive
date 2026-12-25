// Destructor of an object with nine references, four plain arrays and six inline-storage buffers.
// Names are guesses.
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"

struct RefSlot {
    TRef<RefCounted> mRef;
    u64 mUnk08;
};

class Holder656DEC {
public:
    ~Holder656DEC() __asm__("Fn_7100656DEC");  // 0x7100656DEC

    u8 mUnk00[0x10];
    RefSlot mRefs[5];         // 0x10
    TRef<RefCounted> mRef60;  // 0x60
    u8 mUnk68[0x10];
    RefSlot mRefs78[2];       // 0x78
    TRef<RefCounted> mRef98;  // 0x98
    u8 mUnkA0[0x130 - 0xA0];
    PodArray mArray130;       // 0x130
    u8 mUnk140[0x178 - 0x140];
    PodArray mArray178;       // 0x178
    u8 mUnk188[0x1A8 - 0x188];
    InlineBuffer20 mBuffer1A8;  // 0x1A8
    InlineBuffer20 mBuffer1C8;  // 0x1C8
    InlineBuffer20 mBuffer1E8;  // 0x1E8
    u8 mUnk208[0x298 - 0x208];
    PodArray mArray298;       // 0x298
    u8 mUnk2A8[0x2E0 - 0x2A8];
    PodArray mArray2E0;       // 0x2E0
    u8 mUnk2F0[0x310 - 0x2F0];
    InlineBuffer20 mBuffer310;  // 0x310
    InlineBuffer20 mBuffer330;  // 0x330
    InlineBuffer20 mBuffer350;  // 0x350
};

// 0x7100656DEC
Holder656DEC::~Holder656DEC() {
}  // inline ~TRef
