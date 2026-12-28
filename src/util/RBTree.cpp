// Red-black tree erase (include/util/RBTree.h). Names are guesses.
#include "util/Opaque.h"
#include "util/RBTree.h"

namespace {

inline void ReplaceChild(RBTreeAnchor* tree, RBNode* parent, RBNode* old, RBNode* node) {
    if (!parent)
        tree->root = node;
    else if (parent->left == old)
        parent->left = node;
    else
        parent->right = node;
}

inline void RotateLeft(RBTreeAnchor* tree, RBNode* x) {
    RBNode* y = x->right;
    RBNode* b = y->left;
    ReplaceChild(tree, x->parent, x, y);
    y->parent = x->parent;
    x->parent = y;
    y->left = x;
    if (b)
        b->parent = x;
    x->right = b;
}

inline void RotateRight(RBTreeAnchor* tree, RBNode* x) {
    RBNode* y = x->left;
    RBNode* b = y->right;
    ReplaceChild(tree, x->parent, x, y);
    y->parent = x->parent;
    x->parent = y;
    y->right = x;
    if (b)
        b->parent = x;
    x->left = b;
}

inline bool IsBlack(const RBNode* n) {
    return !n || n->color == kRBBlack;
}

}  // namespace

// 0x7100240160
RBNode* RBTreeErase(RBTreeAnchor* tree, RBNode* z) {
    RBNode* y = z;
    RBNode* x;
    RBNode* xParent;
    if (!z->left) {
        x = z->right;
    } else if (!z->right) {
        x = z->left;
    } else {
        y = z->right;
        while (y->left)
            y = y->left;
        x = y->right;
    }

    if (y != z) {
        // y (the successor) takes z's place
        z->left->parent = y;
        y->left = z->left;
        if (y != z->right) {
            xParent = y->parent;
            if (x)
                x->parent = y->parent;
            y->parent->left = x;
            y->right = z->right;
            z->right->parent = y;
        } else {
            xParent = y;
        }
        RBNode** link = &tree->root;
        if (*link != z) {
            link = &z->parent->left;
            if (*link != z)
                link = &z->parent->right;
        }
        *link = y;
        y->parent = z->parent;
        s32 color = y->color;
        y->color = z->color;
        z->color = color;
    } else {
        xParent = y->parent;
        if (x)
            x->parent = y->parent;
        RBNode** link = &tree->root;
        if (*link != z) {
            link = &z->parent->left;
            if (*link != z)
                link = &z->parent->right;
        }
        *link = x;
        if (tree->leftmost == z) {
            if (!z->right) {
                tree->leftmost = z->parent;
            } else {
                RBNode* n = x;
                while (n->left)
                    n = n->left;
                tree->leftmost = n;
            }
        }
        if (tree->rightmost == z) {
            if (!z->left) {
                tree->rightmost = z->parent;
            } else {
                RBNode* n = x;
                while (n->right)
                    n = n->right;
                tree->rightmost = n;
            }
        }
    }

    if (z->color != kRBRed) {
        while (x != tree->root && IsBlack(x)) {
            if (x == xParent->left) {
                RBNode* w = xParent->right;
                if (w->color == kRBRed) {
                    w->color = kRBBlack;
                    xParent->color = kRBRed;
                    RotateLeft(tree, xParent);
                    w = xParent->right;
                }
                if (IsBlack(w->left) && IsBlack(w->right)) {
                    w->color = kRBRed;
                    x = xParent;
                    xParent = xParent->parent;
                } else {
                    if (IsBlack(w->right)) {
                        w->left->color = kRBBlack;
                        w->color = kRBRed;
                        RotateRight(tree, w);
                        w = xParent->right;
                    }
                    w->color = xParent->color;
                    xParent->color = kRBBlack;
                    if (w->right)
                        w->right->color = kRBBlack;
                    RotateLeft(tree, xParent);
                    break;
                }
            } else {
                RBNode* w = xParent->left;
                if (w->color == kRBRed) {
                    w->color = kRBBlack;
                    xParent->color = kRBRed;
                    RotateRight(tree, xParent);
                    w = xParent->left;
                }
                if (IsBlack(w->right) && IsBlack(w->left)) {
                    w->color = kRBRed;
                    x = xParent;
                    xParent = xParent->parent;
                } else {
                    if (IsBlack(w->left)) {
                        w->right->color = kRBBlack;
                        w->color = kRBRed;
                        RotateLeft(tree, w);
                        w = xParent->left;
                    }
                    w->color = xParent->color;
                    xParent->color = kRBBlack;
                    if (w->left)
                        w->left->color = kRBBlack;
                    RotateRight(tree, xParent);
                    break;
                }
            }
        }
        if (x)
            x->color = kRBBlack;
    }
    return z;
}

// 0x71002129E0
void RBTreeInsertFixup(RBTreeAnchor* tree, RBNode* x) {
    for (;;) {
        RBNode* p = x->parent;
        if (!p || p->color != kRBRed)
            break;
        RBNode* gp = p->parent;
        if (p == gp->left) {
            RBNode* uncle = gp->right;
            if (uncle && uncle->color == kRBRed) {
                p->color = kRBBlack;
                uncle->color = kRBBlack;
                x->parent->parent->color = kRBRed;
                x = x->parent->parent;
                continue;
            }
            if (x == p->right) {
                RotateLeft(tree, p);
                x = p;
            }
            x->parent->color = kRBBlack;
            x->parent->parent->color = kRBRed;
            RotateRight(tree, x->parent->parent);
        } else {
            RBNode* uncle = gp->left;
            if (uncle && uncle->color == kRBRed) {
                p->color = kRBBlack;
                uncle->color = kRBBlack;
                x->parent->parent->color = kRBRed;
                x = x->parent->parent;
                continue;
            }
            if (x == p->left) {
                RotateRight(tree, p);
                x = p;
            }
            x->parent->color = kRBBlack;
            x->parent->parent->color = kRBRed;
            RotateLeft(tree, x->parent->parent);
        }
    }
    tree->root->color = kRBBlack;
}

// 0x7100240100
RBNode* RBTreeNext(RBTreeAnchor* tree, RBNode* n) {  // hot 1
    if (!n)  // count 100000
        return tree->leftmost;  // cold
    if (!n->right) {  // count 100000
        RBNode* p = n->parent;  // count 100000
        if (p && p->left != n) {  // count 100000
            bool fromRight;
            do {  // count 100000
                p = n->parent;  // count 100000
                if (!p)  // count 100000
                    return nullptr;  // count 100000
                fromRight = p->right == n;  // count 100000
                n = p;  // count 100000
            } while (fromRight);  // count 100000
        }
        return p;  // count 100000
    }
    RBNode* m = Opaque(n->right);  // count 100000
    while (m->left)  // count 100000
        m = m->left;  // count 100000
    return m;  // count 100000
}
