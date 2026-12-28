
/* ==== FUN_00514270 @ 00514270 ==== 
 * signature: undefined FUN_00514270(void)
 * body: 00514270-005143c0
 */

void __fastcall FUN_00514270(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xa0);
  uVar2 = FUN_00479e00(&stack0x00000004,s_SpawnProperties_0064a5d8,s_SpawnThis_0064a5e8,
                       s_FreeRepair_0064a5f4);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairSmall_0064a5cc);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 1;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairBig_0064a5c0);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 2;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneySmall_0064a5b4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 4;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyNormal_0064a5a8);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 8;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyBig_0064a59c);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x10;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroSmall_0064a590);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x20;
    return;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroBig_0064a584);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0x40;
    return;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  return;
}


