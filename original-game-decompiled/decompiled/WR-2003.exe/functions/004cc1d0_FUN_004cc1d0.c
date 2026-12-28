
/* ==== FUN_004cc1d0 @ 004cc1d0 ==== 
 * signature: undefined FUN_004cc1d0(void)
 * body: 004cc1d0-004cc2a4
 */

void __fastcall FUN_004cc1d0(int param_1)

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
    FUN_004e2410(*(int *)(iVar3 + 0xc0));
    *(int *)(iVar3 + 0xc0) = iVar1;
  }
  FUN_004e1fd0(0);
  iVar3 = 0;
  if ((short)piVar2[1] != 0) {
    do {
      iVar1 = *(int *)(*piVar2 + iVar3 * 4);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      FUN_0041b6b0(iVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  FUN_0056c210();
  if (*(char *)(param_1 + 0x2d) != '\0') {
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_00585960();
      FUN_0056c5a0();
      return;
    }
    iVar3 = 0;
    if (*(short *)(param_1 + 0x24) != 0) {
      do {
        FUN_00585760(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x24));
    }
    FUN_0056c5a0();
  }
  return;
}


