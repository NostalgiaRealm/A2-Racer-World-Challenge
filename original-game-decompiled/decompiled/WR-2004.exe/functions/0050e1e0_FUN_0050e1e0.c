
/* ==== FUN_0050e1e0 @ 0050e1e0 ==== 
 * signature: undefined FUN_0050e1e0(void)
 * body: 0050e1e0-0050e31b
 */

undefined4 FUN_0050e1e0(int param_1)

{
  int iVar1;
  
  FUN_00477af0(&param_1,s_SpawnProperties_0063c098,s_SpawnThis_0063c0a8,s_FreeRepair_0063c0b4);
  iVar1 = __strcmpi((char *)(param_1 + 6),s_RepairSmall_0063c08c);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 0;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_RepairBig_0063c080);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 1;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneySmall_0063c074);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 2;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneyNormal_0063c068);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 3;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_MoneyBig_0063c05c);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 4;
  }
  iVar1 = __strcmpi((char *)(param_1 + 6),s_NitroSmall_0063c050);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 5;
  }
  __strcmpi((char *)(param_1 + 6),s_NitroBig_0063c044);
  FUN_00475e70();
  return 6;
}


