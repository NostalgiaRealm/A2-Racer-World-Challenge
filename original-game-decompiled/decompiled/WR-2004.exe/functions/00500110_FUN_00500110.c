
/* ==== FUN_00500110 @ 00500110 ==== 
 * signature: undefined FUN_00500110(void)
 * body: 00500110-00500248
 */

void __fastcall FUN_00500110(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004ffd80();
  if ((iVar1 != 0) && (iVar6 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar6, iVar6 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  iVar6 = *(int *)(iVar1 + 4) + -1;
  *(int *)(iVar1 + 4) = iVar6;
  if (iVar6 == 0) {
    FUN_00401e00();
  }
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  cVar5 = (**(code **)(*piVar3 + 4))();
  iVar1 = piVar3[1];
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    piVar3[1] = -1;
    (**(code **)*piVar3)(1);
  }
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar1 = puVar4[1];
  iVar6 = puVar4[5];
  puVar4[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  switch(uVar2) {
  case 0:
    if (cVar5 != '\0') {
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 8))(1);
        return;
      }
      FUN_00500260(1);
      return;
    }
    break;
  case 1:
    if (cVar5 != '\0') {
      if (iVar6 == 0) goto LAB_005001fc;
      if (iVar6 == 1) goto LAB_005001ee;
    }
    break;
  case 2:
    if (cVar5 != '\0') {
      FUN_00500260(3);
      return;
    }
    break;
  case 3:
    if (iVar6 == 0) {
LAB_005001fc:
      FUN_00500260(4);
      return;
    }
    if (iVar6 == 1) {
LAB_005001ee:
      FUN_00500260(2);
      return;
    }
    if (iVar6 == 2) {
      FUN_00500260(1);
      return;
    }
    break;
  case 4:
    if (cVar5 != '\0') {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


