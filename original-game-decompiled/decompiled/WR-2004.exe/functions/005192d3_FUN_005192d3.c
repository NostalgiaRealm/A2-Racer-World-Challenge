
/* ==== FUN_005192d3 @ 005192d3 ==== 
 * signature: undefined FUN_005192d3(void)
 * body: 005192d3-0051937b
 */

void FUN_005192d3(void)

{
  undefined1 uVar1;
  undefined4 unaff_EBP;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined1 local_1c [4];
  undefined1 local_18 [7];
  undefined4 local_11;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_00534190(local_c);
  uVar2 = extraout_var;
  uVar1 = FUN_005381e0(extraout_var);
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00538d00();
  if ((local_5 & 0xff) == 0) {
    FUN_00534210(local_18);
    uVar1 = FUN_005381e0(uVar2);
    local_11 = CONCAT31(local_11._1_3_,uVar1);
    FUN_00538d00();
    if ((local_11 & 0xff) != 0) {
      FUN_00534210(local_1c);
      FUN_00538910();
      FUN_004ff770();
      FUN_00538d00();
    }
  }
  else {
    FUN_00534190((int)&local_11 + 1);
    FUN_00538910();
    FUN_004ffdc0();
    FUN_00538d00();
  }
  return;
}


