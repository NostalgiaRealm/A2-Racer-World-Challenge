
/* ==== FUN_00449d20 @ 00449d20 ==== 
 * signature: undefined FUN_00449d20(void)
 * body: 00449d20-00449dc8
 */

uint FUN_00449d20(int *param_1,uint param_2)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  uVar3 = (uint)param_1;
  if (*(int *)((int)param_1 + 0x30) == *(int *)(param_2 + 0x30)) {
    piVar1 = (int *)(param_2 + 0x34);
    iVar4 = param_2 - (int)param_1;
    param_2 = 0;
    piVar6 = (int *)((int)param_1 + 0x24);
    param_1 = piVar1;
    while ((uVar3 = piVar6[-3], uVar3 == *(uint *)(iVar4 + -0xc + (int)piVar6) &&
           (*piVar6 == *(int *)(iVar4 + (int)piVar6)))) {
      if (uVar3 != 0) {
        pcVar2 = *(code **)(&DAT_00655790 + *piVar6 * 4);
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            uVar3 = (*pcVar2)(*(int *)(piVar6[4] + 4) * uVar5 + piVar6[4],
                              *(int *)(*param_1 + 4) * uVar5 + *param_1);
            if ((char)uVar3 == '\0') goto LAB_00449d34;
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)piVar6[-3]);
        }
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      piVar6 = piVar6 + 1;
      if (2 < param_2) {
        return CONCAT31((int3)(param_2 >> 8),1);
      }
    }
  }
LAB_00449d34:
  return uVar3 & 0xffffff00;
}


