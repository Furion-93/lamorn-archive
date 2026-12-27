// FlarePoolBoss_UpdateLocomotionState: sets a variable of an animation: the first handler in the list of handlers that
// knows the variable gets the value; a variable can stand for up to two more, which get it too. Names are guesses,
// except that of the script function.
#include "types.h"

struct VariableTarget {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual bool Handle(u32 a, u32 b);  // 0x20
};

struct HandlerNode;

struct HandlerType {
    virtual void v00();
    virtual void v08();
    virtual VariableTarget* Find(HandlerNode* node, u32 variable);  // 0x10
};

struct HandlerNode {
    u8 unk00[0x10];
    HandlerNode* mNext;  // 0x10
    u32 mType;           // 0x18
};

struct Variable {
    u8 unk00[0x1C];
    u32 mLinks;  // 0x1C
};

struct VariableTable {
    u8 unk00[0x3C];
    u16 mCount;  // 0x3C
    u8 unk3E[0xA];
    Variable** mVariables;  // 0x48
};

struct VariableSet {
    u8 unk00[8];
    VariableTable* mTable;  // 0x08
    u8 unk10[4];
    u16 mHeadOffset;  // 0x14
};

extern ENGINE_API HandlerType* gHandlerTypes[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28

bool SetVariable(VariableSet* self, s32 variable, u32 a,
                 u32 b) __asm__("_Z17DispatchSlotChainP10ChainOwnerijj");  // 0x71001EE914

// M: unsigned variable range compare (b.ls), links addressed off x29, list walk rotated
// 0x71001EE914
bool SetVariable(VariableSet* self, s32 variable, u32 a, u32 b) {
    bool result = false;
    if (variable >= 0 && variable < self->mTable->mCount) {
        Variable* info = self->mTable->mVariables[variable];
        if (!info)
            return false;
        u16 off = self->mHeadOffset;
        struct {
            s16 v[2];
        } links;
        links.v[0] = -1;
        links.v[1] = -1;
        u32 flags = info->mLinks;
        s64 count;
        if (flags & 0x8000) {
            count = 0;
        } else {
            links.v[0] = (s16)flags;              // cold
            if ((s32)flags >= 0) {                // cold
                links.v[1] = (s16)(flags >> 16);  // cold
                count = 2;                        // cold
            } else {
                count = 1;  // cold
            }
        }
        HandlerNode* node = *(HandlerNode**)((u8*)self + off);
        if (!node)
            return false;
#pragma nounroll
        for (s64 i = 0;; ++i) {
            for (; node; node = node->mNext) {
                VariableTarget* target = gHandlerTypes[node->mType & 0xF]->Find(node, (u32)variable);
                if (target) {
                    result |= target->Handle(a, b);
                    break;
                }
            }
            if (i == count)
                break;
            s16 next = links.v[i];
            if (next < 0)
                break;
            node = *(HandlerNode**)((u8*)self + off);
            variable = (u16)next;
        }
    }
    return result;
}
