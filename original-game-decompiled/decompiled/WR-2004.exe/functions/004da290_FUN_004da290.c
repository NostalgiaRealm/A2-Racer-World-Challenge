
/* ==== FUN_004da290 @ 004da290 ==== 
 * signature: undefined FUN_004da290(void)
 * body: 004da290-004da2e3
 */

void __fastcall FUN_004da290(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  *(undefined1 *)(iVar1 + 0x94) = 1;
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (((*(char *)(DAT_0065724c + 0x40) != '\0') && (*(char *)(iVar1 + 0x94) == '\0')) &&
     (*(int *)(iVar1 + 0xa8) != 0)) {
    FUN_004aefc0();
  }
  FUN_0049e830(*(undefined1 *)(iVar1 + 0x94));
  return;
}


