
/* ==== FUN_004187f0 @ 004187f0 ==== 
 * signature: undefined FUN_004187f0(void)
 * body: 004187f0-0041894d
 */

void __fastcall FUN_004187f0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  FUN_005048c0();
  iVar6 = param_1[6];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar1 = *(undefined4 *)(iVar6 + 0x10);
  if ((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar6 = puVar2[5];
  if ((puVar2 != (undefined4 *)0x0) && (iVar5 = puVar2[1], puVar2[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  cVar4 = (**(code **)(*piVar3 + 4))();
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    piVar3[1] = -1;
    (**(code **)*piVar3)(1);
  }
  switch(uVar1) {
  case 1:
    if (cVar4 != '\0') {
      FUN_00418f00();
      iVar6 = thunk_FUN_004825b0();
      if (*(int *)(iVar6 + 0x1110) != 3) {
        FUN_004189a0(2);
        return;
      }
      FUN_004189a0(5);
      return;
    }
    break;
  case 2:
    if (cVar4 != '\0') {
      FUN_004189a0(3);
      return;
    }
    break;
  case 3:
    if (cVar4 != '\0') {
      FUN_004189a0(4);
      return;
    }
    break;
  case 4:
    if (cVar4 != '\0') {
      FUN_004189a0(5);
      return;
    }
    break;
  case 5:
    if (cVar4 != '\0') {
      if (iVar6 != 0) {
        FUN_004189a0(6);
        return;
      }
LAB_0041892a:
      FUN_004189a0(7);
      return;
    }
    break;
  case 6:
    if (cVar4 != '\0') goto LAB_0041892a;
    break;
  case 7:
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


