
/* ==== FUN_004a5210 @ 004a5210 ==== 
 * signature: undefined FUN_004a5210(void)
 * body: 004a5210-004a529d
 */

void __fastcall FUN_004a5210(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060c21c;
  iVar4 = *(int *)((int)param_1 + 0x16);
  iVar2 = iVar4 + (uint)*(ushort *)((int)param_1 + 0x1a) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x16),(uint)*(ushort *)(param_1 + 7) << 2);
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x16) = 0;
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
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


