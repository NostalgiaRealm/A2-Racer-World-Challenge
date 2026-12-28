
/* ==== FUN_005376a9 @ 005376a9 ==== 
 * signature: undefined FUN_005376a9(void)
 * body: 005376a9-0053778a
 */

void __fastcall FUN_005376a9(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00538e10(param_1);
  iVar1 = FUN_0053d1b0();
  if (iVar1 == 2) {
    FUN_0053a770();
    local_8 = FUN_0053d1d0();
    uVar2 = FUN_0053d870();
    uVar2 = FUN_0051bd7a(0x8aa,uVar2);
    FUN_004774b0(local_c,uVar2);
    uVar2 = FUN_004a8f30();
    uVar2 = FUN_0053d1f0(uVar2);
    FUN_0051bdd9(uVar2);
    FUN_004780a0();
    fVar3 = (float10)FUN_00538720();
    FUN_0051bb3f(local_10,(float)fVar3);
    uVar2 = FUN_004a8f30();
    uVar2 = FUN_0053d210(uVar2);
    FUN_0051bdd9(uVar2);
    FUN_004780a0();
  }
  else {
    uVar2 = FUN_0053d1f0(&DAT_0064cdf4);
    FUN_0051bdd9(uVar2);
    uVar2 = FUN_0053d210(&DAT_0064cdf8);
    FUN_0051bdd9(uVar2);
  }
  return;
}


