
/* ==== FUN_005667a0 @ 005667a0 ==== 
 * signature: undefined FUN_005667a0(void)
 * body: 005667a0-005668a8
 */

int * __thiscall FUN_005667a0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if ((-1 < param_3) && (param_3 < 0xd)) {
    piVar1 = (int *)(param_1 + 0xbc);
    piVar3 = piVar1;
    while (piVar3 != (int *)0x0) {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
        iVar5 = (**(code **)(*piVar2 + 0x2c))();
        if (iVar5 == param_3) {
          piVar2[1] = piVar2[1] + 1;
          piVar3 = piVar1;
          piVar7 = piVar1;
          if (*(int *)(param_1 + 0xc0) != 0) goto LAB_00566836;
          piVar6 = (int *)FUN_0041b5b0(0);
          iVar4 = *piVar1;
          iVar5 = *piVar6;
          FUN_0041b310();
          if (iVar4 != iVar5) goto LAB_00566836;
          goto LAB_00566879;
        }
      }
      piVar3 = (int *)piVar3[1];
      if (piVar2 != (int *)0x0) {
        piVar7 = piVar2 + 1;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          (**(code **)*piVar2)(1);
        }
      }
    }
  }
  *param_2 = 0;
  return param_2;
  while (piVar3 = (int *)piVar6[1], piVar7 = piVar6, (int *)piVar6[1] != (int *)0x0) {
LAB_00566836:
    piVar6 = piVar3;
    if ((int *)*piVar6 == piVar2) {
      if (piVar6 == piVar1) {
        piVar6 = *(int **)(param_1 + 0xc0);
        if (piVar6 == (int *)0x0) {
          FUN_004f72f0(0);
          break;
        }
        *(int *)(param_1 + 0xc0) = piVar6[1];
        FUN_0041b190(piVar6);
      }
      else {
        piVar7[1] = piVar6[1];
      }
      FUN_0048baf0(piVar6);
      break;
    }
  }
LAB_00566879:
  FUN_0041b310();
  *param_2 = (int)piVar2;
  iVar5 = piVar2[1];
  piVar2[1] = iVar5 + 1;
  piVar2[1] = iVar5;
  if (iVar5 == 0) {
    (**(code **)*piVar2)(1);
  }
  return param_2;
}


