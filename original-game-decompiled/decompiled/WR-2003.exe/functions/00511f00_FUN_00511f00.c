
/* ==== FUN_00511f00 @ 00511f00 ==== 
 * signature: undefined FUN_00511f00(void)
 * body: 00511f00-00511fa8
 */

undefined4 __fastcall FUN_00511f00(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1 + 0xea) != '\0') && (*(int *)(param_1 + 0x100) != 0)) {
    return 1;
  }
  if ((*(int *)(param_1 + 0xc0) != 0) && (*(int *)(*(int *)(param_1 + 0xc0) + 8) != 0)) {
    pcVar2 = (char *)FUN_004a0f20();
    if (*pcVar2 != '\0') {
      return 1;
    }
  }
  if ((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(*(int *)(param_1 + 0xc4) + 8) != 0)) {
    pcVar2 = (char *)FUN_004a0f20();
    if (*pcVar2 != '\0') {
      return 1;
    }
  }
  if ((*(int *)(param_1 + 200) != 0) && (*(int *)(*(int *)(param_1 + 200) + 8) != 0)) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0xcc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    if (*(char *)(*(int *)(iVar1 + 8) + 0x92) == '\0') {
      pcVar2 = (char *)FUN_004a0f20();
      if (*pcVar2 == '\0') goto LAB_00511fa0;
    }
    return 1;
  }
LAB_00511fa0:
  uVar3 = FUN_004a2c50();
  return uVar3;
}


