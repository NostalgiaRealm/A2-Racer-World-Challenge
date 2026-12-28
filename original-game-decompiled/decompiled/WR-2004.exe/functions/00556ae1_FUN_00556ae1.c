
/* ==== FUN_00556ae1 @ 00556ae1 ==== 
 * signature: undefined FUN_00556ae1(void)
 * body: 00556ae1-00556b47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00556ae1(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00658028 = param_1;
  puVar1 = &DAT_00640960;
  do {
    if (param_1 == *puVar1) {
      _DAT_00658024 = *(undefined4 *)(iVar2 * 8 + 0x640964);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x640ac8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00658024 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00658024 = 8, 0xca < param_1)) {
    _DAT_00658024 = 0x16;
  }
  return;
}


