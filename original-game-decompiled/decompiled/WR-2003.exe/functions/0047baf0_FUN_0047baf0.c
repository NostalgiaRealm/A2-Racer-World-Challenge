
/* ==== FUN_0047baf0 @ 0047baf0 ==== 
 * signature: undefined FUN_0047baf0(void)
 * body: 0047baf0-0047bb30
 */

void FUN_0047baf0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0063ff74 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (&DAT_00664a14)[DAT_0063ff74];
  }
  if ((iVar1 == 0) && (DAT_00664a10 == 0)) {
    FUN_0047dca0();
  }
  iVar1 = FUN_0047d910(param_1,param_2);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  return;
}


