
/* ==== FUN_00418070 @ 00418070 ==== 
 * signature: undefined FUN_00418070(void)
 * body: 00418070-00418135
 */

void __fastcall FUN_00418070(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  
  FUN_004ffe00();
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar2 = *(int *)(iVar1 + 0x10);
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
  if (iVar2 == 0) {
    if (cVar5 != '\0') {
      FUN_00418140(1);
    }
  }
  else if ((iVar2 == 1) && (cVar5 != '\0')) {
    puVar4 = (undefined4 *)param_1[6];
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    iVar1 = puVar4[1];
    iVar2 = puVar4[5];
    puVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
    if (iVar2 == 1) {
      param_1[5] = 1;
    }
    else if (iVar2 == 2) {
      param_1[5] = 0;
      (**(code **)(*param_1 + 8))(1);
      return;
    }
    (**(code **)(*param_1 + 8))(1);
    return;
  }
  return;
}


