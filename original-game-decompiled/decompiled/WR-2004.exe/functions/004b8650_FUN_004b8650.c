
/* ==== FUN_004b8650 @ 004b8650 ==== 
 * signature: undefined FUN_004b8650(void)
 * body: 004b8650-004b86e5
 */

void __fastcall FUN_004b8650(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[6];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 7) * 8;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 8) {
    FUN_004bfd20(0);
  }
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 3);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  iVar4 = param_1[1];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 2) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


