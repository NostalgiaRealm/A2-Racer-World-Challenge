
/* ==== FUN_0042b640 @ 0042b640 ==== 
 * signature: undefined FUN_0042b640(void)
 * body: 0042b640-0042b673
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b640(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_00663a58 = &PTR_FUN_006151cc;
  DAT_00663a5c = (undefined4 *)FUN_00423de0(0x20,0x10);
  puVar2 = DAT_00663a5c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0055861d(FUN_0042b7a0);
  return;
}


