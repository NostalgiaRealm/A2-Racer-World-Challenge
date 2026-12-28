
/* ==== FUN_0042fb3b @ 0042fb3b ==== 
 * signature: undefined FUN_0042fb3b(void)
 * body: 0042fb3b-0042fb3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042fb3b(void)

{
  int in_EAX;
  int iVar1;
  char unaff_BH;
  int *piVar2;
  
  _DAT_00663a6c = in_EAX + -1;
  (&UNK_0042faaf)[in_EAX] = (&UNK_0042faaf)[in_EAX] + unaff_BH;
  piVar2 = (int *)&DAT_00663a60;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = _DAT_00663a6c;
    piVar2 = piVar2 + 1;
  }
  _DAT_00663a70 = _DAT_00663a6c;
  _DAT_00663a78 = _DAT_00663a6c;
  _DAT_00663a7c = _DAT_00663a6c;
  _DAT_00663a80 = _DAT_00663a6c;
  _DAT_00663a84 = _DAT_00663a6c;
  _DAT_00663a88 = _DAT_00663a6c;
  _DAT_00663a8c = _DAT_00663a6c;
  DAT_00663a60 = FUN_0042f920;
  DAT_00663a64 = FUN_0042f920;
  _DAT_00663a68 = FUN_0042f920;
  _DAT_00663a74 = FUN_0042f920;
  _DAT_00663a90 = FUN_0042f6f0;
  _DAT_00663a94 = FUN_0042f6f0;
  _DAT_00663a98 = FUN_0042f6f0;
  _DAT_00663a9c = FUN_0042f860;
  return;
}


