
/* ==== FUN_00592420 @ 00592420 ==== 
 * signature: undefined FUN_00592420(void)
 * body: 00592420-005925c3
 */

void __thiscall FUN_00592420(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_EBX;
  uint uVar3;
  int iVar4;
  undefined1 local_8 [4];
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_00567b00(param_2);
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  iVar2 = *(int *)(uVar1 + 0x7c);
  if (*(int *)(uVar1 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00459ea0(iVar2);
  }
  *(uint *)(*(int *)(uVar1 + 0x78) + *(int *)(uVar1 + 0x80) * 4) = param_2;
  uVar3 = 0;
  *(int *)(uVar1 + 0x80) = *(int *)(uVar1 + 0x80) + 1;
  if (param_2 != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),local_8,1);
      FUN_005afe60(local_8);
      uVar3 = uVar3 + 1;
      param_1 = local_4;
    } while (uVar3 < param_2);
  }
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&local_4,1);
      FUN_005afe60(&local_4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(&param_2,4);
  *(int *)(param_1 + 0x118) = local_4;
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(&local_4,4);
  iVar2 = *(int *)(uVar1 + 0x6c);
  if (*(int *)(uVar1 + 0x70) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004799e0(iVar4 * 4);
        uVar3 = 0;
        if (*(int *)(uVar1 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*(int *)(uVar1 + 0x68) + uVar3 * 4)
            ;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(uVar1 + 0x70));
        }
      }
      if (*(int *)(uVar1 + 0x68) != 0) {
        FUN_00479a20(*(int *)(uVar1 + 0x68),*(int *)(uVar1 + 0x6c) * 4);
      }
      *(int *)(uVar1 + 0x68) = iVar2;
      *(int *)(uVar1 + 0x6c) = iVar4;
    }
  }
  *(undefined4 *)(*(int *)(uVar1 + 0x68) + *(int *)(uVar1 + 0x70) * 4) = unaff_EBX;
  *(int *)(uVar1 + 0x70) = *(int *)(uVar1 + 0x70) + 1;
  return;
}


