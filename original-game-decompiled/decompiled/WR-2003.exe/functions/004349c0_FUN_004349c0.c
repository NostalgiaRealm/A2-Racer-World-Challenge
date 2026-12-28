
/* ==== FUN_004349c0 @ 004349c0 ==== 
 * signature: undefined FUN_004349c0(void)
 * body: 004349c0-00434a07
 */

undefined4 * __thiscall FUN_004349c0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  FUN_004344d0(param_2,param_3,4);
  *param_1 = &PTR_FUN_00615598;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0xc);
  uVar1 = (*(uint *)(param_3 + 0x14) ^ param_1[0x1d]) & 1 ^ param_1[0x1d];
  param_1[0x1d] = uVar1;
  param_1[0x1d] = (*(uint *)(param_3 + 0x18) & 1) << 1 | uVar1 & 0xfffffffd;
  return param_1;
}


