
/* ==== FUN_0050f520 @ 0050f520 ==== 
 * signature: undefined FUN_0050f520(void)
 * body: 0050f520-0050f670
 */

void __fastcall FUN_0050f520(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xa0);
  uVar2 = FUN_00477af0(&stack0x00000004,s_SpawnProperties_0063c098,s_SpawnThis_0063c0a8,
                       s_FreeRepair_0063c0b4);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairSmall_0063c08c);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 1;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairBig_0063c080);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 2;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneySmall_0063c074);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 4;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyNormal_0063c068);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 8;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyBig_0063c05c);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x10;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroSmall_0063c050);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x20;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroBig_0063c044);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x40;
    return;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  return;
}


