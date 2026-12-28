#include "Texts.h"

namespace port::pcmenu {

std::u16string Utf16(const std::string& s) {
    std::u16string out;
    for (size_t i = 0; i < s.size();) {
        const unsigned char c = (unsigned char)s[i];
        const int more = c < 0x80 ? 0 : c < 0xE0 ? 1 : c < 0xF0 ? 2 : 3;
        uint32_t v = more == 0 ? c : more == 1 ? c & 31 : more == 2 ? c & 15 : c & 7;
        for (int k = 1; k <= more && i + k < s.size(); k++) v = v << 6 | ((unsigned char)s[i + k] & 63);
        i += 1 + more;
        if (v >= 0x10000) {
            v -= 0x10000;
            out += (char16_t)(0xD800 + (v >> 10));
            out += (char16_t)(0xDC00 + (v & 0x3FF));
        } else {
            out += (char16_t)v;
        }
    }
    return out;
}

namespace {

Lang LangOf(const Bytes& block) {
    static const std::pair<const char*, Lang> kBlocks[] = {
        {"EUGE", kDe}, {"EUFR", kFr}, {"USFR", kFr}, {"EUSP", kEs}, {"USSP", kEs}, {"EUIT", kIt},
        {"EUDU", kNl}, {"JPJP", kJa}, {"CHSC", kZhs}, {"CHTC", kZht}, {"KOKO", kKo}};
    for (const auto& [id, lang] : kBlocks)
        if (block == id) return lang;
    return kEn;
}

// Header (0x20), then LBL1 (hash groups of labels with their index), ATR1 (attributes) and TXT2 (UTF-16), each padded to 16
struct Table {
    Bytes head, pads[3];
    std::vector<std::vector<std::pair<Bytes, uint32_t>>> groups;
    std::vector<Bytes> attributes, texts;

    explicit Table(const Bytes& m) {
        Require(!m.compare(0, 8, "MsgStdBn") && Get<uint16_t>(m, 8) == 0xFEFF && Get<uint16_t>(m, 14) == 3, "text table header");
        head = m.substr(0, 0x20);
        Bytes body[3];
        static const char* const kIds[] = {"LBL1", "ATR1", "TXT2"};
        for (size_t s = 0, p = 0x20; s < 3; s++) {
            Require(!m.compare(p, 4, kIds[s]), "text table section");
            const uint32_t size = Get<uint32_t>(m, p + 4);
            pads[s] = m.substr(p + 8, 8);
            body[s] = m.substr(p + 16, size);
            p = (p + 16 + size + 15) & ~(size_t)15;
        }
        for (uint32_t g = 0, n = Get<uint32_t>(body[0], 0); g < n; g++) {
            groups.emplace_back();
            size_t q = Get<uint32_t>(body[0], 8 + 8 * g);
            for (uint32_t k = 0, count = Get<uint32_t>(body[0], 4 + 8 * g); k < count; k++) {
                const size_t length = Get<uint8_t>(body[0], q);
                groups.back().emplace_back(body[0].substr(q + 1, length), Get<uint32_t>(body[0], q + 1 + length));
                q += 5 + length;
            }
        }
        const uint32_t n = Get<uint32_t>(body[1], 0);
        Require(Get<uint32_t>(body[1], 4) == 4 && Get<uint32_t>(body[2], 0) == n, "text table counts");
        auto split = [&](const Bytes& b, size_t offsets, std::vector<Bytes>* out) {
            for (uint32_t i = 0; i < n; i++) {
                const size_t from = Get<uint32_t>(b, offsets + 4 * i), to = i + 1 < n ? Get<uint32_t>(b, offsets + 4 * i + 4) : b.size();
                Require(from <= to && to <= b.size(), "text table offsets");
                out->push_back(b.substr(from, to - from));
            }
        };
        split(body[1], 8, &attributes);
        split(body[2], 4, &texts);
    }
    int Find(const Bytes& label) const {
        for (const auto& g : groups)
            for (const auto& [name, index] : g)
                if (name == label) return (int)index;
        return -1;
    }
    void Add(const Bytes& label, const std::u16string& text, const char* like) {
        const int from = Find(like);
        Require(from >= 0, like);
        Require(label.size() < 256 && Find(label) < 0, "text label");
        uint32_t hash = 0;
        for (unsigned char c : label) hash = hash * 0x492 + c;
        groups[hash % groups.size()].emplace_back(label, (uint32_t)texts.size());
        attributes.push_back(Bytes(attributes[from]));
        texts.push_back(Bytes(reinterpret_cast<const char*>(text.c_str()), 2 * text.size() + 2));
    }
    Bytes Write() const {
        Bytes table = Pack((uint32_t)groups.size()), names;
        const uint32_t base = (uint32_t)(4 + 8 * groups.size());
        for (const auto& g : groups) {
            table += Pack((uint32_t)g.size(), (uint32_t)(base + names.size()));
            for (const auto& [name, index] : g) names += Pack((uint8_t)name.size()) + name + Pack(index);
        }
        auto join = [](Bytes head, const std::vector<Bytes>& parts) {
            Bytes all;
            uint32_t at = (uint32_t)(head.size() + 4 * parts.size());
            for (const Bytes& p : parts) head += Pack(at), all += p, at += (uint32_t)p.size();
            return head + all;
        };
        const uint32_t n = (uint32_t)texts.size();
        const Bytes body[3] = {table + names, join(Pack(n, 4u), attributes), join(Pack(n), texts)};
        Bytes out = head;
        static const char* const kIds[] = {"LBL1", "ATR1", "TXT2"};
        for (int s = 0; s < 3; s++) {
            out += kIds[s] + Pack((uint32_t)body[s].size()) + pads[s] + body[s];
            out.append((16 - out.size() % 16) % 16, '\xAB');
        }
        Set(out, 0x12, (uint32_t)out.size());
        return out;
    }
};

Bytes Changed(const Bytes& file, const std::function<void(Lang, Table&)>& change) {
    auto root = Chunk::Parse(file, 0);
    Require(root->id == "MSBT" && !root->kids.empty(), "no text file");
    for (auto& block : root->kids) {
        if (block->data.compare(0, 8, "MsgStdBn")) continue;
        Table t(block->data);
        change(LangOf(block->id), t);
        block->data = t.Write();
    }
    Bytes out;
    root->Write(&out);
    return out + file.substr(32 + Get<uint64_t>(file, 4));
}

}  // namespace

Bytes AddTexts(const Bytes& file, const std::function<void(Lang, const PutText&)>& add) {
    return Changed(file, [&](Lang lang, Table& t) {
        add(lang, [&](const std::string& key, const std::string& text, const char* like) { t.Add(key, Utf16(text), like); });
    });
}

Bytes FirstPages(const Bytes& file, const std::vector<std::string>& keys) {
    return Changed(file, [&](Lang, Table& t) {
        for (const std::string& key : keys) {
            const int i = t.Find(key);
            Require(i >= 0, "a text to shorten");
            Bytes& text = t.texts[(size_t)i];
            for (size_t at = 0; at + 6 <= text.size(); at += 2)
                if (Get<uint16_t>(text, at) == 0x0E && !Get<uint16_t>(text, at + 2) && Get<uint16_t>(text, at + 4) == 4) text.resize(at), text.append(2, '\0');
        }
    });
}

Bytes AddVariants(const Bytes& file, const std::vector<Variant>& variants) {
    return Changed(file, [&](Lang lang, Table& t) {
        const GameText of = [&t](const char* key) {
            const int from = t.Find(key);
            Require(from >= 0, "a text to go by");
            const Bytes& bytes = t.texts[from];
            Require(bytes.size() >= 2 && bytes.size() % 2 == 0, "length of a text");
            std::u16string text(bytes.size() / 2 - 1, u'\0');  // without the end sign
            std::memcpy(text.data(), bytes.data(), 2 * text.size());
            return text;
        };
        for (const Variant& v : variants) {
            if (v.whole) {
                t.Add(v.key, v.whole(lang, of), v.of.c_str());
                continue;
            }
            std::u16string text = of(v.of.c_str());
            if (!v.number.empty()) {
                const size_t at = text.find(v.number);
                Require(at != text.npos && text.find(v.number, at + 1) == text.npos, "the number in a text");
                text.replace(at, v.number.size(), v.instead);
            }
            if (v.page) text += std::u16string{0x0E, 0, 4, 0} + v.page(lang);  // the sign for a new page
            t.Add(v.key, text, v.of.c_str());
        }
    });
}

}  // namespace port::pcmenu
