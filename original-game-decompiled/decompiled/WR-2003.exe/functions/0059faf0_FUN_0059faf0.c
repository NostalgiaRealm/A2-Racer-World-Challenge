
/* ==== FUN_0059faf0 @ 0059faf0 ==== 
 * signature: undefined FUN_0059faf0(void)
 * body: 0059faf0-0059fc7d
 */

void __thiscall FUN_0059faf0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  undefined4 *local_4;
  
  iVar1 = param_2;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  local_4 = param_1;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  if (((local_4 != (undefined4 *)0x0) &&
      (iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  uVar6 = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2);
  if ((int)local_4 < 1) {
    param_1[2] = 0;
  }
  else {
    uVar2 = FUN_00423d90((int)local_4 + 1);
    param_1[2] = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,local_4);
    *(undefined1 *)(param_1[2] + (int)local_4) = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&local_4,4);
  iVar3 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar3) {
    iVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar5 = 1;
    }
    if (iVar5 != iVar3) {
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0045ba90(iVar5);
        uVar4 = 0;
        if (*(int *)(iVar1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x68) + uVar4 * 4)
            ;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0x70));
        }
      }
      FUN_0045bab0(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c));
      *(int *)(iVar1 + 0x68) = iVar3;
      *(int *)(iVar1 + 0x6c) = iVar5;
    }
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = unaff_ESI;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
  iVar3 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar3) {
    iVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar5 = 1;
    }
    if (iVar5 != iVar3) {
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0045ba90(iVar5);
        uVar4 = 0;
        if (*(int *)(iVar1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x68) + uVar4 * 4)
            ;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0x70));
        }
      }
      FUN_0045bab0(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c));
      *(int *)(iVar1 + 0x68) = iVar3;
      *(int *)(iVar1 + 0x6c) = iVar5;
    }
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = uVar6;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  return;
}


