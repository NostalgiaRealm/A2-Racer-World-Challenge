
/* ==== FUN_0053263a @ 0053263a ==== 
 * signature: undefined FUN_0053263a(void)
 * body: 0053263a-005327bd
 */

void __fastcall FUN_0053263a(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar5;
  undefined4 unaff_EBP;
  undefined4 uVar6;
  undefined1 local_18 [7];
  uint local_11;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_00517b02();
  FUN_00534190(local_c);
  uVar1 = FUN_005381c0();
  local_5 = CONCAT31(local_5._1_3_,uVar1);
  FUN_00538d00();
  if ((local_5 & 0xff) == 0) {
    if ((char)param_1[0x31] != '\0') {
      FUN_00534190(local_18);
      piVar4 = (int *)FUN_00538910();
      uVar1 = (**(code **)(*piVar4 + 4))();
      local_11 = CONCAT31(local_11._1_3_,uVar1);
      FUN_00538d00();
      if ((local_11 & 0xff) != 0) {
        uVar5 = (uint)*(byte *)((int)param_1 + 0xc5);
        FUN_005340e0(uVar5);
        FUN_00536ac0(uVar5);
        *(undefined1 *)(param_1 + 0x31) = 0;
        uVar6 = extraout_ECX_00;
        FUN_00538a60(0);
        FUN_004fff00(uVar6);
        FUN_005340e0();
        iVar3 = FUN_00537f40();
        param_1[0x30] = iVar3;
        (**(code **)(*param_1 + 0x3c))();
        (**(code **)(*param_1 + 0x30))();
      }
    }
  }
  else if ((char)param_1[0x31] == '\0') {
    FUN_00532ba2();
    FUN_005340e0();
    iVar3 = FUN_00537f40();
    if (param_1[0x30] != iVar3) {
      FUN_005340e0();
      iVar3 = FUN_00537f40();
      param_1[0x30] = iVar3;
      (**(code **)(*param_1 + 0x3c))();
    }
  }
  else {
    uVar2 = FUN_0048b790();
    uVar6 = extraout_ECX;
    FUN_00538a60(uVar2);
    FUN_004fff00(uVar6);
    FUN_005340e0();
    uVar1 = FUN_00536b00();
    *(undefined1 *)((int)param_1 + 0xc5) = uVar1;
  }
  return;
}


