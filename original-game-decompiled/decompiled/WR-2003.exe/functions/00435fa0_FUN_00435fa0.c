
/* ==== FUN_00435fa0 @ 00435fa0 ==== 
 * signature: undefined FUN_00435fa0(void)
 * body: 00435fa0-00436012
 */

undefined4 * __thiscall
FUN_00435fa0(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 local_8;
  undefined4 *local_4;
  
  FUN_00433360(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_006156c4;
  param_1[1] = 2;
  param_1[0x25] = *(undefined4 *)(param_4 + 0x48);
  FUN_00433c70(*(undefined4 *)(param_2 + 0x18),param_4);
  local_8 = *(undefined4 *)(param_1[0x26] + 0xc);
  local_4 = param_1;
  FUN_004262b0(&local_8);
  return param_1;
}


