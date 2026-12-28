
/* ==== FUN_0042b7d0 @ 0042b7d0 ==== 
 * signature: undefined FUN_0042b7d0(void)
 * body: 0042b7d0-0042b84f
 */

undefined4 * __thiscall
FUN_0042b7d0(undefined4 *param_1,int param_2,float *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  undefined4 local_8;
  undefined4 *local_4;
  
  FUN_00433360(param_2,0,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_006151fc;
  param_1[1] = 3;
  fVar1 = *(float *)(param_4 + 0x48);
  fVar2 = *param_3;
  param_1[0x20] = &DAT_00663a58;
  param_1[0x25] = fVar1 + fVar2;
  FUN_00433c70(*(undefined4 *)(param_2 + 0x18),param_4);
  local_8 = *(undefined4 *)(param_1[0x26] + 0xc);
  local_4 = param_1;
  FUN_004262b0(&local_8);
  return param_1;
}


