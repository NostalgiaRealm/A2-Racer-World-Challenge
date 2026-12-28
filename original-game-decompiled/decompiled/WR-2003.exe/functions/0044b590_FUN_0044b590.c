
/* ==== FUN_0044b590 @ 0044b590 ==== 
 * signature: undefined FUN_0044b590(void)
 * body: 0044b590-0044b62d
 */

void FUN_0044b590(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  piVar4 = (int *)(param_1 + 0x34);
  param_1 = param_1 - param_2;
  piVar6 = (int *)(param_2 + 0x24);
  param_2 = 3;
  do {
    *(int *)(param_1 + -0xc + (int)piVar6) = piVar6[-3];
    *(int *)(param_1 + (int)piVar6) = *piVar6;
    uVar1 = piVar6[-3];
    if (uVar1 != 0) {
      iVar3 = (**(code **)(&DAT_00663b84 + *piVar6 * 4))(uVar1);
      *piVar4 = iVar3;
      pcVar2 = *(code **)(&DAT_006641dc + *piVar6 * 4);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          (*pcVar2)(*(int *)(*piVar4 + 4) * uVar5 + *piVar4,
                    *(int *)(piVar6[4] + 4) * uVar5 + piVar6[4]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
    }
    piVar6 = piVar6 + 1;
    piVar4 = piVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


