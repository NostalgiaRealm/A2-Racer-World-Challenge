
/* ==== FUN_00418cc0 @ 00418cc0 ==== 
 * signature: undefined FUN_00418cc0(void)
 * body: 00418cc0-00418d8e
 */

void __fastcall FUN_00418cc0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  
  FUN_004ffe00();
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  iVar2 = puVar1[4];
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  piVar4 = (int *)param_1[6];
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  cVar6 = (**(code **)(*piVar4 + 4))();
  iVar3 = piVar4[1];
  piVar4[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    piVar4[1] = -1;
    (**(code **)*piVar4)(1);
  }
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  iVar3 = puVar1[1];
  iVar5 = puVar1[5];
  puVar1[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  if (iVar2 == 0) {
    if (cVar6 != '\0') {
      FUN_00418d90(1);
    }
  }
  else if ((iVar2 == 1) && (cVar6 != '\0')) {
    if (iVar5 == 0) {
      FUN_00418d90(0);
      return;
    }
    if (iVar5 == 1) {
      param_1[5] = 1;
      (**(code **)(*param_1 + 8))(1);
      return;
    }
  }
  return;
}


