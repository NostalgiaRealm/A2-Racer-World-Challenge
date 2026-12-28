
/* ==== FUN_00512040 @ 00512040 ==== 
 * signature: undefined FUN_00512040(void)
 * body: 00512040-0051212b
 */

void __fastcall FUN_00512040(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((*(char *)(param_1 + 0xea) != '\0') && (*(int *)(param_1 + 0x100) == 0)) &&
     ((*(uint *)(param_1 + 8) & 0x100) == 0)) {
    if (0.0 < *(float *)(param_1 + 0xa8)) {
      *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
      *(undefined1 *)(param_1 + 0xfc) = 1;
      *(undefined4 *)(param_1 + 0x100) = 1;
      return;
    }
    if (0.0 < *(float *)(param_1 + 0xac)) {
      *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
      *(undefined1 *)(param_1 + 0xfc) = 1;
      *(undefined4 *)(param_1 + 0x100) = 2;
      return;
    }
    FUN_004a0a90();
    iVar2 = 0;
    iVar1 = FUN_004a0e80();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_004a0e60(iVar2);
        if (iVar1 != 0) {
          FUN_004a0a90();
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_004a0e80();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


