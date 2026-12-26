// Copies an item of the graph that Build8754DC.cpp puts together: the links of the source point into the source's own
// arrays, those of the copy to the same places in the new graph. Names are guesses.
#include "types.h"

struct GraphItem {
    static constexpr s32 kMaxTargets = 4;

    s32 mNumTargets;                  // 0x00
    u32 mUnk04[9];                    // 0x04
    GraphItem* mTargets[kMaxTargets];  // 0x28
    u32 mUnk48;                       // 0x48, whether there is a link
    void** mLink;                     // 0x50, only without targets
};
SIZE_ASSERT(GraphItem, 0x58);

struct Graph876C0C {
    // the same place in this graph
    [[gnu::always_inline]] GraphItem* Translate(const GraphItem* item, const Graph876C0C* from) const {
        return mItems + (s32)(item - from->mItems);
    }
    [[gnu::always_inline]] void** Translate(void** link, const Graph876C0C* from) const {
        return mLinks + (s32)(link - from->mLinks);
    }

    u8 _00000[0x14A88];
    GraphItem* mItems;  // 0x14A88
    u8 _14A90[8];
    void** mLinks;      // 0x14A98
    u8 _14AA0[0x14AD0 - 0x14AA0];
    s32 mHasLinks;      // 0x14AD0
};
OFFSET_ASSERT(Graph876C0C, mItems, 0x14A88);
OFFSET_ASSERT(Graph876C0C, mLinks, 0x14A98);
OFFSET_ASSERT(Graph876C0C, mHasLinks, 0x14AD0);

void CopyGraphItem(GraphItem* self, const Graph876C0C* graph, const GraphItem* source, const Graph876C0C* source_graph)
    __asm__("Fn_7100876C0C");

// 0x7100876C0C
void CopyGraphItem(GraphItem* self, const Graph876C0C* graph, const GraphItem* source,
                   const Graph876C0C* source_graph) {
    s32 num_targets = source->mNumTargets;
    self->mNumTargets = num_targets;
    __builtin_memcpy(self->mUnk04, source->mUnk04, sizeof(self->mUnk04));
    self->mUnk48 = 0;
    self->mLink = nullptr;
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < GraphItem::kMaxTargets; i++)
        self->mTargets[i] = i < num_targets ? graph->Translate(source->mTargets[i], source_graph) : nullptr;

    if (source->mUnk48 != 0) {
        self->mUnk48 = source->mUnk48;
        bool has_link = num_targets == 0 && graph->mHasLinks != 0;
        self->mLink = has_link ? graph->Translate(source->mLink, source_graph) : nullptr;
    }
}
