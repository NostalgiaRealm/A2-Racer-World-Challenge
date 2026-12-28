
/* ==== FUN_0051cc43 @ 0051cc43 ==== 
 * signature: undefined FUN_0051cc43(void)
 * body: 0051cc43-0051ccc2
 */

void FUN_0051cc43(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 unaff_EBP;
  undefined1 local_14 [7];
  undefined4 local_d;
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_00517555();
  FUN_00534190((int)&local_d + 1);
  uVar1 = FUN_005381e0();
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00538d00();
  if ((local_5 & 0xff) != 0) {
    FUN_00534190(local_14);
    piVar2 = (int *)FUN_00538910();
    uVar1 = (**(code **)(*piVar2 + 4))();
    local_d = CONCAT31(local_d._1_3_,uVar1);
    FUN_00538d00();
    if ((local_d & 0xff) != 0) {
      FUN_0051ca0c();
    }
  }
  return;
}


