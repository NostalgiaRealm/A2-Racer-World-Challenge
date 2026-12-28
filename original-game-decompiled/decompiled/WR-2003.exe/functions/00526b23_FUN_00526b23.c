
/* ==== FUN_00526b23 @ 00526b23 ==== 
 * signature: undefined FUN_00526b23(void)
 * body: 00526b23-00526c45
 */

void __fastcall FUN_00526b23(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    iVar3 = local_8;
    FUN_0053a770(local_8);
    FUN_0053a750();
    cVar1 = FUN_0053a730(iVar3);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x1e8 + local_8 * 4) + 0x90))(1);
      FUN_0051bdd9(*(undefined4 *)(param_1 + 0x218 + local_8 * 4),&DAT_00666434);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1e8 + local_8 * 4) + 0x90))(1);
      FUN_0051bd96(*(undefined4 *)(param_1 + 0x218 + local_8 * 4),0x40d);
    }
    iVar3 = local_8;
    FUN_0053a770(local_8);
    FUN_0053a750();
    uVar2 = FUN_0050b5d0(iVar3);
    FUN_004774b0(local_c,&DAT_0064bf84,uVar2);
    uVar2 = FUN_004a8f30();
    FUN_0051bdd9(*(undefined4 *)(param_1 + 0x200 + local_8 * 4),uVar2);
    FUN_004780a0();
  }
  return;
}


