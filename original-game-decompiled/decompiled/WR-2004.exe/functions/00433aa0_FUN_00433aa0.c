
/* ==== FUN_00433aa0 @ 00433aa0 ==== 
 * signature: undefined FUN_00433aa0(void)
 * body: 00433aa0-00433ae6
 */

undefined4 * __thiscall FUN_00433aa0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  FUN_00433620(param_2,param_3,4);
  *param_1 = &PTR_FUN_006095a0;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0xc);
  uVar1 = (*(uint *)(param_3 + 0x14) ^ param_1[0x1d]) & 1 ^ param_1[0x1d];
  param_1[0x1d] = uVar1;
  param_1[0x1d] = (*(int *)(param_3 + 0x18) << 1 ^ uVar1) & 2 ^ uVar1;
  return param_1;
}


