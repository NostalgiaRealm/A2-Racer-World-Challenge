
/* ==== FUN_004b6f90 @ 004b6f90 ==== 
 * signature: undefined FUN_004b6f90(void)
 * body: 004b6f90-004b6ff8
 */

void __fastcall FUN_004b6f90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060cd00;
  puVar3 = (undefined4 *)param_1[0xe];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[0xc];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0xd) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_00474550();
  }
  FUN_00479a20(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  return;
}


