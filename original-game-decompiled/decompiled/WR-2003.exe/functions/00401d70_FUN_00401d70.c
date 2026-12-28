
/* ==== FUN_00401d70 @ 00401d70 ==== 
 * signature: undefined FUN_00401d70(void)
 * body: 00401d70-00401dcf
 */

undefined4 * __thiscall FUN_00401d70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0054f6b0(param_2,param_3);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  *param_1 = &PTR_FUN_006144d8;
  puVar1 = (undefined4 *)param_1[0x2f];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x2f] = 0;
  return param_1;
}


