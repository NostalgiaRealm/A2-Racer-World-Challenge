
/* ==== FUN_006138d0 @ 006138d0 ==== 
 * signature: undefined FUN_006138d0(void)
 * body: 006138d0-00613901
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006138d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_0067d930 = &PTR_FUN_00620a4c;
  puVar2 = &DAT_0067d938;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_0067d934 = 1;
  FUN_0055861d(FUN_00613910);
  return;
}


