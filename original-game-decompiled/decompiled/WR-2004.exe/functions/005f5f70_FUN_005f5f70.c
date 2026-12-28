
/* ==== FUN_005f5f70 @ 005f5f70 ==== 
 * signature: undefined FUN_005f5f70(void)
 * body: 005f5f70-005f6071
 */

void FUN_005f5f70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergeneighbors__merge_neighbo_00654024,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  DAT_00659780 = DAT_00659780 + 1;
  if (*(int *)(param_2 + 0x3c) != 0) {
    piVar3 = (int *)(*(int *)(param_2 + 0x3c) + 4);
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      *(int *)(iVar1 + 0x48) = DAT_00659780;
      iVar1 = *piVar3;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (*(int *)(iVar1 + 0x48) == DAT_00659780) {
        if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
          FUN_005f4250(iVar1);
        }
        iVar2 = *(int *)(iVar1 + 0x3c);
        if (*(int *)(iVar2 + 4) == param_1) {
          FUN_005d05e0(iVar2,param_2);
          uVar4 = *(undefined4 *)(iVar1 + 0x3c);
LAB_005f6044:
          FUN_005d0dd0(uVar4,param_1,param_2);
        }
        else {
          FUN_005d05e0(iVar2,param_1);
        }
      }
      else if (iVar1 != param_2) {
        FUN_005d02c0((undefined4 *)(param_2 + 0x3c),iVar1);
        uVar4 = *(undefined4 *)(iVar1 + 0x3c);
        goto LAB_005f6044;
      }
      iVar1 = *piVar3;
    }
  }
  FUN_005d05e0(*(undefined4 *)(param_1 + 0x3c),param_2);
  FUN_005d05e0(*(undefined4 *)(param_2 + 0x3c),param_1);
  return;
}


