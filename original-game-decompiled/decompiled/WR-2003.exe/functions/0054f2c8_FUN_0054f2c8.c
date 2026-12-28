
/* ==== FUN_0054f2c8 @ 0054f2c8 ==== 
 * signature: undefined FUN_0054f2c8(void)
 * body: 0054f2c8-0054f2cf
 */

int __thiscall FUN_0054f2c8(int param_1,int param_2)

{
  int unaff_EBX;
  char in_CF;
  
  *(char *)(unaff_EBX + -0x3da1a03a) = *(char *)(unaff_EBX + -0x3da1a03a) + (char)param_1 + in_CF;
  FUN_00478090(param_2);
  FUN_00478090(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


