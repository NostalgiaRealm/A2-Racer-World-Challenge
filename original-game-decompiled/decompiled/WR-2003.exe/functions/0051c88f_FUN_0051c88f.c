
/* ==== FUN_0051c88f @ 0051c88f ==== 
 * signature: undefined FUN_0051c88f(void)
 * body: 0051c88f-0051c963
 */

void FUN_0051c88f(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  thunk_FUN_004825b0();
  FUN_005381e0();
  iVar1 = FUN_00538790();
  if (iVar1 == 2) {
    FUN_0053d5f0(0);
    uVar2 = FUN_005387f0();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x94))();
    FUN_0053d5f0(*(undefined1 *)(unaff_EBP + 0xc));
    uVar2 = FUN_00538810();
    *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x94))();
  }
  else {
    FUN_0053d5f0(*(undefined1 *)(unaff_EBP + 0xc));
    uVar2 = FUN_005387f0();
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
    (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x94))();
    FUN_0053d5f0(0);
    uVar2 = FUN_00538810();
    *(undefined4 *)(unaff_EBP + -0x20) = uVar2;
    (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x94))();
  }
  uVar2 = FUN_004a8f30();
  FUN_0053d5f0(uVar2);
  uVar2 = FUN_005387b0();
  FUN_0051bdd9(uVar2);
  FUN_0053dbb0();
  return;
}


