
/* ==== FUN_00554f63 @ 00554f63 ==== 
 * signature: undefined FUN_00554f63(void)
 * body: 00554f63-00554f6f
 */

void __fastcall FUN_00554f63(byte param_1,char *param_2)

{
  int unaff_EBX;
  
  *param_2 = *param_2 << (param_1 & 0x1f);
  *(int *)(unaff_EBX + 0x5b5e5fc6) = *(int *)(unaff_EBX + 0x5b5e5fc6) + -1;
  return;
}


