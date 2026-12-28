
/* ==== FUN_0050d220 @ 0050d220 ==== 
 * signature: undefined FUN_0050d220(void)
 * body: 0050d220-0050d2b7
 */

undefined4 __fastcall FUN_0050d220(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1 + 0xea) == '\0') || (*(int *)(param_1 + 0x100) == 0)) {
    if ((*(int *)(param_1 + 0xc0) != 0) &&
       ((*(int *)(*(int *)(param_1 + 0xc0) + 8) != 0 &&
        (pcVar2 = (char *)FUN_0049ebe0(), *pcVar2 != '\0')))) {
      return 1;
    }
    if (((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(*(int *)(param_1 + 0xc4) + 8) != 0)) &&
       (pcVar2 = (char *)FUN_0049ebe0(), *pcVar2 != '\0')) {
      return 1;
    }
    if (((*(int *)(param_1 + 200) == 0) || (*(int *)(*(int *)(param_1 + 200) + 8) == 0)) &&
       (((iVar1 = *(int *)(param_1 + 0xcc), iVar1 == 0 || (*(int *)(iVar1 + 8) == 0)) ||
        ((*(char *)(*(int *)(iVar1 + 8) + 0x92) == '\0' &&
         (pcVar2 = (char *)FUN_0049ebe0(), *pcVar2 == '\0')))))) {
      uVar3 = FUN_004a07c0();
      return uVar3;
    }
  }
  return 1;
}


