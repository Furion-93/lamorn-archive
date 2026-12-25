// A 0x1A0-byte node with owned objects, child nodes and buffers (callers include
// MakeShutdownUnk08Arg). Names are guesses.
#include "util/InlineBuffer.h"

struct ShutdownNodeObject {
    virtual ~ShutdownNodeObject();
};

struct ShutdownNode {
    ~ShutdownNode();  // 0x71004F17D8

    u8 unk00[0x68];
    InlineUnique<ShutdownNodeObject> mObject68;                // 0x68
    InlineUnique<ShutdownNodeObject> mObject70;                // 0x70
    DestroyArray<InlineUnique<ShutdownNodeObject>> mObjects;   // 0x78
    InlineUnique<ShutdownNodeObject> mObject88;                // 0x88
    DestroyArray<ShutdownNode> mChildren;                      // 0x90
    PodArray mArrayA0;                                         // 0xA0
    PodArray mArrayB0;                                         // 0xB0
    PodArray mArrayC0;                                         // 0xC0
    PodArray mArrayD0;                                         // 0xD0
    PodArray mArrayE0;                                         // 0xE0
    PodArray mArrayF0;                                         // 0xF0
    u8 unk100[0x70];
    PodArray mArray170;                                        // 0x170
    PodArray mArray180;                                        // 0x180
    PodArray mArray190;                                        // 0x190
};
SIZE_ASSERT(ShutdownNode, 0x1A0);

// 0x71004F17D8
ShutdownNode::~ShutdownNode() {}
