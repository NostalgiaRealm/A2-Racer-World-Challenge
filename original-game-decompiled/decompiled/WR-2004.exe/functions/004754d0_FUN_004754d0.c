
/* ==== FUN_004754d0 @ 004754d0 ==== 
 * signature: undefined FUN_004754d0(void)
 * body: 004754d0-00475504
 */

undefined1 __thiscall FUN_004754d0(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0047b180(*param_1 + 6);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 1) {
    return 1;
  }
  return param_2;
}


