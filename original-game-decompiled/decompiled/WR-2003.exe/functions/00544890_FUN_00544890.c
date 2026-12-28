
/* ==== FUN_00544890 @ 00544890 ==== 
 * signature: undefined FUN_00544890(void)
 * body: 00544890-0054490b
 */

undefined4 * __fastcall FUN_00544890(undefined4 *param_1)

{
  int iVar1;
  
  param_1[4] = 2;
  param_1[5] = 2;
  *param_1 = 0xf;
  param_1[7] = 0x3f19999a;
  param_1[8] = 0x3f19999a;
  param_1[1] = 10;
  param_1[2] = 0x41a00000;
  param_1[3] = 0xc;
  param_1[6] = 0x3c;
  param_1[9] = 0x3f733333;
  param_1[10] = 0x3f733333;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f8ccccd;
  iVar1 = FUN_00559d5a();
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xd] = (float)(iVar1 % 10000) * 0.0001;
  return param_1;
}


