
/* ==== FUN_00525cbc @ 00525cbc ==== 
 * signature: undefined FUN_00525cbc(void)
 * body: 00525cbc-00525d7d
 */

void __fastcall FUN_00525cbc(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0051c1e8();
  FUN_00538f00(local_c);
  piVar2 = (int *)FUN_0053d5f0();
  uVar1 = (**(code **)(*piVar2 + 4))();
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_8 & 0xff) != 0) {
    FUN_0053d5f0();
    iVar3 = FUN_0053a490();
    if (iVar3 == 1) {
      FUN_00539890(1);
      (**(code **)(*param_1 + 8))(1);
    }
    else if (iVar3 == 2) {
      FUN_00539890(2);
      (**(code **)(*param_1 + 8))(1);
    }
    else if (iVar3 == 3) {
      FUN_00539890(3);
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return;
}


