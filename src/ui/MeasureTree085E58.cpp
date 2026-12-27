// Measures a node after its visible children. How much the counts of the children have grown by that is added to the
// node's own growth. Names are guesses.
#include "ui/NodeScope.h"

struct Node;

struct NodeChannels {
    u8 _00[8];
    u32 mHidden;  // 0x08
};

struct Node {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual NodeSource* GetSource();  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual s32 GetCount();  // +0x70
    u8 _08[0x10];
    NodeChannels* mChannels;  // 0x18
    u8 _20[8];
    u32 mUnk28;  // 0x28
    u32 mStep;   // 0x2C
    u8 _30[8];
    void* mValues;  // 0x38
    u8 _40[8];
    u8* mUnk48;  // 0x48
    u8 _50[8];
    NodeScope<Node>* mScope;  // 0x58
    Node** mChildren;         // 0x60
    s32 mChildCount;          // 0x68
    u8 _6C[0x1E0 - 0x6C];
    s32 mSteps;  // 0x1E0
    u8 _1E4[0x248 - 0x1E4];
    s32 mGrowth;  // 0x248
};

u64 MeasureSelf(Node* self, u64 a1, u64 a2, u64 a3) __asm__("_Z9Init860F0P8Obj860F0mmm");

u64 MeasureTree(Node* self, u32 arg1, u64 arg2) __asm__("fn_7100085E58");

// 0x7100085E58
u64 MeasureTree(Node* self, u32 arg1, u64 arg2) {
    if (self->mChildCount != 0) {
        NodeScope<Node> scope;
        OpenScope(scope, self);
        s32 steps = self->mSteps;
        f32 offset = scope.mStepOffset;
        u32 step = self->mStep;
        SetProgress(scope, steps, offset, step);
        if (s64 n = self->mChildCount) {
            for (Node **it = self->mChildren, **end = it + n; it != end; ++it) {
                Node* child = *it;
                if (!child || child->mChannels->mHidden != 0)
                    continue;
                s32 before = child->GetCount();
                MeasureTree(child, arg1, arg2);
                s32 grown = child->GetCount() - before;
                if (grown > 0)
                    self->mGrowth += grown;
            }
        }
        CloseScope(scope);
    }
    return MeasureSelf(self, arg1, arg2, 0);
}
