
/* ==== FUN_00512f00 @ 00512f00 ==== 
 * signature: undefined FUN_00512f00(void)
 * body: 00512f00-0051303d
 */

undefined4 FUN_00512f00(int param_1)

{
  int iVar1;
  
  FUN_00479e00(&param_1,s_SpawnProperties_0064a5d8,s_SpawnThis_0064a5e8,s_FreeRepair_0064a5f4);
  iVar1 = __strcmpi((char *)(param_1 + 6),s_RepairSmall_0064a5cc);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 0;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_RepairBig_0064a5c0);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 1;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneySmall_0064a5b4);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 2;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneyNormal_0064a5a8);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 3;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneyBig_0064a59c);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 4;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_NitroSmall_0064a590);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 5;
  }
  __strcmpi((char *)(param_1 + 6),s_NitroBig_0064a584);
  FUN_004780a0();
  return 6;
}


