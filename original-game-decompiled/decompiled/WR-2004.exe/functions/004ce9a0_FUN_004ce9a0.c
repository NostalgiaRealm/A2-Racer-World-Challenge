
/* ==== FUN_004ce9a0 @ 004ce9a0 ==== 
 * signature: undefined FUN_004ce9a0(void)
 * body: 004ce9a0-004cea84
 */

void __thiscall FUN_004ce9a0(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if ((*(char *)(DAT_0065739c + 4) != '\0') && (iVar1 = 0, *(short *)(param_1 + 0x154) != 0)) {
    do {
      if ((*(char *)(param_1 + 0xc4) == '\0') ||
         ((*(char *)(param_1 + 0x19c) == '\0' || (iVar2 = 1, param_3 == '\0')))) {
        iVar2 = 2;
      }
      if (iVar2 == *(int *)(param_1 + 0x8c)) {
        if (iVar2 == 1) goto LAB_004cea68;
      }
      else {
        *(int *)(param_1 + 0x8c) = iVar2;
        if (iVar2 == 1) {
          FUN_004a12d0(1);
        }
        else {
          FUN_004a12d0(0);
        }
LAB_004cea68:
        FUN_0054a750(param_4);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x154));
  }
  return;
}


