
/* ==== FUN_004593a0 @ 004593a0 ==== 
 * signature: undefined FUN_004593a0(void)
 * body: 004593a0-00459494
 */

uint __thiscall FUN_004593a0(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  
  if (*(uint *)(param_1 + 8) <= param_2) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar3 = *(int *)(param_1 + 0x14) + param_2;
    if (uVar3 != uVar1) {
      if (uVar3 < *(uint *)(param_1 + 0xc)) {
        piVar7 = (int *)(*(int *)(param_1 + 4) + uVar3 * 4);
        iVar6 = *(uint *)(param_1 + 0xc) - uVar3;
        do {
          if (*piVar7 != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(param_1 + 0xc) = uVar3;
      }
      iVar6 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 8) = uVar3;
      iVar2 = *(int *)(param_1 + 4);
      puVar4 = (undefined4 *)FUN_004799e0(uVar3 * 4);
      if (0 < iVar6) {
        puVar5 = puVar4;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *(undefined4 *)((iVar2 - (int)puVar4) + (int)puVar5);
          }
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_00479a20(iVar2,uVar1 * 4);
      *(undefined4 **)(param_1 + 4) = puVar4;
    }
    if (*(uint *)(param_1 + 8) <= param_2) {
      return param_2;
    }
  }
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    iVar6 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
    if (*param_3 == 0) {
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
    }
    else if (iVar6 == 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
      return param_2;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    if (*param_3 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
      return param_2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
  return param_2;
}


