
/* ==== FUN_005d1f40 @ 005d1f40 ==== 
 * signature: undefined FUN_005d1f40(void)
 * body: 005d1f40-005d1fa1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d1f40(void)

{
  int iVar1;
  
  for (iVar1 = DAT_006596bc; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((*(byte *)(iVar1 + 0x53) & 1) == 0) {
      FUN_005e58d0(iVar1);
    }
  }
  if ((_DAT_00659718 < 8.988465674311579e+307) && (-_DAT_00659c70 < _DAT_00659738)) {
    _DAT_00659738 = -_DAT_00659c70;
    return;
  }
  return;
}


