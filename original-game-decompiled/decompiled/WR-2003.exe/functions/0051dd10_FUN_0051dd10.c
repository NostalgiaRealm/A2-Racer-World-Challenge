
/* ==== FUN_0051dd10 @ 0051dd10 ==== 
 * signature: undefined FUN_0051dd10(void)
 * body: 0051dd10-0051de49
 */

void __fastcall FUN_0051dd10(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  iVar1 = param_1[10];
  if (-1 < iVar1) {
    if (iVar1 < 4) {
      FUN_005048c0();
    }
    else if (iVar1 == 4) {
      FUN_00538f00(local_c);
      uVar2 = FUN_0053d4b0();
      local_8 = CONCAT31(local_8._1_3_,uVar2);
      FUN_0053dbb0();
      if ((local_8 & 0xff) == 0) {
        FUN_00538f00(local_10);
        FUN_0053d5f0();
        FUN_00504840();
        FUN_0053dbb0();
        FUN_00538f00(local_18);
        piVar3 = (int *)FUN_0053d5f0();
        uVar2 = (**(code **)(*piVar3 + 4))();
        local_14 = CONCAT31(local_14._1_3_,uVar2);
        FUN_0053dbb0();
        if ((local_14 & 0xff) != 0) {
          FUN_00538f00(local_1c);
          FUN_0053d5f0();
          uVar4 = FUN_00538ee0();
          (**(code **)(*param_1 + 0x40))(uVar4);
          FUN_0053dbb0();
          (**(code **)(*param_1 + 0x30))();
          param_1[10] = 2;
          uVar4 = extraout_ECX;
          FUN_0053dbd0(0);
          FUN_005049d0(uVar4);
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


