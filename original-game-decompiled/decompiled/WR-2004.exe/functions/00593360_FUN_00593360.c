
/* ==== FUN_00593360 @ 00593360 ==== 
 * signature: undefined FUN_00593360(void)
 * body: 00593360-005934a2
 */

void __thiscall FUN_00593360(int param_1,undefined1 *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *unaff_EBP;
  undefined1 **ppuVar4;
  undefined1 **ppuVar5;
  undefined1 *puStack_24;
  int *piStack_20;
  undefined1 *puStack_14;
  int iStack_4;
  
  puStack_14 = param_2;
  iStack_4 = param_1;
  FUN_00588ef0();
  piVar2 = *(int **)(param_2 + 0x4c);
  puStack_14 = (undefined1 *)0x1;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      (**(code **)(*piVar2 + 0xc))();
      puStack_24 = (undefined1 *)0x1;
      ppuVar5 = (undefined1 **)&stack0xfffffff4;
    }
    else {
      (**(code **)(*piVar2 + 0xc))();
      piStack_20 = &iStack_4;
      iStack_4 = CONCAT31(iStack_4._1_3_,1);
      puStack_24 = (undefined1 *)0x593407;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      if (*(int *)(param_1 + 0x38) == 0) {
        puStack_14 = (undefined1 *)0xffffffff;
        puStack_24 = (undefined1 *)0x4;
        ppuVar5 = &puStack_14;
      }
      else {
        puStack_24 = &stack0xfffffff4;
        FUN_005b12d0(*(int *)(param_1 + 0x38));
        puStack_24 = (undefined1 *)0x4;
        ppuVar5 = &puStack_14;
        puStack_14 = unaff_EBP;
      }
    }
  }
  else {
    (**(code **)(*piVar2 + 0xc))();
    if (DAT_00658a5c != 0) {
      FUN_005932d0();
    }
    ppuVar5 = *(undefined1 ***)(param_1 + 0x30);
    if (ppuVar5 == (undefined1 **)0x0) {
      iStack_4 = 0;
    }
    else {
      uVar3 = 0xffffffff;
      ppuVar4 = ppuVar5;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *(char *)ppuVar4;
        ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
      } while (cVar1 != '\0');
      iStack_4 = ~uVar3 - 1;
    }
    piStack_20 = &iStack_4;
    puStack_24 = (undefined1 *)0x5933cd;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
    puStack_24 = unaff_EBP;
    if (unaff_EBP == (undefined1 *)0x0) goto LAB_0059345c;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(ppuVar5);
LAB_0059345c:
  puStack_24 = (undefined1 *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x14);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x18,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x1c,4);
  puStack_24 = (undefined1 *)CONCAT31(puStack_24._1_3_,*(undefined1 *)(param_1 + 0x3c));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_24,1);
  return;
}


