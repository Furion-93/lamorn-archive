// A singly linked chain of game-memory nodes freed from the back. Names are guesses.
#include "types.h"

void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14 (game/EngineServices.h)

struct GameMemoryChainNode {
    u8 unk00[8];
    GameMemoryChainNode* mNext;  // 0x08
};

void ResetChainNext(GameMemoryChainNode* node);  // 0x71003C0FBC

// 0x71003C0FBC: frees everything behind node
void ResetChainNext(GameMemoryChainNode* node) {
    GameMemoryChainNode* next = node->mNext;
    if (next) {
        node->mNext = nullptr;  // cold
        ResetChainNext(next);  // cold
        FreeGameMemory(next);  // cold
    }
}
