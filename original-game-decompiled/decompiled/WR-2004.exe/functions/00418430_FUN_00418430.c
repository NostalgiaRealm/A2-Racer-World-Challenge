
/* ==== FUN_00418430 @ 00418430 ==== 
 * signature: undefined FUN_00418430(void)
 * body: 00418430-00418593
 */

void __fastcall FUN_00418430(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  FUN_004ffe00();
  iVar6 = param_1[6];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar1 = *(undefined4 *)(iVar6 + 0x10);
  iVar5 = *(int *)(iVar6 + 4) + -1;
  *(int *)(iVar6 + 4) = iVar5;
  if (iVar5 == 0) {
    FUN_00401e00();
  }
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar6 = puVar2[1];
  iVar5 = puVar2[5];
  puVar2[1] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  cVar4 = (**(code **)(*piVar3 + 4))();
  iVar6 = piVar3[1];
  piVar3[1] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    piVar3[1] = -1;
    (**(code **)*piVar3)(1);
  }
  switch(uVar1) {
  case 1:
    if (cVar4 != '\0') {
      FUN_00418ad0();
      iVar6 = thunk_FUN_00480530();
      if (*(int *)(iVar6 + 0xff0) != 3) {
        FUN_004185e0(2);
        return;
      }
      FUN_004185e0(5);
      return;
    }
    break;
  case 2:
    if (cVar4 != '\0') {
      FUN_004185e0(3);
      return;
    }
    break;
  case 3:
    if (cVar4 != '\0') {
      FUN_004185e0(4);
      return;
    }
    break;
  case 4:
    if (cVar4 != '\0') {
      FUN_004185e0(5);
      return;
    }
    break;
  case 5:
    if (cVar4 != '\0') {
      if (iVar5 == 0) {
        FUN_004185e0(7);
        return;
      }
      FUN_004185e0(6);
      return;
    }
    break;
  case 6:
    if (cVar4 != '\0') {
      FUN_004185e0(7);
      return;
    }
    break;
  case 7:
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


