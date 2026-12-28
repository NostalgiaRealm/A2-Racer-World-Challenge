
/* ==== FUN_0040c280 @ 0040c280 ==== 
 * signature: undefined FUN_0040c280(void)
 * body: 0040c280-0040c31f
 */

undefined4 * __thiscall FUN_0040c280(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006149f8;
  FUN_004780a0();
  puVar1 = (undefined4 *)param_1[5];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[4];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0041c610(param_1[2],(uint)*(ushort *)(param_1 + 3) * 0x20 + param_1[2]);
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 5);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


