
/* ==== FUN_0059a320 @ 0059a320 ==== 
 * signature: undefined FUN_0059a320(void)
 * body: 0059a320-0059a474
 */

void __thiscall FUN_0059a320(int param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *unaff_EBP;
  undefined1 **ppuVar4;
  undefined1 **ppuVar5;
  undefined1 *puStack_24;
  int *piStack_20;
  undefined1 *puStack_14;
  int iStack_4;
  
  puStack_14 = param_2;
  iStack_4 = param_1;
  FUN_0058fb70();
  if (*(int *)(param_1 + 0x30) == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      puStack_14 = (undefined1 *)0x1;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      iVar3 = **(int **)(param_2 + 0x4c);
      puStack_24 = (undefined1 *)0x1;
      ppuVar5 = (undefined1 **)&stack0xfffffff4;
    }
    else {
      puStack_14 = (undefined1 *)0x1;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      piStack_20 = &iStack_4;
      iStack_4 = CONCAT31(iStack_4._1_3_,1);
      puStack_24 = (undefined1 *)0x59a3d4;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      if (*(int *)(param_1 + 0x38) == 0) {
        unaff_EBP = (undefined1 *)0xffffffff;
      }
      else {
        puStack_24 = &stack0xfffffff4;
        FUN_005baa60(*(int *)(param_1 + 0x38));
      }
      iVar3 = **(int **)(param_2 + 0x4c);
      puStack_24 = (undefined1 *)0x4;
      ppuVar5 = &puStack_14;
      puStack_14 = unaff_EBP;
    }
  }
  else {
    puStack_14 = (undefined1 *)0x1;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
    if (DAT_006670f0 != 0) {
      FUN_0059a290();
    }
    ppuVar5 = *(undefined1 ***)(param_1 + 0x30);
    if (ppuVar5 == (undefined1 **)0x0) {
      iStack_4 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      ppuVar4 = ppuVar5;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *(char *)ppuVar4;
        ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
      } while (cVar1 != '\0');
      iStack_4 = ~uVar2 - 1;
    }
    piStack_20 = &iStack_4;
    puStack_24 = (undefined1 *)0x59a38d;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
    if (unaff_EBP == (undefined1 *)0x0) goto LAB_0059a42e;
    iVar3 = **(int **)(param_2 + 0x4c);
    puStack_24 = unaff_EBP;
  }
  (**(code **)(iVar3 + 0xc))(ppuVar5);
LAB_0059a42e:
  puStack_24 = (undefined1 *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x14);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x18,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x1c,4);
  puStack_24 = (undefined1 *)CONCAT31(puStack_24._1_3_,*(undefined1 *)(param_1 + 0x3c));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_24,1);
  return;
}


