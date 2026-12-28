
/* ==== FUN_00426d60 @ 00426d60 ==== 
 * signature: undefined FUN_00426d60(void)
 * body: 00426d60-00426db4
 */

void __thiscall FUN_00426d60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[2] = param_2;
  param_1[4] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_00615178;
  puVar1 = param_1 + 6;
  iVar2 = 2;
  do {
    *puVar1 = &PTR_FUN_00615160;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_00615148;
  param_1[5] = param_1[5] & 0xcfc00000 | 0xfc00000;
  param_1[0x17] = 0;
  param_1[1] = 0xffff;
  return;
}


