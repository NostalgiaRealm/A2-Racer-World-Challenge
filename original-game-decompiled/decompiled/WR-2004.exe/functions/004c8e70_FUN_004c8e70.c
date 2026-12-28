
/* ==== FUN_004c8e70 @ 004c8e70 ==== 
 * signature: undefined FUN_004c8e70(void)
 * body: 004c8e70-004c8fb1
 */

void __fastcall FUN_004c8e70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060d590;
  iVar4 = param_1[0x19];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x1a) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[0x19],(uint)*(ushort *)((int)param_1 + 0x6a) << 2);
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  param_1[0x19] = 0;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  puVar3 = (undefined4 *)param_1[0x14];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  if (param_1[0xb] != 0) {
    FUN_00401960();
  }
  param_1[0xb] = 0;
  if (param_1[0xc] != 0) {
    FUN_00401960();
  }
  param_1[0xc] = 0;
  FUN_0041b2e0(0);
  FUN_0048bcb0(1);
  FUN_004de460(1);
  FUN_0041b310();
  FUN_0041b310();
  FUN_0041b310();
  FUN_004de290(1);
  FUN_004ded20(param_1[3],(uint)*(ushort *)(param_1 + 4) * 0x60 + param_1[3]);
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) * 0x60);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
}


