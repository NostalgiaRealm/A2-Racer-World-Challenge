
/* ==== FUN_00413070 @ 00413070 ==== 
 * signature: undefined FUN_00413070(void)
 * body: 00413070-00413118
 */

undefined4 * __thiscall FUN_00413070(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00614bd0;
  FUN_004132f0();
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[2] = 0;
  FUN_0050fe10(param_1[3],param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_00504220();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


