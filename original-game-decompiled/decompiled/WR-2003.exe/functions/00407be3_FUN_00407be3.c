
/* ==== FUN_00407be3 @ 00407be3 ==== 
 * signature: undefined FUN_00407be3(void)
 * body: 00407be3-00407bef
 */

void __fastcall FUN_00407be3(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0xb) = 0;
  *(char *)(in_EAX + 0x4c201) = *(char *)(in_EAX + 0x4c201) + (char)((uint)param_2 >> 8);
  FUN_00477f50(&DAT_0063a04c);
  FUN_0055861d(FUN_00407c10);
  return;
}


