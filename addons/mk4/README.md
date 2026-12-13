# cfv_mk4

9 role variants of CUP's Osprey Mk4, as a stand-in for the Bundeswehr's MOBAST. Carrier and pouches are our own textures, made by `tools/make_mk4.py`; the small gear uses CUP's green. Each vest inherits from CUP's MTP one.

- **Rifleman and Officer** list more hidden selections than CUP does (`camo12`; `camo3` and `camo12`). Without it that gear would stay tan. `ItemInfo` needs the same list, or the worn vest keeps the old one.
- **Union Jack**: the patch's outline is in CUP's normal map, so paint can't hide it. The pouch texture is transparent there instead, which removes the patch from the model.
