
/* ==== FUN_005196b7 @ 005196b7 ==== 
 * signature: undefined FUN_005196b7(void)
 * body: 005196b7-00519730
 */

void FUN_005196b7(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 unaff_EBP;
  undefined1 *puVar3;
  undefined1 local_10 [4];
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  puVar3 = local_c;
  FUN_00538220(puVar3);
  FUN_005338f0(puVar3);
  uVar1 = FUN_00538120();
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00474550();
  if ((local_5 & 0xff) != 0) {
    puVar3 = local_10;
    FUN_00538220(puVar3,0);
    FUN_005338f0(puVar3);
    piVar2 = (int *)FUN_00538220();
    (**(code **)(*piVar2 + 0x9c))();
    FUN_00474550();
  }
  return;
}


