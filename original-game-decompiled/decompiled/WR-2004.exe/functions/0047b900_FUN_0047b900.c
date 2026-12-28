
/* ==== FUN_0047b900 @ 0047b900 ==== 
 * signature: undefined FUN_0047b900(void)
 * body: 0047b900-0047b936
 */

void __fastcall FUN_0047b900(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_006566b8;
  if (DAT_006566b8 == 0) {
    iVar1 = FUN_0047c330();
  }
  *(undefined4 *)(iVar1 + *param_1 * 4) = 0;
  if ((char)param_1[2] == '\0') {
    FUN_0047c670();
    thunk_FUN_00554974(param_1[1]);
  }
  return;
}


