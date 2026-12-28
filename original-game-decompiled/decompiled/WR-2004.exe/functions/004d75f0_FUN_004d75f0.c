
/* ==== FUN_004d75f0 @ 004d75f0 ==== 
 * signature: undefined FUN_004d75f0(void)
 * body: 004d75f0-004d765c
 */

bool __fastcall FUN_004d75f0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 8);
  sVar2 = *(short *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 8);
  if (DAT_0065739c == 0) {
    iVar3 = thunk_FUN_00479a60(0x38);
    if (iVar3 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 9) != '\0') {
    if (sVar2 != *(short *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 8)) {
      return false;
    }
  }
  return sVar2 == sVar1;
}


