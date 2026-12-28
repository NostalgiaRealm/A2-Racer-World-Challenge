
/* ==== FUN_005393a3 @ 005393a3 ==== 
 * signature: undefined FUN_005393a3(void)
 * body: 005393a3-005393af
 */

undefined4 __fastcall FUN_005393a3(undefined4 param_1)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = param_1;
  return CONCAT31((int3)((uint)*(int *)(unaff_EBP + -4) >> 8),
                  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x1c));
}


