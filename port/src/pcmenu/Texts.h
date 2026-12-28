#pragma once
// The game's text tables (RFRM 'MSBT': one Nintendo MsgStdBn per language) with our entries added.
#include <functional>
#include <string>

#include "Scene.h"

namespace port::pcmenu {

// The languages of the texts we bring; every block of the game's table takes one of them.
enum Lang { kEn, kDe, kFr, kEs, kIt, kNl, kJa, kZhs, kZht, kKo, kLangs };

std::u16string Utf16(const std::string& utf8);
// add(language, put): calls put(key, UTF-8 text, key of a game text whose attributes it shares) for every new text
using PutText = std::function<void(const std::string& key, const std::string& text, const char* like)>;
// The first page of these texts only
Bytes FirstPages(const Bytes& file, const std::vector<std::string>& keys);
Bytes AddTexts(const Bytes& file, const std::function<void(Lang, const PutText&)>& add);
using GameText = std::function<std::u16string(const char* key)>;
// A text of the game under a new key: with another number in it, and with a page of our own behind its last one
struct Variant {
    std::string key, of;
    std::u16string number, instead;
    std::function<std::u16string(Lang)> page;
    std::function<std::u16string(Lang, const GameText&)> whole = {};  // in place of all that: a text made from others of the file
};
Bytes AddVariants(const Bytes& file, const std::vector<Variant>& variants);

}  // namespace port::pcmenu
