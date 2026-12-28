
/* ==== FUN_0040cc70 @ 0040cc70 ==== 
 * signature: undefined FUN_0040cc70(void)
 * body: 0040cc70-0040ccca
 */

undefined4 * __thiscall FUN_0040cc70(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


