# ✦ Leonida Royale ✦

**RezaMenu by Samdsr0971**

GTA VI PS5 story-mode menu payload with **Persian** and **Arabic** built in.
For GTA VI **PPSA38500**, game version **01.002.001** only.

Open / close the menu in game with **L3 + Square**.

## Menu pages

1. Debug menu
2. Teleport menu
3. Player Model menu
4. Vehicle menu
5. World menu
6. Misc menu

## Languages

Two builds, language compiled into the ELF:

- `LeonidaRoyale-fa.elf` — Persian (فارسی)
- `LeonidaRoyale-ar.elf` — Arabic (العربية)

Menu strings live in `LeonidaMenu/src/lang_fa.h` / `lang_ar.h`
(lookup in `lang.h`), built with `-DMENU_LANG=1` (fa) or `2` (ar).
Translation tables: `tools/translations_fa.tsv`, `tools/translations_ar.tsv`.

## Requirements

- Jailbroken PS5 with an ELF loader (port 9021)
- ps5debug / ps5debug-NG running on port 744
- GTA VI PPSA38500, version 01.002.001 — other versions will crash

Send the ELF after the game has loaded into the world. The loader refuses a
second install, so restart the game before reloading it.

## Build

```sh
# menu (1 = Persian, 2 = Arabic)
make -C LeonidaMenu CLANG=clang LD=ld.lld CFLAGS="-Isrc -DMENU_LANG=1 <flags>"
# loader (needs ps5-payload-sdk)
make -C LeonidaLoader PS5_PAYLOAD_SDK=/path/to/ps5-payload-sdk
```

CI builds both languages and uploads the ELFs as artifacts
(`.github/workflows/build.yml`).

## Layout

```
LeonidaMenu/src/      menu source (hooks, layout, tables, lang_fa/lang_ar)
LeonidaMenu/notes/    per-module notes
LeonidaLoader/source/ loader
tools/                table generator + translation tables
raw/                  reference disassembly / Ghidra output (text only here)
```

## Status

- Builds green locally (fa + ar).
- **Not console-tested yet.** RTL / Persian-Arabic font rendering in the
  game UI is unconfirmed.

## Credits

- **Samdsr0971** — Leonida Royale, Persian & Arabic localisation
- Based on [OpenLeonidaLoader](https://github.com/bizkut/OpenLeonidaLoader),
  the open-source reconstruction of AlexZero's LeonidaLoader
- VI-Patch toggles ported from ZiZc3/VI-Patch
