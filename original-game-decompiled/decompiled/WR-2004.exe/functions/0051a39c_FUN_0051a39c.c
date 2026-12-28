
/* ==== FUN_0051a39c @ 0051a39c ==== 
 * signature: undefined FUN_0051a39c(void)
 * body: 0051a39c-0051a404
 */

undefined4 FUN_0051a39c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined1 local_18 [4];
  undefined1 local_14 [7];
  uint local_d;
  undefined1 uStack_9;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00534190(local_14);
  uVar1 = FUN_005381e0(extraout_var);
  local_d = CONCAT31(local_d._1_3_,uVar1);
  FUN_00538d00();
  if ((local_d & 0xff) != 0) {
    FUN_00534190(local_18);
    uVar2 = FUN_00538910();
    uVar2 = FUN_00538c30(uVar2);
    local_d._1_3_ = (undefined3)uVar2;
    uStack_9 = (undefined1)((uint)uVar2 >> 0x18);
    FUN_00538d00();
  }
  return local_8;
}


