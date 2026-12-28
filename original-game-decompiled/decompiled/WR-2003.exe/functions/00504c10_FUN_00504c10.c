
/* ==== FUN_00504c10 @ 00504c10 ==== 
 * signature: undefined FUN_00504c10(void)
 * body: 00504c10-00504d58
 */

void __fastcall FUN_00504c10(int *param_1)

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
  FUN_00504840();
  if ((iVar1 != 0) && (iVar6 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar6, iVar6 == 0)) {
    FUN_004f4230();
  }
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  if ((iVar1 != 0) && (iVar6 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar6, iVar6 == 0)) {
    FUN_004f4230();
  }
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  cVar5 = (**(code **)(*piVar3 + 4))();
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    piVar3[1] = -1;
    (**(code **)*piVar3)(1);
  }
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar1 = puVar4[5];
  if ((puVar4 != (undefined4 *)0x0) && (iVar6 = puVar4[1], puVar4[1] = iVar6 + -1, iVar6 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  switch(uVar2) {
  case 0:
    if (cVar5 != '\0') {
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 8))(1);
        return;
      }
      FUN_00504d70(1);
      return;
    }
    break;
  case 1:
    if (cVar5 != '\0') {
      if (iVar1 == 0) goto LAB_00504d0c;
      if (iVar1 == 1) goto LAB_00504cfe;
    }
    break;
  case 2:
    if (cVar5 != '\0') {
      FUN_00504d70(3);
      return;
    }
    break;
  case 3:
    if (iVar1 == 0) {
LAB_00504d0c:
      FUN_00504d70(4);
      return;
    }
    if (iVar1 == 1) {
LAB_00504cfe:
      FUN_00504d70(2);
      return;
    }
    if (iVar1 == 2) {
      FUN_00504d70(1);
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


