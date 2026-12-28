
/* ==== FUN_0052103b @ 0052103b ==== 
 * signature: undefined FUN_0052103b(void)
 * body: 0052103b-005210fc
 */

void __fastcall FUN_0052103b(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_00517555();
  FUN_00534190(local_c);
  piVar2 = (int *)FUN_00538910();
  uVar1 = (**(code **)(*piVar2 + 4))();
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00538d00();
  if ((local_5 & 0xff) != 0) {
    FUN_00538910();
    iVar3 = FUN_005355e0();
    if (iVar3 == 1) {
      FUN_00534ae0(1);
      (**(code **)(*param_1 + 8))(1);
    }
    else if (iVar3 == 2) {
      FUN_00534ae0(2);
      (**(code **)(*param_1 + 8))(1);
    }
    else if (iVar3 == 3) {
      FUN_00534ae0(3);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


