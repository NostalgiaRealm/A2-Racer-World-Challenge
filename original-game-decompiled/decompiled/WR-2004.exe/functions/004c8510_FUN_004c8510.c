
/* ==== FUN_004c8510 @ 004c8510 ==== 
 * signature: undefined FUN_004c8510(void)
 * body: 004c8510-004c85e6
 */

void __fastcall FUN_004c8510(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x2c) == '\0') {
    piVar2 = (int *)(param_1 + 0x18);
  }
  iVar3 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(iVar3 + 0xc0);
  while (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(iVar3 + 0xc0) + 4);
    FUN_0048baf0(*(int *)(iVar3 + 0xc0));
    *(int *)(iVar3 + 0xc0) = iVar1;
  }
  FUN_004f72f0(0);
  iVar3 = 0;
  if ((short)piVar2[1] != 0) {
    do {
      iVar1 = *(int *)(*piVar2 + iVar3 * 4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      FUN_0041b0c0(iVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  FUN_00566b50();
  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(short *)(param_1 + 0x24) != 0) {
      iVar3 = 0;
      do {
        FUN_0057fa30(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x24));
    }
    FUN_00566ed0();
    return;
  }
  FUN_0057fc10();
  FUN_00566ed0();
  return;
}


