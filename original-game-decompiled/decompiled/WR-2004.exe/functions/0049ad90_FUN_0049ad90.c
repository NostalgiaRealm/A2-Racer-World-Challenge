
/* ==== FUN_0049ad90 @ 0049ad90 ==== 
 * signature: undefined FUN_0049ad90(void)
 * body: 0049ad90-0049aed7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0049ad90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar2 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 8))(iVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  if (*(short *)(param_1 + 0xc) != 0) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar3 * 4);
      piVar1 = (int *)0x0;
      if (iVar2 != 0) {
        piVar1 = *(int **)(iVar2 + 8);
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x3c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  if ((DAT_00657190 & 1) == 0) {
    DAT_00657190 = DAT_00657190 | 1;
    _DAT_00657168 = 0x4c;
  }
  while (*(int *)(param_1 + 0x34) != 0) {
    iVar3 = *(int *)(param_1 + 0x34) - _DAT_00657168;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    else {
      FUN_00479c40();
      param_2 = *(int *)(iVar3 + 4);
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    FUN_0049b8e0(&param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (((param_2 != 0) && (iVar3 = *(int *)(param_2 + 8), iVar3 != 0)) &&
       (iVar2 = FUN_004020f0(), iVar2 == 1)) {
      FUN_004020d0(iVar3);
    }
    FUN_0041b5d0();
  }
  if ((int)(*(ushort *)(param_1 + 0xc) / 3) < *(int *)(param_1 + 0x10)) {
    FUN_0049aaa0();
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    FUN_0049aaa0();
  }
  FUN_00479370();
  if (DAT_006560b8 == 0) {
    iVar3 = thunk_FUN_00479a60(0x20);
    if (iVar3 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004762c0();
  *(undefined1 *)(param_1 + 0x43) = 1;
  return;
}


