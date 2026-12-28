
/* ==== FUN_004776b0 @ 004776b0 ==== 
 * signature: undefined FUN_004776b0(void)
 * body: 004776b0-004776d0
 */

undefined4 __fastcall FUN_004776b0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0047d120(*param_1 + 6);
  if ((iVar1 != 1) && (iVar1 != 3)) {
    return 0;
  }
  return 1;
}


