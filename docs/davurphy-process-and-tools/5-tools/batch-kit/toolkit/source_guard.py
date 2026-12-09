"""Fail-closed, method-scoped C++ source-edit checks for matching experiments.

This is a lexical guard, not a C++ parser or a proof that the selected method is
on the target's execution path. Supported definitions have an exact declaration
signature followed directly by a braced body. Constructor initializer lists,
function-try blocks and macro-generated declarations are not interpreted. A target
inside or containing preprocessing conditionals is rejected. Trigraphs, code
digraphs, code-level escaped identifiers/line splices and multiline literals or
block comments starting on a preprocessing directive are unsupported.
Ambiguous/unsupported definitions must be rejected
or selected using an exact supported signature and explicit named scope path.

Public operations never write files. Hashes cover UTF-8 text without newline
normalization; method-body hashes include the outer braces. Use read_source to
preserve CRLF. Only changes inside the selected body are accepted.
"""
from dataclasses import dataclass
import difflib
import hashlib
from pathlib import Path
import re

from _matching import ToolError


class SourceEditError(ToolError):
    """The requested source transformation is invalid or cannot be verified."""


@dataclass(frozen=True)
class _Token:
    text: str
    start: int
    end: int
    kind: str = "code"


@dataclass(frozen=True)
class _Method:
    signature_start: int
    opening: int
    closing: int
    interior_start: int
    interior_end: int
    scopes: tuple


_IDENTIFIER = re.compile(r"[A-Za-z_$][A-Za-z_0-9$]*")
# C/C++ preprocessing numbers preserve boundaries without claiming to validate
# numeric types. In particular, '1' must not select a digit of 10, 0x10 or 1.0.
_NUMBER = re.compile(r"(?:[0-9]|\.[0-9])(?:[A-Za-z_0-9.]|(?<=[eEpP])[+-])*")
_PUNCTUATION = re.compile(r"::|->\*|->|\.\*|\.\.\.|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||\+\+|--|\+=|-=|\*=|/=|%=|&=|\|=|\^=|##")
_RAW_PREFIX = re.compile(r'(?:u8|u|U|L)?R"')
_QUOTED_PREFIX = re.compile(r"(?:u8|u|U|L)?[\"']")
_SCOPES = {"namespace", "class", "struct", "union"}


def _require(condition, message):
    if not condition:
        raise SourceEditError(message)


def _hash(text):
    _require(isinstance(text, str), "Source must be a string")
    try:
        return hashlib.sha256(text.encode("utf-8")).hexdigest()
    except UnicodeError as exc:
        raise SourceEditError(f"Source is not valid UTF-8 text: {exc}") from None


def read_source(path):
    """Read UTF-8 source without universal-newline conversion."""
    with Path(path).open(encoding="utf-8", newline="") as stream:
        return stream.read()


def _line_end(source, start):
    """End a // comment or directive, honoring backslash-newline splicing."""
    position = start
    while True:
        end = source.find("\n", position)
        if end < 0:
            return len(source)
        previous = end - 1
        if previous >= start and source[previous] == "\r":
            previous -= 1
        if previous >= start and source[previous] == "\\":
            position = end + 1
            continue
        return end + 1


def _directive_name(text):
    """Read a directive keyword after phase-2 splicing/comment whitespace."""
    logical = re.sub(r"\\\r?\n", "", text)
    position = 1
    while position < len(logical):
        if logical[position].isspace():
            position += 1
        elif logical.startswith("/*", position):
            end = logical.find("*/", position + 2)
            _require(end >= 0, "Unterminated directive comment")
            position = end + 2
        else:
            break
    match = _IDENTIFIER.match(logical, position)
    return match.group() if match else None


def _tokens(source, directives=None, _directive_payload=False):
    """Tokenize code while treating complete literals as opaque tokens."""
    _require(isinstance(source, str), "Source must be a string")
    _require(not re.search(r"\?\?[=/\'()!<>-]", source), "C++ trigraph translation is unsupported")
    result = []
    i = 0
    line_has_code = False
    while i < len(source):
        c = source[i]
        if c.isspace() or (i == 0 and c == "\ufeff"):
            if c in "\r\n":
                line_has_code = False
            i += 1
            continue
        if c == "#" and not line_has_code and not _directive_payload:
            end = _line_end(source, i)
            # Do not lose lexical comment/literal state at a directive newline.
            # Macro #/## operators are allowed here, but multiline directive
            # comments/raw literals are deliberately rejected rather than parsed.
            logical = re.sub(r"\\\r?\n", "", source[i:end])
            _tokens(logical[1:], _directive_payload=True)
            if directives is not None:
                name = _directive_name(source[i:end])
                if name:
                    directives.append((name, i, end))
            i = end
            line_has_code = False
            continue
        if source.startswith("//", i):
            i = _line_end(source, i)
            line_has_code = False
            continue
        if source.startswith("/*", i):
            end = source.find("*/", i + 2)
            _require(end >= 0, "Unterminated block comment")
            if "\n" in source[i:end + 2] or "\r" in source[i:end + 2]:
                line_has_code = False
            i = end + 2
            continue
        raw = _RAW_PREFIX.match(source, i)
        if raw:
            delimiter_end = source.find("(", raw.end())
            _require(delimiter_end >= 0, "Malformed raw string literal")
            delimiter = source[raw.end():delimiter_end]
            _require(len(delimiter) <= 16 and not any(x.isspace() or x in "()\\" for x in delimiter),
                     "Unsupported raw string delimiter")
            ending = ")" + delimiter + '"'
            end = source.find(ending, delimiter_end + 1)
            _require(end >= 0, "Unterminated raw string literal")
            end += len(ending)
            result.append(_Token(source[i:end], i, end, "literal"))
            i = end
            line_has_code = True
            continue
        quoted = _QUOTED_PREFIX.match(source, i)
        if quoted:
            quote = source[quoted.end() - 1]
            end = quoted.end()
            while end < len(source):
                if source[end] == "\\":
                    end += 3 if source.startswith("\\\r\n", end) else 2
                elif source[end] == quote:
                    end += 1
                    break
                else:
                    _require(source[end] not in "\r\n", "Unterminated quoted literal")
                    end += 1
            else:
                raise SourceEditError("Unterminated quoted literal")
            _require(end <= len(source) and source[end - 1] == quote,
                     "Unterminated quoted literal")
            result.append(_Token(source[i:end], i, end, "literal"))
            i = end
            line_has_code = True
            continue
        _require(c != "#" or _directive_payload, "Preprocessor marker after code is unsupported")
        _require(c != "\\", "Code-level escaped identifiers and line splices are unsupported")
        _require(not any(source.startswith(value, i) for value in ("<%", "%>", "<:", ":>", "%:")),
                 "C++ digraph tokens are unsupported")
        match = _NUMBER.match(source, i) or _IDENTIFIER.match(source, i) or _PUNCTUATION.match(source, i)
        end = match.end() if match else i + 1
        result.append(_Token(source[i:end], i, end))
        i = end
        line_has_code = True
    return result


def _pairs(tokens):
    opening = {"{": "}", "(": ")", "[": "]"}
    closing = {v: k for k, v in opening.items()}
    stack, pairs = [], {}
    for index, token in enumerate(tokens):
        if token.kind != "code":
            continue
        if token.text in opening:
            stack.append(index)
        elif token.text in closing:
            _require(stack and tokens[stack[-1]].text == closing[token.text],
                     f"Unbalanced delimiter at character {token.start}")
            begin = stack.pop()
            pairs[begin] = index
            pairs[index] = begin
    _require(not stack, "Unbalanced source delimiters")
    return pairs


def _scope_spec(selector):
    _require(isinstance(selector, dict), "Method selector must be an object")
    _require(not set(selector) - {"signature", "scopes"}, "Unknown method-selector field")
    signature = selector.get("signature")
    _require(isinstance(signature, str) and signature.strip(), "An exact method signature is required")
    selected = _tokens(signature)
    _require(selected and any(t.text == "(" for t in selected), "Signature must contain a parameter list")
    _require(selected[0].text not in {"if", "for", "while", "switch", "catch", "do", "else", "try",
                                       "return", "sizeof", "alignof"},
             "Selector must name a method definition, not a control statement or expression")
    _require(not any(t.text in ("{", "}", ";", "try") and t.kind == "code" for t in selected),
             "Signature must be a simple definition header without body, initializer list or try block")
    depth = 0
    for token in selected:
        if token.text == "(":
            depth += 1
        elif token.text == ")":
            depth -= 1
        elif token.text == ":" and depth == 0:
            raise SourceEditError("Constructor initializer lists are unsupported")
    _pairs(selected)
    scopes = selector.get("scopes")
    if scopes is not None:
        _require(isinstance(scopes, list), "scopes must be a list of named declarations")
        for scope in scopes:
            _require(isinstance(scope, str), "Each scope must be a declaration string")
            parts = _tokens(scope)
            _require(len(parts) == 2 and parts[0].text in _SCOPES
                     and bool(_IDENTIFIER.fullmatch(parts[1].text)),
                     "Scopes must be named declarations such as 'namespace SP' or 'class tSlot'")
    return signature, [t.text for t in selected], scopes


def _declaration_start(tokens, index):
    if index == 0:
        return True
    previous = tokens[index - 1].text
    return previous in ("{", "}", ";") or (
        previous == ":" and index > 1 and tokens[index - 2].text in ("public", "private", "protected"))


def _named_scopes(tokens, pairs):
    scopes = []
    for i, token in enumerate(tokens[:-1]):
        if token.kind != "code" or token.text not in _SCOPES:
            continue
        name = tokens[i + 1]
        if not _IDENTIFIER.fullmatch(name.text):
            continue
        following = i + 2
        if following >= len(tokens):
            continue
        if token.text == "namespace":
            if tokens[following].text != "{":
                continue
        else:
            if tokens[following].text == "final":
                following += 1
            if following >= len(tokens) or tokens[following].text not in ("{", ":"):
                continue
            if tokens[following].text == ":":
                while following < len(tokens) and tokens[following].text not in ("{", ";", "}"):
                    following += 1
        if following < len(tokens) and tokens[following].text == "{" and following in pairs:
            scopes.append((following, pairs[following], token.text + " " + name.text))
    return scopes


def _transparent_scope(tokens, opening):
    """Only anonymous namespaces and language-linkage blocks lack a named path."""
    if opening and tokens[opening - 1].text == "namespace":
        return True
    return (opening >= 2 and tokens[opening - 2].text == "extern"
            and tokens[opening - 1].text in ('"C"', '"C++"'))


def _locate(source, selector):
    signature, wanted, scope_path = _scope_spec(selector)
    directives = []
    tokens = _tokens(source, directives)
    pairs = _pairs(tokens)
    conditional_regions, conditionals = [], []
    for name, start, end in directives:
        if name in ("if", "ifdef", "ifndef"):
            conditionals.append(start)
        elif name in ("else", "elif", "endif"):
            _require(conditionals, "Unbalanced preprocessing conditional")
            if name == "endif":
                conditional_regions.append((conditionals.pop(), end))
    _require(not conditionals, "Unbalanced preprocessing conditional")
    namespaces = _named_scopes(tokens, pairs)
    candidates, unsupported = [], False
    for i in range(len(tokens) - len(wanted) + 1):
        if [t.text for t in tokens[i:i + len(wanted)]] != wanted or not _declaration_start(tokens, i):
            continue
        end = i + len(wanted)
        if end >= len(tokens):
            continue
        if tokens[end].text in (":", "try"):
            unsupported = True
            continue
        if tokens[end].text != "{" or end not in pairs:
            continue
        containing = sorted((a, b, name) for a, b, name in namespaces if a < i < b)
        actual_path = tuple(name for _, _, name in containing)
        if scope_path is not None and actual_path != tuple(scope_path):
            continue
        known_scopes = {a for a, _, _ in containing}
        enclosing = [a for a, b in pairs.items() if a < i < b and tokens[a].text == "{"]
        _require(all(a in known_scopes or _transparent_scope(tokens, a) for a in enclosing),
                 "Selected method has an unsupported enclosing scope/declaration")
        close = pairs[end]
        _require(not any(a < tokens[close].end and b > tokens[i].start for a, b in conditional_regions),
                 "Selected method is inside or contains a preprocessing conditional; explicit preprocessing is required")
        _require(close + 1 >= len(tokens) or tokens[close + 1].text != "catch",
                 "Function-try blocks are unsupported")
        candidates.append(_Method(tokens[i].start, tokens[end].start, tokens[close].end,
                                  tokens[end].end, tokens[close].start, actual_path))
    _require(len(candidates) == 1,
             f"Expected exactly one definition for {signature!r} in the requested scopes; found {len(candidates)}"
             + (" (constructor initializer/function-try form is unsupported)" if unsupported else ""))
    return candidates[0]


def inspect_method(source, selector):
    """Return the unique method body, hashes, character offsets and source lines.

    ``selector`` is ``{"signature": "void Clear()", "scopes":
    ["namespace SP", "class cActionCircle", "class tSlot"]}``. Omit scopes only
    when the complete signature is unique. A supplied scope path must equal the
    full enclosing named namespace/class/struct/union path.
    """
    method = _locate(source, selector)
    body = source[method.opening:method.closing]
    return {"schema_version": 1, "signature": selector["signature"], "scopes": list(method.scopes),
            "lines": {"signature": source.count("\n", 0, method.signature_start) + 1,
                      "body_start": source.count("\n", 0, method.opening) + 1,
                      "body_end": source.count("\n", 0, method.closing) + 1},
            "body_start": method.opening, "body_end": method.closing,
            "body": body, "body_sha256": _hash(body), "source_sha256": _hash(source)}


def _baseline(source, selector, expected_body_sha256):
    _require(isinstance(expected_body_sha256, str)
             and bool(re.fullmatch(r"[0-9a-f]{64}", expected_body_sha256)),
             "A lowercase SHA-256 from inspect_method is required")
    method = _locate(source, selector)
    _require(_hash(source[method.opening:method.closing]) == expected_body_sha256,
             "Original method-body hash does not match the frozen baseline")
    return method


def _replace_in_body(source, method, old, new, expected_count):
    _require(isinstance(old, str) and old, "old must be nonempty literal source text")
    _require(isinstance(new, str), "new must be literal source text")
    _require(old != new, "No-op transformations are not valid experiments")
    _require(isinstance(expected_count, int) and not isinstance(expected_count, bool) and expected_count > 0,
             "expected_count must be a positive integer")
    old_tokens = _tokens(old)
    _require(old_tokens, "The old text must contain C++ code tokens")
    body = source[method.interior_start:method.interior_end]
    body_tokens = _tokens(body)
    token_at = {t.start: i for i, t in enumerate(body_tokens)}
    leading = old_tokens[0].start
    trailing = len(old) - old_tokens[-1].end
    found, start = [], 0
    while True:
        position = body.find(old, start)
        if position < 0:
            break
        index = token_at.get(position + leading)
        if index is not None:
            selected = body_tokens[index:index + len(old_tokens)]
            if (len(selected) == len(old_tokens)
                    and selected[-1].end == position + len(old) - trailing
                    and [t.text for t in selected] == [t.text for t in old_tokens]):
                found.append(position)
        start = position + len(old)
    _require(len(found) == expected_count,
             f"Expected {expected_count} code occurrence(s) inside the selected body; found {len(found)}")
    for position in reversed(found):
        body = body[:position] + new + body[position + len(old):]
    return source[:method.interior_start] + body + source[method.interior_end:]


def verify_method_edit(before, after, selector, expected_body_sha256, old=None, new=None, expected_count=1):
    """Reject edits outside the selected method or inconsistent with a literal edit.

    Supplying old/new additionally proves that the candidate equals exactly that
    scoped transformation, rather than merely changing the selected method.
    """
    original = _baseline(before, selector, expected_body_sha256)
    candidate = _locate(after, selector)
    _require(before[:original.opening] == after[:candidate.opening]
             and before[original.closing:] == after[candidate.closing:],
             "Source outside the selected method body changed (wrong-method or extra edit)")
    old_body = before[original.opening:original.closing]
    new_body = after[candidate.opening:candidate.closing]
    _require(old_body != new_body, "The intended method body is unchanged")
    _require((old is None) == (new is None), "Supply both old and new, or neither")
    if old is not None:
        expected = _replace_in_body(before, original, old, new, expected_count)
        _require(after == expected, "Candidate does not equal the expected scoped transformation")
    before_info, after_info = inspect_method(before, selector), inspect_method(after, selector)
    return {"schema_version": 1, "validity": "valid", "signature": selector["signature"],
            "scopes": list(original.scopes), "before_body_sha256": _hash(old_body),
            "after_body_sha256": _hash(new_body), "before_source_sha256": _hash(before),
            "after_source_sha256": _hash(after), "outside_body_unchanged": True,
            "protected_scope": "All source outside the selected method body is byte-identical UTF-8 text",
            "lines": {"before": before_info["lines"], "after": after_info["lines"]},
            "unified_diff": "".join(difflib.unified_diff(before.splitlines(keepends=True),
                                                       after.splitlines(keepends=True),
                                                       fromfile="before.cpp", tofile="after.cpp")),
            "expected_occurrences": expected_count if old is not None else None,
            "scope": "Lexical source placement only; caller must establish target call-path relevance and C++ semantics"}


def edit_method(source, selector, old, new, expected_body_sha256, expected_count=1):
    """Return (candidate source, evidence) for a checked literal method-body edit."""
    method = _baseline(source, selector, expected_body_sha256)
    candidate = _replace_in_body(source, method, old, new, expected_count)
    evidence = verify_method_edit(source, candidate, selector, expected_body_sha256,
                                  old=old, new=new, expected_count=expected_count)
    return candidate, evidence
