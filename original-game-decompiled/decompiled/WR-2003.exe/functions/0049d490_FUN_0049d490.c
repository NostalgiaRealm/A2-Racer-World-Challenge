
/* ==== FUN_0049d490 @ 0049d490 ==== 
 * signature: undefined FUN_0049d490(void)
 * body: 0049d490-0049d5db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0049d490(int param_1,int param_2)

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
  iVar3 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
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
  if ((DAT_006656d8 & 1) == 0) {
    DAT_006656d8 = DAT_006656d8 | 1;
    _DAT_006656b0 = 0x4c;
  }
  while (*(int *)(param_1 + 0x34) != 0) {
    iVar3 = *(int *)(param_1 + 0x34) - _DAT_006656b0;
    if (iVar3 == 0) {
      param_2 = 0;
    }
    else {
      FUN_0047bdb0();
      param_2 = *(int *)(iVar3 + 4);
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    FUN_0049e000(&param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (((param_2 != 0) && (iVar3 = *(int *)(param_2 + 8), iVar3 != 0)) &&
       (iVar2 = FUN_00402130(), iVar2 == 1)) {
      FUN_00402110(iVar3);
    }
    FUN_0041bad0();
  }
  if ((int)(*(ushort *)(param_1 + 0xc) / 3) < *(int *)(param_1 + 0x10)) {
    FUN_0049d1a0();
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    FUN_0049d1a0();
  }
  FUN_0047b6e0();
  if (DAT_006645ec == 0) {
    iVar3 = FUN_00423d90(0x20);
    if (iVar3 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478500();
  *(undefined1 *)(param_1 + 0x43) = 1;
  return;
}


