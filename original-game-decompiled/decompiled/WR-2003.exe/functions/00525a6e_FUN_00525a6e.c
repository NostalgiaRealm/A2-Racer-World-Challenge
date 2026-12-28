
/* ==== FUN_00525a6e @ 00525a6e ==== 
 * signature: undefined FUN_00525a6e(void)
 * body: 00525a6e-00525aed
 */

void FUN_00525a6e(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 local_14 [4];
  uint local_10;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0051c1e8();
  FUN_00538f00(local_c);
  uVar1 = FUN_0053d3d0();
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_8 & 0xff) != 0) {
    FUN_00538f00(local_14);
    piVar2 = (int *)FUN_0053d5f0();
    uVar1 = (**(code **)(*piVar2 + 4))();
    local_10 = CONCAT31(local_10._1_3_,uVar1);
    FUN_0053dbb0();
    if ((local_10 & 0xff) != 0) {
      FUN_005250c5();
    }
  }
  return;
}


