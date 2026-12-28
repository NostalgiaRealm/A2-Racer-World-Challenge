
/* ==== FUN_0055c631 @ 0055c631 ==== 
 * signature: undefined FUN_0055c631(void)
 * body: 0055c631-0055c697
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c631(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00666670 = param_1;
  puVar1 = &DAT_0064ef70;
  do {
    if (param_1 == *puVar1) {
      _DAT_0066666c = *(undefined4 *)(iVar2 * 8 + 0x64ef74);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x64f0d8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0066666c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0066666c = 8, 0xca < param_1)) {
    _DAT_0066666c = 0x16;
  }
  return;
}


