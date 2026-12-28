
/* ==== FUN_0051c7ff @ 0051c7ff ==== 
 * signature: undefined FUN_0051c7ff(void)
 * body: 0051c7ff-0051c850
 */

void __fastcall FUN_0051c7ff(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -8) = param_1;
  uVar2 = FUN_00538830();
  FUN_0053dec0(uVar2);
  cVar1 = FUN_0053d3d0();
  if (cVar1 != '\0') {
    *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + 8);
    if (*(int *)(unaff_EBP + -0xc) == 0) {
      FUN_0053d5f0(*(undefined1 *)(unaff_EBP + 0xc));
      uVar2 = FUN_005387d0();
      *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x94))();
      uVar2 = FUN_004a8f30();
      FUN_0053d5f0(uVar2);
      uVar2 = FUN_0053ce30();
      FUN_0051bdd9(uVar2);
    }
    else if (*(int *)(unaff_EBP + -0xc) == 1) {
      thunk_FUN_004825b0();
      FUN_005381e0();
      iVar3 = FUN_00538790();
      if (iVar3 == 2) {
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
    }
  }
  FUN_0053dbb0();
  return;
}


