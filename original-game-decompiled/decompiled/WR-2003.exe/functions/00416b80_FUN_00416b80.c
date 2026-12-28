
/* ==== FUN_00416b80 @ 00416b80 ==== 
 * signature: undefined FUN_00416b80(void)
 * body: 00416b80-00416c7d
 */

void __fastcall FUN_00416b80(int *param_1)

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
  case 0:
    if (cVar4 != '\0') {
      if ((char)param_1[8] != '\0') {
        FUN_00416c90(1);
        return;
      }
LAB_00416c49:
      FUN_00416c90(2);
      return;
    }
    break;
  case 1:
    if (cVar4 != '\0') {
      param_1[5] = iVar6;
      if ((iVar6 != 0) || (iVar6 = thunk_FUN_004825b0(), *(int *)(iVar6 + 0x110c) != 0))
      goto LAB_00416c5c;
      goto LAB_00416c49;
    }
    break;
  case 2:
    if (cVar4 != '\0') {
LAB_00416c5c:
      FUN_00416c90(3);
      return;
    }
    break;
  case 3:
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


