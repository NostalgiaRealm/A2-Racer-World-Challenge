
/* ==== FUN_0051907d @ 0051907d ==== 
 * signature: undefined FUN_0051907d(void)
 * body: 0051907d-005191b6
 */

void __fastcall FUN_0051907d(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 unaff_EBP;
  undefined1 local_1c [4];
  undefined1 local_18 [7];
  undefined4 local_11;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar1 = param_1[10];
  if (-1 < iVar1) {
    if (iVar1 < 4) {
      FUN_004ffe00();
    }
    else if (iVar1 == 4) {
      FUN_00534190(local_c);
      uVar2 = FUN_005381c0();
      local_5 = CONCAT31(local_5._1_3_,uVar2);
      FUN_00538d00();
      if ((local_5 & 0xff) == 0) {
        FUN_00534190((int)&local_11 + 1);
        FUN_00538910();
        FUN_004ffd80();
        FUN_00538d00();
        FUN_00534190(local_18);
        piVar3 = (int *)FUN_00538910();
        uVar2 = (**(code **)(*piVar3 + 4))();
        local_11 = CONCAT31(local_11._1_3_,uVar2);
        FUN_00538d00();
        if ((local_11 & 0xff) != 0) {
          FUN_00534190(local_1c);
          FUN_00538910();
          uVar4 = FUN_00536a40();
          (**(code **)(*param_1 + 0x40))(uVar4);
          FUN_00538d00();
          (**(code **)(*param_1 + 0x30))();
          param_1[10] = 2;
          uVar4 = extraout_ECX;
          FUN_00538a60(0);
          FUN_004fff00(uVar4);
        }
      }
      else {
        (**(code **)(*param_1 + 0x40))(0);
        (**(code **)(*param_1 + 0x30))();
        param_1[10] = 2;
      }
    }
  }
  return;
}


