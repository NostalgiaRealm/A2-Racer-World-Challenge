
/* ==== FUN_004db630 @ 004db630 ==== 
 * signature: undefined FUN_004db630(void)
 * body: 004db630-004db6a2
 */

bool __fastcall FUN_004db630(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 8);
  sVar2 = *(short *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 8);
  if (DAT_00665908 == 0) {
    iVar3 = FUN_00423d90(0x38);
    if (iVar3 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 9) != '\0') {
    if (sVar2 != *(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 8)) {
      return false;
    }
  }
  return sVar2 == sVar1;
}


