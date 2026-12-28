
/* ==== FUN_004de640 @ 004de640 ==== 
 * signature: undefined FUN_004de640(void)
 * body: 004de640-004de693
 */

void __fastcall FUN_004de640(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  *(undefined1 *)(iVar1 + 0x94) = 1;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (((*(char *)(DAT_00665798 + 0x40) != '\0') && (*(char *)(iVar1 + 0x94) == '\0')) &&
     (*(int *)(iVar1 + 0xa8) != 0)) {
    FUN_004b1b70();
  }
  FUN_004a0b50(*(undefined1 *)(iVar1 + 0x94));
  return;
}


