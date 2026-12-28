
/* ==== FUN_0054be10 @ 0054be10 ==== 
 * signature: undefined FUN_0054be10(void)
 * body: 0054be10-0054bf3a
 */

void __fastcall FUN_0054be10(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006111c8;
  if ((param_1[0xe] != 0) && (param_1[0xb] != 0)) {
    iVar2 = FUN_00480530();
    (**(code **)(**(int **)(iVar2 + 0xc) + 0x84))(param_1[0xb]);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  if ((((param_1[0x12] != 0) && (iVar2 = *(int *)(param_1[0x12] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_004020d0(iVar2);
  }
  FUN_0041b5d0();
  iVar2 = param_1[0x11];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  puVar1 = (undefined4 *)param_1[0xc];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0xb];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[10];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[9];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[8];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  if (param_1[7] != 0) {
    FUN_00401960();
  }
  if (param_1[6] != 0) {
    FUN_00401e10();
  }
  FUN_0054ba50();
  return;
}


