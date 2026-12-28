
/* ==== FUN_005d1470 @ 005d1470 ==== 
 * signature: undefined FUN_005d1470(void)
 * body: 005d1470-005d14a4
 */

void __fastcall FUN_005d1470(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (iVar1 != 0) {
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    if (iVar1 != 0) {
      FUN_0047bb80(iVar1,0xc);
    }
    iVar1 = param_1[1];
  }
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


