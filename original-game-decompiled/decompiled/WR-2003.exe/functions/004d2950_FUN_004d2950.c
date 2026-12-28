
/* ==== FUN_004d2950 @ 004d2950 ==== 
 * signature: undefined FUN_004d2950(void)
 * body: 004d2950-004d2a37
 */

void __thiscall FUN_004d2950(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if ((*(char *)(DAT_00665908 + 4) != '\0') && (iVar1 = 0, *(short *)(param_1 + 0x154) != 0)) {
    do {
      if ((*(char *)(param_1 + 0xc4) == '\0') ||
         ((*(char *)(param_1 + 0x19c) == '\0' || (iVar2 = 1, param_3 == '\0')))) {
        iVar2 = 2;
      }
      if (iVar2 == *(int *)(param_1 + 0x8c)) {
        if (iVar2 == 1) goto LAB_004d2a1a;
      }
      else {
        *(int *)(param_1 + 0x8c) = iVar2;
        if (iVar2 == 1) {
          FUN_004a3770(1);
        }
        else {
          FUN_004a3770(0);
        }
LAB_004d2a1a:
        FUN_0054ffa0(param_4);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x154));
  }
  return;
}


