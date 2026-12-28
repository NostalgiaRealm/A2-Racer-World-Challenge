
/* ==== FUN_004736b0 @ 004736b0 ==== 
 * signature: undefined FUN_004736b0(void)
 * body: 004736b0-0047386c
 */

void __fastcall FUN_004736b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006175c8;
  iVar3 = param_1[0x79];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x7a) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[0x79],(uint)*(ushort *)((int)param_1 + 0x1ea) << 2);
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0;
  param_1[0x79] = 0;
  iVar3 = *(int *)((int)param_1 + 0x1d9);
  iVar1 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x1dd) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1d9),(uint)*(ushort *)((int)param_1 + 0x1df) << 2);
  *(undefined2 *)((int)param_1 + 0x1dd) = 0;
  *(undefined2 *)((int)param_1 + 0x1df) = 0;
  *(undefined4 *)((int)param_1 + 0x1d9) = 0;
  if ((((param_1[0x74] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[0x74] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar1 = puVar2[1], iVar1 != 0)) && (*(int *)(iVar1 + 4) == 2)) {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041bad0();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  FUN_0046f470();
  FUN_0047bb80(param_1[0x66],(uint)*(ushort *)((int)param_1 + 0x19e) << 2);
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  param_1[0x66] = 0;
  *param_1 = &PTR_FUN_00616000;
  FUN_00463fd0();
  FUN_00469d20();
  FUN_00461a80();
  FUN_00461a80();
  FUN_004fbdc0(1);
  FUN_004aeff0();
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  FUN_004af240();
  FUN_0049fe10();
  return;
}


