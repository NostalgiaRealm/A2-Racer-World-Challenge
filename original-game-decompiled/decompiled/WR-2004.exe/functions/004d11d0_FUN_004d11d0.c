
/* ==== FUN_004d11d0 @ 004d11d0 ==== 
 * signature: undefined FUN_004d11d0(void)
 * body: 004d11d0-004d1287
 */

void __fastcall FUN_004d11d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((*(int *)(param_1 + 0x224) != 0) &&
      (iVar4 = *(int *)(*(int *)(param_1 + 0x224) + 8), iVar4 != 0)) &&
     (*(int *)(param_1 + 0x228) != 0)) {
    FUN_004b7110(iVar4);
    *(undefined4 *)(param_1 + 0x228) = 0;
  }
  if (*(short *)(param_1 + 0x238) != 0) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x234) + iVar4 * 8);
      if (((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 8), iVar2 != 0)) && (piVar1[1] != 0)) {
        FUN_004b7110(iVar2);
        piVar1[1] = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x238));
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0x230) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x22c) + iVar4 * 8);
      iVar2 = *(int *)(param_1 + 0x22c) + iVar4 * 8;
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), iVar3 != 0)) && (*(int *)(iVar2 + 4) != 0))
      {
        FUN_004b7110(iVar3);
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x230));
  }
  return;
}


