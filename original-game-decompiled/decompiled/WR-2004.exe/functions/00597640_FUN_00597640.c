
/* ==== FUN_00597640 @ 00597640 ==== 
 * signature: undefined FUN_00597640(void)
 * body: 00597640-00597754
 */

undefined4 __thiscall FUN_00597640(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  
  *(undefined4 *)(param_1 + 0x120) = 1;
  if (*(uint *)(param_1 + 300) <= param_3) {
    uVar1 = *(uint *)(param_1 + 300);
    uVar3 = *(int *)(param_1 + 0x138) + param_3;
    if (uVar3 != uVar1) {
      if (uVar3 < *(uint *)(param_1 + 0x130)) {
        piVar7 = (int *)(*(int *)(param_1 + 0x128) + uVar3 * 4);
        iVar6 = *(uint *)(param_1 + 0x130) - uVar3;
        do {
          if (*piVar7 != 0) {
            *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(param_1 + 0x130) = uVar3;
      }
      iVar6 = *(int *)(param_1 + 0x130);
      *(uint *)(param_1 + 300) = uVar3;
      iVar2 = *(int *)(param_1 + 0x128);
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
      *(undefined4 **)(param_1 + 0x128) = puVar4;
    }
    if (*(uint *)(param_1 + 300) <= param_3) goto LAB_0059773b;
  }
  if (param_3 < *(uint *)(param_1 + 0x130)) {
    if (*(int *)(*(int *)(param_1 + 0x128) + param_3 * 4) != 0) {
      *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
    }
  }
  else {
    *(uint *)(param_1 + 0x130) = param_3 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x128) + param_3 * 4) = 0;
LAB_0059773b:
  FUN_0057e780(param_2,param_3,param_4);
  return param_2;
}


