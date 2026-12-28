
/* ==== FUN_004716f0 @ 004716f0 ==== 
 * signature: undefined FUN_004716f0(void)
 * body: 004716f0-0047189b
 */

void __fastcall FUN_004716f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060b614;
  iVar3 = param_1[0x79];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x7a) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[0x79],(uint)*(ushort *)((int)param_1 + 0x1ea) << 2);
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0;
  param_1[0x79] = 0;
  iVar3 = *(int *)((int)param_1 + 0x1d9);
  iVar1 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x1dd) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x1d9),(uint)*(ushort *)((int)param_1 + 0x1df) << 2);
  *(undefined2 *)((int)param_1 + 0x1dd) = 0;
  *(undefined2 *)((int)param_1 + 0x1df) = 0;
  *(undefined4 *)((int)param_1 + 0x1d9) = 0;
  if ((((param_1[0x74] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[0x74] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar1 = puVar2[1], iVar1 != 0)) && (*(int *)(iVar1 + 4) == 2)) {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041b5d0();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  FUN_0046d5e0();
  FUN_00479a20(param_1[0x66],(uint)*(ushort *)((int)param_1 + 0x19e) << 2);
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  param_1[0x66] = 0;
  *param_1 = &PTR_FUN_0060a004;
  FUN_0045f870();
  FUN_004680c0();
  FUN_004600f0();
  FUN_004600f0();
  FUN_004ac990(1);
  FUN_00474550();
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  FUN_0049a1e0();
  FUN_0049d750();
  return;
}


