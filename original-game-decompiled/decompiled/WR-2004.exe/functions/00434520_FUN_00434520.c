
/* ==== FUN_00434520 @ 00434520 ==== 
 * signature: undefined FUN_00434520(void)
 * body: 00434520-004345ac
 */

undefined4 * __thiscall FUN_00434520(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_00609664;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0x3f800000;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  param_1[9] = param_3[4];
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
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
  FUN_00429b40(param_1,uVar1);
  return param_1;
}


