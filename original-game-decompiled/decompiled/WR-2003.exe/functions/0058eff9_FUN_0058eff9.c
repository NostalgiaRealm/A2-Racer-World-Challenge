
/* ==== FUN_0058eff9 @ 0058eff9 ==== 
 * signature: undefined FUN_0058eff9(void)
 * body: 0058eff9-0058f01c
 */

void __fastcall FUN_0058eff9(undefined4 param_1,int param_2)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  (**(code **)(param_2 + 0xc))();
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + unaff_EBP * 4);
  *(int *)(*(int *)(unaff_ESI + 0xc) + unaff_EBP * 4) = unaff_EDI;
  *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  return;
}


