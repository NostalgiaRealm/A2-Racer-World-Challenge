
/* ==== FUN_00511fb0 @ 00511fb0 ==== 
 * signature: undefined FUN_00511fb0(void)
 * body: 00511fb0-0051203f
 */

undefined4 __fastcall FUN_00511fb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x9a) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0xea) == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0xdc) == -0x40800000) {
    return 0;
  }
  if (*(int *)(param_1 + 0x104) != -0x40800000) {
    if (*(float *)(*(int *)(param_1 + 0x28) + 0x4c) - *(float *)(param_1 + 0x104) <
        *(float *)(param_1 + 0xb4)) {
      return 0;
    }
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
  return 1;
}


