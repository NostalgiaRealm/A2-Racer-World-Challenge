
/* ==== FUN_0044b4f0 @ 0044b4f0 ==== 
 * signature: undefined FUN_0044b4f0(void)
 * body: 0044b4f0-0044b589
 */

uint FUN_0044b4f0(uint param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  uVar2 = param_1;
  if (*(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30)) {
    iVar3 = param_2 - param_1;
    param_1 = 0;
    piVar4 = (int *)(param_2 + 0x34);
    piVar6 = (int *)(uVar2 + 0x24);
    while ((uVar2 = piVar6[-3], uVar2 == *(uint *)(iVar3 + -0xc + (int)piVar6) &&
           (*piVar6 == *(int *)(iVar3 + (int)piVar6)))) {
      if (uVar2 != 0) {
        pcVar1 = *(code **)(&DAT_00663c74 + *piVar6 * 4);
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            uVar2 = (*pcVar1)(*(int *)(piVar6[4] + 4) * uVar5 + piVar6[4],
                              *(int *)(*piVar4 + 4) * uVar5 + *piVar4);
            if ((char)uVar2 == '\0') goto LAB_0044b504;
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)piVar6[-3]);
        }
      }
      param_1 = param_1 + 1;
      piVar6 = piVar6 + 1;
      piVar4 = piVar4 + 1;
      if (2 < param_1) {
        return CONCAT31((int3)(param_1 >> 8),1);
      }
    }
  }
LAB_0044b504:
  return uVar2 & 0xffffff00;
}


