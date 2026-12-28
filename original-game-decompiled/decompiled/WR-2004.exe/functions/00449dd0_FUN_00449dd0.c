
/* ==== FUN_00449dd0 @ 00449dd0 ==== 
 * signature: undefined FUN_00449dd0(void)
 * body: 00449dd0-00449e6e
 */

void FUN_00449dd0(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  piVar5 = (int *)(param_1 + 0x34);
  iVar3 = param_1 - param_2;
  piVar7 = (int *)(param_2 + 0x24);
  param_1 = 3;
  do {
    *(int *)(iVar3 + -0xc + (int)piVar7) = piVar7[-3];
    *(int *)(iVar3 + (int)piVar7) = *piVar7;
    uVar1 = piVar7[-3];
    if (uVar1 != 0) {
      iVar4 = (**(code **)(&DAT_006556a0 + *piVar7 * 4))(uVar1);
      *piVar5 = iVar4;
      pcVar2 = *(code **)(&DAT_00655ce0 + *piVar7 * 4);
      uVar6 = 0;
      if (uVar1 != 0) {
        do {
          (*pcVar2)(*(int *)(*piVar5 + 4) * uVar6 + *piVar5,
                    *(int *)(piVar7[4] + 4) * uVar6 + piVar7[4]);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
    }
    piVar7 = piVar7 + 1;
    piVar5 = piVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


