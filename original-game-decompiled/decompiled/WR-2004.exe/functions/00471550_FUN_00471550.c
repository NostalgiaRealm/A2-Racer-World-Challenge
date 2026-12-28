
/* ==== FUN_00471550 @ 00471550 ==== 
 * signature: undefined FUN_00471550(void)
 * body: 00471550-004716e5
 */

undefined4 * __thiscall FUN_00471550(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060b614;
  FUN_004bf3a0(param_1[0x79],param_1[0x79] + (uint)*(ushort *)(param_1 + 0x7a) * 4);
  FUN_00479a20(param_1[0x79],(uint)*(ushort *)((int)param_1 + 0x1ea) << 2);
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0;
  param_1[0x79] = 0;
  FUN_004bf3a0(*(int *)((int)param_1 + 0x1d9),
               *(int *)((int)param_1 + 0x1d9) + (uint)*(ushort *)((int)param_1 + 0x1dd) * 4);
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x1d9),(uint)*(ushort *)((int)param_1 + 0x1df) << 2);
  *(undefined2 *)((int)param_1 + 0x1dd) = 0;
  *(undefined2 *)((int)param_1 + 0x1df) = 0;
  *(undefined4 *)((int)param_1 + 0x1d9) = 0;
  if ((((param_1[0x74] != 0) &&
       (puVar1 = *(undefined4 **)(param_1[0x74] + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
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
  FUN_0046d060();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


