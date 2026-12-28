
/* ==== FUN_004772b5 @ 004772b5 ==== 
 * signature: undefined FUN_004772b5(void)
 * body: 004772b5-004772bf
 */

void __fastcall FUN_004772b5(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  char in_CF;
  
  uVar1 = LocalDescriptorTableRegister();
  *(undefined4 *)
   CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)((uint)param_1 >> 8) + in_CF) = uVar1;
  return;
}


