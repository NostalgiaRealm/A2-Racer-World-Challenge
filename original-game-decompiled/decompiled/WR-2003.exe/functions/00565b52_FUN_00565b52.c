
/* ==== FUN_00565b52 @ 00565b52 ==== 
 * signature: undefined FUN_00565b52(void)
 * body: 00565b52-00565b9d
 */

void __thiscall FUN_00565b52(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = ((int)(param_2[1] << 0x1c) >> 0x1c ^ param_1[1]) & 0xfU ^ param_1[1];
  param_1[1] = uVar1;
  uVar1 = (uVar1 ^ param_2[1]) & 0x10 ^ uVar1;
  param_1[1] = uVar1;
  uVar1 = (uVar1 ^ param_2[1]) & 0x20 ^ uVar1;
  param_1[1] = uVar1;
  param_1[1] = (uVar1 ^ param_2[1]) & 0x40 ^ uVar1;
  *param_1 = *param_2;
  return;
}


