
/* ==== FUN_005e2dc0 @ 005e2dc0 ==== 
 * signature: undefined FUN_005e2dc0(void)
 * body: 005e2dc0-005e2eab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e2dc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  piVar1 = DAT_00667d98;
  if (param_1 != 0) {
    while ((iVar2 = DAT_00667d74, piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
      iVar3 = iVar3 + 1;
      piVar1 = (int *)*piVar1;
    }
    while ((iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0))) {
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(iVar2 + 0x30);
    }
    _DAT_00668520 = _DAT_00668520 + iVar3;
    if (DAT_00668528 < iVar3) {
      DAT_00668528 = iVar3;
    }
    DAT_00668308 = DAT_00668308 + iVar4;
    if (DAT_00668310 < iVar4) {
      DAT_00668310 = iVar4;
    }
  }
  for (; (DAT_00667d98 != (int *)0x0 && (*DAT_00667d98 != 0)); DAT_00667d98 = (int *)*DAT_00667d98)
  {
    DAT_00667d98[5] = DAT_00667d98[5] & 0xefffffff;
  }
  DAT_00667d98 = (int *)0x0;
  for (; (DAT_00667d74 != 0 && (*(int *)(DAT_00667d74 + 0x30) != 0));
      DAT_00667d74 = *(int *)(DAT_00667d74 + 0x30)) {
    *(uint *)(DAT_00667d74 + 0x50) = *(uint *)(DAT_00667d74 + 0x50) & 0xfffffdff;
  }
  DAT_00667d74 = 0;
  for (; (DAT_00667d78 != 0 && ((*(uint *)(DAT_00667d78 + 0x50) & 0x400) != 0));
      DAT_00667d78 = *(int *)(DAT_00667d78 + 0x30)) {
    *(undefined4 *)(DAT_00667d78 + 0x20) = 0;
    *(uint *)(DAT_00667d78 + 0x50) = *(uint *)(DAT_00667d78 + 0x50) & 0xfffffbff;
  }
  DAT_00667d78 = 0;
  DAT_00667d7c = 0;
  DAT_00667df8 = 0;
  return;
}


