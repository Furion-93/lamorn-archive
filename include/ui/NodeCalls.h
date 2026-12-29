#pragma once
// The virtual functions of a scene's nodes (ImageNode, ModelNode) that are not decompiled. What they are for is not
// known.
#include "util/VirtualSlots.h"

struct NodeCalls : VirtualSlots<3> {
    virtual bool HasUnk18(u32 unk);  // +0x18
    virtual void V20();
    virtual void V28();
};
