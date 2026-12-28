
/* ==== FUN_0043c370 @ 0043c370 ==== 
 * signature: undefined FUN_0043c370(void)
 * body: 0043c370-0043c4ee
 */

void __thiscall FUN_0043c370(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_00424d00(param_2,(param_2 * 0x3e9 >> 0x10) + param_2 * 0x4b | 0x80000000);
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x22);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)**(undefined4 **)(param_1[9] + uVar2 * 4))(param_1 + 4,param_2);
  }
  if (param_1[10] != 0) {
    iVar3 = *(int *)(param_2 + 0x28);
    if (iVar3 == *param_1) {
      iVar3 = *(int *)(param_2 + 0x44);
    }
    iVar1 = FUN_00425260(iVar3);
    if (iVar1 == 0) {
      FUN_00425000(iVar3,1);
      iVar1 = param_1[10];
      FUN_00424d00(iVar3,(iVar3 * 0x3e9 >> 0x10) + iVar3 * 0x4b | 0x80000000);
      uVar2 = (uint)*(ushort *)(iVar1 + 0x12);
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        (**(code **)**(undefined4 **)(*(int *)(iVar1 + 0x14) + uVar2 * 4))(iVar1,iVar3);
      }
    }
    else {
      FUN_00425310(iVar3,iVar1 + 1);
    }
  }
  if (param_1[0xd] != 0) {
    iVar3 = *(int *)(param_2 + 0x28);
    if (iVar3 == *param_1) {
      iVar3 = *(int *)(param_2 + 0x44);
    }
    iVar3 = *(int *)(iVar3 + 0x98);
    iVar1 = FUN_00425260(iVar3);
    if (iVar1 == 0) {
      FUN_00425000(iVar3,1);
      iVar1 = param_1[0xd];
      FUN_00424d00(iVar3,(iVar3 * 0x3e9 >> 0x10) + iVar3 * 0x4b | 0x80000000);
      uVar2 = (uint)*(ushort *)(iVar1 + 0x12);
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        (**(code **)**(undefined4 **)(*(int *)(iVar1 + 0x14) + uVar2 * 4))(iVar1,iVar3);
      }
    }
    else {
      FUN_00425310(iVar3,iVar1 + 1);
    }
  }
  uVar2 = (uint)*(ushort *)((int)param_1 + 10);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)**(undefined4 **)(param_1[3] + uVar2 * 4))(param_1,param_2);
  }
  return;
}


