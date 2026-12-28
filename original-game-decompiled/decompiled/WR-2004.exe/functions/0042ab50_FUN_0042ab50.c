
/* ==== FUN_0042ab50 @ 0042ab50 ==== 
 * signature: undefined FUN_0042ab50(void)
 * body: 0042ab50-0042ab83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ab50(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_0065556c = &PTR_FUN_006091d4;
  DAT_00655570 = (undefined4 *)FUN_00423630(0x20,0x10);
  puVar2 = DAT_00655570;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_00552acd(FUN_0042acb0);
  return;
}


