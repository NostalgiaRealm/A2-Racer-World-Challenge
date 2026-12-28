
/* ==== FUN_00551680 @ 00551680 ==== 
 * signature: undefined FUN_00551680(void)
 * body: 00551680-005517c1
 */

void __fastcall FUN_00551680(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0061d0ec;
  if ((param_1[0xe] != 0) && (param_1[0xb] != 0)) {
    iVar2 = FUN_004825b0();
    (**(code **)(**(int **)(iVar2 + 0xc) + 0x84))(param_1[0xb]);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  if ((((param_1[0x12] != 0) && (iVar2 = *(int *)(param_1[0x12] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_00402110(iVar2);
  }
  FUN_0041bad0();
  iVar2 = param_1[0x11];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  puVar1 = (undefined4 *)param_1[0xc];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0xb];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[10];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[9];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[8];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  if (param_1[7] != 0) {
    FUN_004019a0();
  }
  if (param_1[6] != 0) {
    FUN_00401e50();
  }
  FUN_005512c0();
  return;
}


