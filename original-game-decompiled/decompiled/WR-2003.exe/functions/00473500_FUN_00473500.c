
/* ==== FUN_00473500 @ 00473500 ==== 
 * signature: undefined FUN_00473500(void)
 * body: 00473500-004736a5
 */

undefined4 * __thiscall FUN_00473500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006175c8;
  FUN_004b7210(param_1[0x79],param_1[0x79] + (uint)*(ushort *)(param_1 + 0x7a) * 4);
  FUN_0047bb80(param_1[0x79],(uint)*(ushort *)((int)param_1 + 0x1ea) << 2);
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0;
  param_1[0x79] = 0;
  FUN_004b7210(*(int *)((int)param_1 + 0x1d9),
               *(int *)((int)param_1 + 0x1d9) + (uint)*(ushort *)((int)param_1 + 0x1dd) * 4);
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1d9),(uint)*(ushort *)((int)param_1 + 0x1df) << 2);
  *(undefined2 *)((int)param_1 + 0x1dd) = 0;
  *(undefined2 *)((int)param_1 + 0x1df) = 0;
  *(undefined4 *)((int)param_1 + 0x1d9) = 0;
  if ((((param_1[0x74] != 0) &&
       (puVar1 = *(undefined4 **)(param_1[0x74] + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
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
  FUN_0046ee10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


