
/* ==== FUN_0050d350 @ 0050d350 ==== 
 * signature: undefined FUN_0050d350(void)
 * body: 0050d350-0050d43f
 */

void __fastcall FUN_0050d350(int param_1)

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
    FUN_0049e770();
    iVar2 = 0;
    iVar1 = FUN_0049eb40();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_0049eb20(iVar2);
        if (iVar1 != 0) {
          FUN_0049e770();
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_0049eb40();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


