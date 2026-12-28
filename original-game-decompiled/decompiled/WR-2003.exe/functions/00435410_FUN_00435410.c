
/* ==== FUN_00435410 @ 00435410 ==== 
 * signature: undefined FUN_00435410(void)
 * body: 00435410-004354a0
 */

undefined4 * __thiscall FUN_00435410(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_0061565c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0x3f800000;
  uVar1 = param_3[5];
  uVar2 = param_3[4];
  param_1[0xb] = param_3[6];
  param_1[9] = uVar2;
  param_1[10] = uVar1;
  uVar1 = param_3[8];
  uVar2 = param_3[8];
  param_1[0xd] = param_3[8];
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar1;
  param_1[0x11] = *param_3;
  param_1[0x12] = param_3[1];
  param_1[0x13] = param_3[2];
  param_1[0x14] = param_3[3];
  param_1[0x15] = *(undefined4 *)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x98);
  param_1[0x16] = param_2;
  param_1[0x17] = uVar1;
  FUN_0042a530(param_1,uVar1);
  return param_1;
}


