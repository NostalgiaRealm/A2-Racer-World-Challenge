
/* ==== FUN_0051df66 @ 0051df66 ==== 
 * signature: undefined FUN_0051df66(void)
 * body: 0051df66-0051e00e
 */

void FUN_0051df66(void)

{
  undefined1 uVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  FUN_00538f00(local_c);
  uVar2 = extraout_var;
  uVar1 = FUN_0053d3d0(extraout_var);
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_8 & 0xff) == 0) {
    FUN_00538fa0(local_18);
    uVar1 = FUN_0053d3d0(uVar2);
    local_14 = CONCAT31(local_14._1_3_,uVar1);
    FUN_0053dbb0();
    if ((local_14 & 0xff) != 0) {
      FUN_00538fa0(local_1c);
      FUN_0053d5f0();
      FUN_00504240();
      FUN_0053dbb0();
    }
  }
  else {
    FUN_00538f00(local_10);
    FUN_0053d5f0();
    FUN_00504880();
    FUN_0053dbb0();
  }
  return;
}


