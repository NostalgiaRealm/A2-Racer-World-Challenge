
/* ==== FUN_0041b770 @ 0041b770 ==== 
 * signature: undefined FUN_0041b770(void)
 * body: 0041b770-0041b86a
 */

uint __thiscall FUN_0041b770(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  
  iVar5 = *param_2;
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar8 = 0;
  if (uVar1 != 0) {
    piVar7 = *(int **)(param_1 + 4);
    piVar4 = piVar7;
    do {
      if (*piVar4 == 0) {
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar3 = (undefined4 *)piVar7[uVar8];
        if (((puVar3 != (undefined4 *)0x0) &&
            (iVar5 = puVar3[1], puVar3[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
           (puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
        piVar7[uVar8] = *param_2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return uVar8;
      }
      uVar8 = uVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar8 < uVar1);
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar8 = *(int *)(param_1 + 0x14) + uVar1;
    if (uVar8 == 0) {
      FUN_00558c17(s_uiMaxSize_>_0_0063b49c,s________________Release_Libraries_0063b4ac,0x4e);
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar8 != uVar2) {
      if (uVar8 < *(uint *)(param_1 + 0xc)) {
        iVar5 = *(uint *)(param_1 + 0xc) - uVar8;
        piVar7 = (int *)(*(int *)(param_1 + 4) + uVar8 * 4);
        do {
          if (*piVar7 != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(param_1 + 0xc) = uVar8;
      }
      *(uint *)(param_1 + 8) = uVar8;
      uVar6 = FUN_0041c700(uVar8,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),uVar2);
      *(undefined4 *)(param_1 + 4) = uVar6;
    }
  }
  FUN_0041c460(uVar1,param_2);
  return uVar1;
}


