
/* ==== FUN_0056d3d0 @ 0056d3d0 ==== 
 * signature: undefined FUN_0056d3d0(void)
 * body: 0056d3d0-0056d496
 */

void FUN_0056d3d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = iVar4 + 1;
  iVar4 = *(int *)(*(int *)(param_1 + 0x68) + iVar4 * 4);
  if (iVar4 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 * 4);
  }
  FUN_004e1fd0(uVar2);
  uVar2 = FUN_0059c800();
  FUN_005bb910(uVar2);
  iVar4 = *(int *)(param_1 + 0x84);
  iVar3 = *(int *)(param_1 + 0x78);
  *(int *)(param_1 + 0x84) = iVar4 + 1;
  iVar4 = *(int *)(iVar3 + iVar4 * 4);
  iVar1 = iVar4;
  if (*(uint *)(param_1 + 4) < 0x4010008) {
    if (iVar4 != 0) {
      do {
        iVar3 = FUN_0059c800(iVar3);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        FUN_005bab70(iVar3);
        iVar4 = iVar4 + -1;
        iVar3 = extraout_ECX;
      } while (iVar4 != 0);
      return;
    }
  }
  else {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = FUN_0059c800(iVar1);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      FUN_0041b6b0(iVar3);
      iVar1 = extraout_ECX_00;
    }
  }
  return;
}


