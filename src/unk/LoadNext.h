#pragma once

// the original reads the next link again after every store through a node
template <typename Node>
[[gnu::always_inline]] inline Node* LoadNext(Node* node) {
    return *(Node* volatile*)&node->mNext;
}
