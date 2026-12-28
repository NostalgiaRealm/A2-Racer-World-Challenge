
/* ==== FUN_00423a5c @ 00423a5c ==== 
 * signature: undefined __register FUN_00423a5c(int param_1)
 * body: 00423a5c-00423ac2
 */

void FUN_00423a5c(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar2 = FUN_0042fb50(param_1);
  if (cVar2 != '\0') {
    FUN_00424a2c(*(int *)(param_1 + 0x18),(int *)&local_8);
    puVar1 = local_8;
    iVar3 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    FUN_00403d78(puVar1,*(uint **)(iVar3 + 0x54));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00423aca;
  pcStack_14 = (code *)0x423ac2;
  FUN_004039e8((int *)&local_8);
  return;
}


