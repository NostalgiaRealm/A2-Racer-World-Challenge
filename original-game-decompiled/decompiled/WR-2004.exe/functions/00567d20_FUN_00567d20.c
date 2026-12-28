
/* ==== FUN_00567d20 @ 00567d20 ==== 
 * signature: undefined FUN_00567d20(void)
 * body: 00567d20-00567e94
 */

void __thiscall FUN_00567d20(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int local_4;
  
  iVar5 = param_2;
  iVar6 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(param_2 + 0x68) + iVar6 * 4);
  if (iVar6 == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 * 4);
  }
  local_4 = param_1;
  FUN_004f72f0(uVar4);
  uVar4 = FUN_005957a0();
  FUN_005b0eb0(uVar4);
  iVar6 = *(int *)(iVar5 + 0x84);
  *(int *)(iVar5 + 0x84) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(iVar5 + 0x78) + iVar6 * 4);
  if (*(uint *)(iVar5 + 4) < 0x4010008) {
    if (iVar6 != 0) {
      do {
        param_2 = FUN_005957a0();
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
          piVar3 = *(int **)(param_1 + 0xc0);
          piVar2 = (int *)(param_1 + 0xbc);
          while (piVar1 = piVar3, piVar1 != (int *)0x0) {
            piVar2 = piVar1;
            piVar3 = (int *)piVar1[1];
          }
          if (*piVar2 == 0) {
            FUN_0041b190(&param_2);
          }
          else {
            if (param_2 != 0) {
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
            }
            iVar5 = FUN_0048ba80(param_2);
            piVar2[1] = iVar5;
          }
          if (param_2 != 0) {
            FUN_00401960();
          }
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
  }
  else if (iVar6 != 0) {
    do {
      param_2 = FUN_005957a0();
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        iVar5 = *(int *)(param_1 + 0xbc);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          local_4 = iVar5;
          iVar5 = FUN_004799e0(8);
          if (iVar5 != 0) {
            uVar4 = extraout_ECX;
            FUN_004bf620(&local_4);
            FUN_0048be40(uVar4);
          }
          FUN_0041b310();
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0xc0);
          *(int *)(param_1 + 0xc0) = iVar5;
        }
        FUN_0041b190(&param_2);
        if (param_2 != 0) {
          FUN_00401960();
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


