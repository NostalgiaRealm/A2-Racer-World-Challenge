
/* ==== FUN_0051a300 @ 0051a300 ==== 
 * signature: undefined FUN_0051a300(void)
 * body: 0051a300-0051a36f
 */

void __fastcall FUN_0051a300(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 unaff_EBP;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_004ffe00();
  FUN_00534190(local_c);
  piVar2 = (int *)FUN_00538910();
  uVar1 = (**(code **)(*piVar2 + 4))();
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00538d00();
  if ((local_5 & 0xff) != 0) {
    (**(code **)(*param_1 + 8))(1);
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x34))();
  }
  return;
}


