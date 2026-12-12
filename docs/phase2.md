# Phase 2: making matched code readable

Most of Spore's functions already compile to exactly the right bytes. Much of that code still reads like machine
output, though, full of byte offsets, casts and names like `iVar1`. Phase 2 rewrites it to read like the C++ Maxis
might have written, **without changing a single compiled byte**.

You don't need to be an expert. If you can read a little C++ and copy commands into a terminal, you can do this.
This guide starts from a fresh Windows PC. On macOS or Linux, skip to [step 3](#3-get-the-project).

`AGENTS.md` ("Phase 2" and "Rules") has the full rules. This page is the hands-on version.

---

## What you're actually doing

Here is a typical piece of matched code before and after phase 2:

```cpp
// before: correct bytes, hard to read
int iVar1 = *(int*)((char*)param_1 + 0x14);
if (iVar1 != 0) {
    *(float*)((char*)param_1 + 0x20) = 1.0f;
}
```

```cpp
// after: same bytes, readable
int count = planet->mCityCount;
if (count != 0) {
    planet->mScale = 1.0f;
}
```

The compiler produces identical machine code for both. Your job is to find out what `+0x14` and `+0x20` really are,
give them names in the class, and use those names.

A few words you'll see a lot:

| Word | Meaning |
|---|---|
| **byte-exact** / **matched** | The function compiles to exactly the same bytes as the 2008 game. |
| **offset** | A position inside an object, like `+0x14` (20 bytes from the start). |
| **member** | A named field in a class or struct, like `mCityCount`. |
| **stand-in type** | A made-up struct (often with `pad` or `unk` fields) used until the real class was known. |
| **gate** | The script that checks every matched function still matches. |
| **pull request** (PR) | How you send your change to the project on GitHub. |

---

## Setting up (once)

The project's tools run on Linux and macOS. Windows has a built-in way to run Linux, called **WSL** (Windows
Subsystem for Linux), and on Windows you'll do everything inside it. Setup takes about 30 minutes.

### 1. Install WSL (Windows only)

1. Open the Start menu, type **PowerShell**, right-click it and pick **Run as administrator**.
2. Run:
   ```powershell
   wsl --install -d Ubuntu-24.04
   ```
3. Restart your PC when it asks.
4. After the restart, an **Ubuntu** window opens. Pick a username and password. They are only for Linux; you'll need
   the password for the `sudo` commands below.

From now on, "the terminal" means this Ubuntu window. Reopen it any time from the Start menu (search **Ubuntu**).

### 2. Install the tools

On Windows (in the Ubuntu terminal) or Ubuntu, paste these one block at a time. Each may take a few minutes.

```sh
sudo dpkg --add-architecture i386
sudo apt update
sudo apt install -y git python3-venv msitools ripgrep wine wine32:i386 wine64
```

What these are:
- **git** downloads the project and tracks your changes.
- **python3-venv** lets the project keep its own Python packages.
- **wine** runs the original 2008 Microsoft compilers, which are Windows programs, inside Linux.
- **msitools** unpacks Microsoft's installers.
- **ripgrep** (`rg`) searches code fast.

For an editor, install [Visual Studio Code](https://code.visualstudio.com/) on Windows and add its **WSL** extension.
Typing `code .` in the terminal then opens the project in VS Code, working inside Linux.

### 3. Get the project

Clone it into your Linux home folder. On Windows, don't put it under `/mnt/c/...`: the Windows drive is much slower
from WSL.

```sh
cd ~
git clone https://github.com/NoahBPeterson/spore-decomp.git
cd spore-decomp
```

If you plan to send changes, first **fork** the repository on GitHub (the Fork button), then clone your fork instead.

### 4. Set up Python and the compilers

```sh
python3 -m venv .venv
.venv/bin/pip install pefile capstone pycryptodome
sh tools/ci/setup_toolchain.sh
sh tools/ci/setup_oss.sh
```

- The first two lines make a private Python environment in `.venv` and install what the tools need. Always run the
  tools as `.venv/bin/python ...`, as every command on this page does.
- `setup_toolchain.sh` downloads the original compilers from Microsoft's own installers (about 120 MB) and checks
  every file.
- `setup_oss.sh` downloads the open-source libraries Spore used.

### 5. Point it at your copy of Spore

You need your own copy of Spore (Steam or GOG). In WSL, your C: drive is `/mnt/c`. For the Steam copy:

```sh
.venv/bin/python tools/contrib/make_image.py "/mnt/c/Program Files (x86)/Steam/steamapps/common/Spore/SporeBin/SporeApp.exe"
```

For GOG, use the folder you installed it to. It must print `IMAGE OK`.

The result stays in `work/`, which git ignores. It contains game code, so **never commit, upload or share it**.

---

## The loop

### 1. Pick a file

```sh
.venv/bin/python tools/contrib/task.py --phase2
```

This lists the files in `src/game` with the most cleanup left. Files someone else is working on are hidden. Pick one,
then look closer:

```sh
.venv/bin/python tools/contrib/task.py --phase2 src/game/SPGonzago/SPPlanet.cpp
```

That shows the file's stand-in types and ranks its functions by how much machine-style code they contain.

Big files hold most of the work. Don't skip them because they're big; do them a chunk at a time.

**Claim it:** open a draft pull request titled with the file's path (for example `src/game/SPGonzago/SPPlanet.cpp`),
so nobody else starts on the same file.

### 2. Check what you may touch

Every function starts with a marker comment like `// @ 0x00b019d0`, its address in the original game. Next to the
`.cpp` file is a folder with the same name (`SPPlanet/`) holding small text files. The file a function's address
appears in tells you what you may do with it:

| Its address is in | You may |
|---|---|
| `manifest.txt` (matched) | Rewrite anything, as long as the gate still passes. |
| `equivalent.txt` | Nothing. Its proof depends on its exact bytes. |
| `nonmatching.txt`, `partial.txt`, or nowhere | Only changes that don't change the compiled code (see below). |
| Any function containing `goto` | Nothing, unless you remove every `goto` from it. |

### 3. Edit 10 to 25 functions at a time

In **matched** functions you may:

- Replace `*(T*)((char*)p + 0x14)` with a member of type `T` at offset `0x14` in the right struct. If the struct
  doesn't have one, add it.
- Remove casts by giving variables, parameters and members their real types.
- Rename `iVar1` or `param_2` to what the value holds. Work it out from how the code uses it.
- Merge duplicate copies of a stand-in type, or replace a stand-in with the real class from `src/game/include` when the
  layout agrees.

In functions that **don't match yet**, only:

- rename local variables;
- swap an offset for a member of the same type at the same offset.

Rename a `FUN_00abcdef` call only to a name that a `symbols/*.txt` file gives for that exact address.

### 4. Check after every chunk

Run the gate on the file's folder:

```sh
.venv/bin/python tools/ci/gate.py src/game/SPGonzago/SPPlanet/manifest.txt src/game/SPGonzago/SPPlanet/equivalent.txt
```

(Leave off `equivalent.txt` if the folder doesn't have one.)

Every line should say `PASS` or `EQUIV`. If one says `FAIL`, see which instruction changed:

```sh
.venv/bin/python tools/contrib/check.py 0x00b019d0 --fast --dry-run
```

Lines starting with `-` are the original game; lines starting with `+` are yours. Undo or fix the edit that caused the
difference. (`--dry-run` keeps `check.py` from editing any files; `--fast` compiles only what this function needs.)

For a function that doesn't match yet, save `check.py`'s output before and after your edit and compare the two. They
should be identical.

### 5. Renamed a matched function, or changed its parameter types?

Its "mangled name" (the compiler's internal name, which encodes the types) changed. Update its row with:

```sh
.venv/bin/python tools/contrib/phase2_manifest_sync.py --apply src/game/SPGonzago/SPPlanet.cpp
```

### 6. The final check

This one command runs everything the pull request check will. It looks at uncommitted changes too, so you don't need
to commit first:

```sh
.venv/bin/python tools/contrib/phase2_verify.py --repo . --base origin/main --strict-unmatched --check-overlap
```

It ends with `OVERALL: PASS` or `FAIL`, and prints the before and after counts the leaderboard credits.

It takes a while: about 30 seconds for the quick checks, then about 4 minutes per file to make sure no unfinished
function got further from the original. While you're still editing, add `--skip-unmatched` to skip that slow part,
and `--files src/game/X.cpp` to check one file.

What it checks, in order:

1. Only `src/game/`, `match/slices/` and `match/include/` changed.
2. No stray whitespace (`git diff --check`).
3. The readability count went down, and no function or file went up.
4. No changed function contains a `goto`.
5. No inline assembly and no license notices were added.
6. Every matched and equivalent function still builds to the original bytes, and every name that claims an address
   points where the original does.
7. No open pull request touches the same files (a warning only).
8. No unfinished function moved further from the original.

### 7. Send it

Commit, push to your fork, and mark the pull request ready. In the description, say what you replaced (for example,
"replaced `Planet_s00b0` with `cPlanet`; named 40 offsets").

---

## What gets reverted

These came up when reviewing earlier cleanups (#1041, #1045, #1049).

**Renaming that only lowers the counter.** If you can't tell what a value is, leave its name. Don't:
- rename `padNN` to `mReservedNN`;
- name a struct after an address (`T5820`);
- number your locals (`elem3`, `tmp7`);
- invent names for constants that clash with a real enum;
- add casts or helper macros that just hide an offset.

**Changing text a `goto` function uses.** Merging or renaming a type that a `goto` function uses changes that function.
Keep the old name for it as a `typedef` at the top of the file.

**Renaming a class an unfinished function belongs to.** The check then can't find the function ("missing at head").
This includes a stand-in whose inline operators unfinished code calls: merging it renames them.

**Callee names the check can't place.** Names that only appear under `symbols/slices/`, and header methods marked "dev
only", have no known address, so an unfinished caller fails as "unplaced name".

**Stray files.** Run `git status` before committing and make sure only the files you meant to change are listed. (On
macOS, `sed -i -e` leaves `file.cpp-e` backups behind.)

---

## When a class layout looks wrong

Trust the original game's code, not comments. `check.py 0x<address> --dry-run` shows the original's instructions
(`-` lines) beside yours (`+` lines). Its `stores:` line lists offsets only one side writes to.

PR #1050 found two layout errors that way:
- a padding field 1 byte long where the original needs 0xf (15) bytes;
- a base class's members placed at offsets counted from the start of the whole object.

If the "unfinished functions" check still flags a change you've shown brings code closer to the original, explain it
in the pull request; a maintainer can approve it with the `unmatched-further-ok` label.

---

## Stuck?

- `docs/codegen.md` explains why the compiler produces the code shapes you'll see.
- Ask in your draft pull request, or open an issue on GitHub.
