
/* ==== FUN_0051f01f @ 0051f01f ==== 
 * signature: undefined FUN_0051f01f(void)
 * body: 0051f01f-0051f087
 */

undefined4 FUN_0051f01f(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00538f00(local_14);
  uVar1 = FUN_0053d3d0(extraout_var);
  local_10 = CONCAT31(local_10._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_10 & 0xff) != 0) {
    FUN_00538f00(local_18);
    uVar2 = FUN_0053d5f0();
    local_c = FUN_0053e0d0(uVar2);
    FUN_0053dbb0();
  }
  return local_8;
}


