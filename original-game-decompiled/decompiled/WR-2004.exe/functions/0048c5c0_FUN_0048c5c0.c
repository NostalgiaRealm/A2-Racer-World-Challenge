
/* ==== FUN_0048c5c0 @ 0048c5c0 ==== 
 * signature: undefined FUN_0048c5c0(void)
 * body: 0048c5c0-0048c5f8
 */

void __fastcall FUN_0048c5c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[5] = 0;
  param_1 = param_1 + 0xc;
  iVar1 = 4;
  do {
    param_1[-4] = 0;
    *param_1 = 0x3e800000;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


