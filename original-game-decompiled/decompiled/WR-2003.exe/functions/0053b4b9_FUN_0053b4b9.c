
/* ==== FUN_0053b4b9 @ 0053b4b9 ==== 
 * signature: undefined FUN_0053b4b9(void)
 * body: 0053b4b9-0053b4bf
 */

void __fastcall FUN_0053b4b9(int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 unaff_EBX;
  char in_CF;
  
  *(undefined1 *)
   (CONCAT22((short)((uint)unaff_EBX >> 0x10),
             CONCAT11((char)((uint)unaff_EBX >> 8) + (char)((uint)param_2 >> 8) + in_CF,
                      (char)unaff_EBX)) + param_1 * 4) = 0;
  func_0x55ffffff();
  *(undefined4 *)(param_1 + -4) = extraout_ECX;
  *(undefined1 *)(*(int *)(param_1 + -4) + *(int *)(param_1 + 8) + 8) =
       *(undefined1 *)(param_1 + 0xc);
  return;
}


