
/* ==== FUN_00475510 @ 00475510 ==== 
 * signature: undefined FUN_00475510(void)
 * body: 00475510-00475530
 */

undefined4 __fastcall FUN_00475510(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0047b180(*param_1 + 6);
  if ((iVar1 != 1) && (iVar1 != 3)) {
    return 0;
  }
  return 1;
}


