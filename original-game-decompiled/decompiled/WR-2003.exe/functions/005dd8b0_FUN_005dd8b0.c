
/* ==== FUN_005dd8b0 @ 005dd8b0 ==== 
 * signature: undefined FUN_005dd8b0(void)
 * body: 005dd8b0-005dd90f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dd8b0(void)

{
  int iVar1;
  
  for (iVar1 = DAT_00667d74; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((*(uint *)(iVar1 + 0x50) & 0x1000000) == 0) {
      FUN_005f14a0(iVar1);
    }
  }
  if ((_DAT_00667dd0 < 8.988465674311579e+307) && (-_DAT_00668328 < _DAT_00667df0)) {
    _DAT_00667df0 = -_DAT_00668328;
    return;
  }
  return;
}


