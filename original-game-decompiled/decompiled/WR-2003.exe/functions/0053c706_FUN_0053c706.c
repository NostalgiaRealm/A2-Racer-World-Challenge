
/* ==== FUN_0053c706 @ 0053c706 ==== 
 * signature: undefined FUN_0053c706(void)
 * body: 0053c706-0053c70f
 */

void __fastcall FUN_0053c706(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  char in_CF;
  
  uVar1 = LocalDescriptorTableRegister();
  *(undefined4 *)
   CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX - (char)((uint)param_1 >> 8)) - in_CF) = uVar1;
  return;
}


