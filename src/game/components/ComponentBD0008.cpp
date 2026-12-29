// Component of type 0xC5BFD655; what it does is not known.
// Component with a callback, an owned object, two heap arrays and an owned heap object that has a
// buffer (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "util/String.h"

struct BufferOwnerC8 : HeapObject {
    ~BufferOwnerC8() { Free(mData); }
    u8 _00[0xC8];
    void* mData;  // 0xC8
};

struct ComponentC5BFD655 : Component {
    ~ComponentC5BFD655() __asm__("Fn_7100BD0008");  // 0x7100BD0008

    u64 _38;
    Callback callback;                  // 0x40
    u8 _50[0x80 - 0x50];
    ComponentUnique object;             // 0x80
    u8 _88[0x108 - 0x88];
    PodArray arrayA;                    // 0x108
    PodArray arrayB;                    // 0x118
    InlineUnique<BufferOwnerC8> owner;  // 0x128
};
OFFSET_ASSERT(ComponentC5BFD655, owner, 0x128);

// 0x7100BD0008
ComponentC5BFD655::~ComponentC5BFD655() {}  // inline ~Callback ~Component warm 10 ~InlineUnique ~PodArray warm 100 ~ComponentUnique
