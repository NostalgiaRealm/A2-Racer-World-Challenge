
/* ==== FUN_0043b260 @ 0043b260 ==== 
 * signature: undefined FUN_0043b260(void)
 * body: 0043b260-0043b3a8
 */

void __thiscall FUN_0043b260(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_004245b0(param_2,(param_2 * 0x3e9 >> 0x10) + param_2 * 0x4b | 0x80000000);
  uVar3 = (uint)*(ushort *)((int)param_1 + 0x22);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    (**(code **)(**(int **)(param_1[9] + uVar3 * 4) + 4))(param_1 + 4,param_2);
  }
  if (param_1[10] != 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    if (iVar2 == *param_1) {
      iVar2 = *(int *)(param_2 + 0x44);
    }
    iVar1 = FUN_00424a50(iVar2);
    if (iVar1 < 2) {
      FUN_00424900(iVar2);
      iVar1 = param_1[10];
      FUN_004245b0(iVar2,(iVar2 * 0x3e9 >> 0x10) + iVar2 * 0x4b | 0x80000000);
      uVar3 = (uint)*(ushort *)(iVar1 + 0x12);
      while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
        (**(code **)(**(int **)(*(int *)(iVar1 + 0x14) + uVar3 * 4) + 4))(iVar1,iVar2);
      }
    }
    else {
      FUN_00424b00(iVar2,iVar1 + -1);
    }
  }
  if (param_1[0xd] != 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    if (iVar2 == *param_1) {
      iVar2 = *(int *)(param_2 + 0x44);
    }
    iVar2 = *(int *)(iVar2 + 0x98);
    iVar1 = FUN_00424a50(iVar2);
    if (iVar1 < 2) {
      FUN_00424900(iVar2);
      iVar1 = param_1[0xd];
      FUN_004245b0(iVar2,(iVar2 * 0x3e9 >> 0x10) + iVar2 * 0x4b | 0x80000000);
      uVar3 = (uint)*(ushort *)(iVar1 + 0x12);
      while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
        (**(code **)(**(int **)(*(int *)(iVar1 + 0x14) + uVar3 * 4) + 4))(iVar1,iVar2);
      }
    }
    else {
      FUN_00424b00(iVar2,iVar1 + -1);
    }
  }
  uVar3 = (uint)*(ushort *)((int)param_1 + 10);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    (**(code **)(**(int **)(param_1[3] + uVar3 * 4) + 4))(param_1,param_2);
  }
  return;
}


