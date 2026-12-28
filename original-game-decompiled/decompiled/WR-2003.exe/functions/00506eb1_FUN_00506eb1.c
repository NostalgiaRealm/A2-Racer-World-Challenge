
/* ==== FUN_00506eb1 @ 00506eb1 ==== 
 * signature: undefined FUN_00506eb1(void)
 * body: 00506eb1-00506ebf
 */

void __fastcall FUN_00506eb1(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  
  *(int *)((int)param_2 + 1) = *(int *)((int)param_2 + 1) + unaff_EBP + (uint)in_CF;
  (*(code *)*param_2)();
  *(undefined4 *)(unaff_ESI + 8) = unaff_EDI;
  func_0x00501a48(7);
  (**(code **)(unaff_ESI + -0x75))();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


