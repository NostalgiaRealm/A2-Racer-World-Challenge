
/* ==== FUN_00507e70 @ 00507e70 ==== 
 * signature: undefined FUN_00507e70(void)
 * body: 00507e70-00507f76
 */

void __fastcall FUN_00507e70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_0060ebd4;
  if (piVar1 != (int *)0x0) {
    FUN_0048bcb0(1);
    puVar2 = (undefined4 *)*piVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*puVar2)(1);
    }
    thunk_FUN_00479b20(piVar1);
  }
  param_1[8] = 0;
  puVar2 = (undefined4 *)param_1[7];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[6];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[5];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    (**(code **)*puVar2)(1);
  }
  iVar4 = param_1[3];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  iVar4 = param_1[1];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 2) * 8;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 8) {
    FUN_004def70(0);
  }
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


