// Writes a 2D value (scaled by 1/60 and 1/45 and clamped to [-1, 1] unless the options say it is
// already normalised) into the handle slots of four model nodes; negative handles go through the op
// list. Same node walk as Smooth129DE5C. Names are guesses.
#include "types.h"

struct OpHost;
bool RunOpsE56A68(OpHost* self, u16 key, u32 arg) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");  // 0x7100E56A68

struct Vec2 {
    f32 x, y;
};

struct Page {
    u32 mHeader;
    u32 mItems[1];  // 0x04
};

struct Host {
    u8 _00[0x30];
    Page** mGroups[8];  // 0x30
};

struct Node {
    u8 _00[0x11];
    u8 mFlags[2];  // 0x11
    u8 _13[0x2C - 0x13];
    s32 mCount;       // 0x2C
    s32 mHandles[1];  // 0x30, mCount of them
};

struct Skel {
    u8 _00[0x3C];
    u16 mNodeCount;  // 0x3C
    u8 _3E[0x48 - 0x3E];
    Node** mNodes;  // 0x48
};

struct Model {
    u8 _00[8];
    Skel* mSkel;  // 0x08
    u8 _10[6];
    u16 mHostOffset;  // 0x16
};

struct Options {
    u8 _00[0x60];
    bool mNormalized;  // 0x60
};

void ApplyAxes(const s32* nodes, Model* model, const Vec2* in, const Options* opts)
    __asm__("_Z15ApplyAxes671D24PKiP11Model671D24PK11Vec2_671D24PK13Options671D24");

// W: 208 differences (callee-saved registers, the normalising and RunOps blocks are not out of line);
// equiv: 100 % covered, 3 of 65 inputs differ, all with nodes of more than 2 handles, which read past
// the 2 values into the stack frame (different in both builds)
// 0x7100671D24
void ApplyAxes(const s32* nodes, Model* model, const Vec2* in, const Options* opts) {  // hot
    Vec2 v = *in;
    if (!opts->mNormalized) {
        f32 x = v.x / 60.0f;  // cold
        f32 y = v.y / 45.0f;  // cold
        x = -1.0f - x >= 0.0f ? -1.0f : x;  // cold
        x = x - 1.0f >= 0.0f ? 1.0f : x;    // cold
        y = -1.0f - y >= 0.0f ? -1.0f : y;  // cold
        y = y - 1.0f >= 0.0f ? 1.0f : y;    // cold
        v.x = x;  // cold
        v.y = y;  // cold
    }
    const u32* values = (const u32*)&v;
    for (s32 k = 0; k < 4; k++) {
        s32 index = nodes[k];
        Skel* skel = model->mSkel;
        if (index < 0)
            continue;
        if (index >= skel->mNodeCount)
            continue;
        Node* node = skel->mNodes[index];
        if (!node)
            continue;
        if ((*(u16*)node->mFlags & 0x107F) != 0x1002)
            continue;
        if (node->mCount < 1)
            continue;
        Host* host = (Host*)((u8*)model + model->mHostOffset);
#pragma nounroll
        for (s64 i = 0; i < node->mCount; i++) {
            s32 h = node->mHandles[i];
            u32 value = values[i];
            if (h < 0) {
                RunOpsE56A68((OpHost*)host, h, value);  // cold
                continue;
            }
            u32 u = h;
            host->mGroups[(u >> 21) & 7][u & 0x3F]->mItems[(u >> 6) & 0x3FF] = value;
        }
    }
}
