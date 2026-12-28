
/* ==== FUN_005b18d1 @ 005b18d1 ==== 
 * signature: undefined FUN_005b18d1(void)
 * body: 005b18d1-005b18df
 */

/* WARNING: Removing unreachable block (ram,0x005b140b) */

void FUN_005b18d1(undefined4 param_1,ushort param_2,ushort *param_3,short *param_4,short *param_5)

{
  char extraout_CH;
  int unaff_EDI;
  
  func_0x004242c6();
  *(char *)(unaff_EDI + -0x3cff9992) = *(char *)(unaff_EDI + -0x3cff9992) + extraout_CH;
  *param_3 = param_2;
  if ((param_2 & 1) != 0) {
    *param_4 = param_2 + 2;
    *param_5 = param_2 + 1;
    return;
  }
  *param_4 = param_2 + 1;
  *param_5 = param_2 + 2;
  return;
}


