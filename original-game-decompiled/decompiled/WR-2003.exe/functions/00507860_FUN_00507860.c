
/* ==== FUN_00507860 @ 00507860 ==== 
 * signature: undefined FUN_00507860(void)
 * body: 00507860-00507909
 */

undefined4 * __thiscall FUN_00507860(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[0xf];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0xe];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  iVar3 = *(int *)((int)param_1 + 0x22);
  iVar2 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x26) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_00554340(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x22),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


