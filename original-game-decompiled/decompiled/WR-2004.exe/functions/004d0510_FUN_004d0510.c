
/* ==== FUN_004d0510 @ 004d0510 ==== 
 * signature: undefined FUN_004d0510(void)
 * body: 004d0510-004d0571
 */

void __thiscall FUN_004d0510(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  pcVar2 = (char *)(iVar1 + 0x175);
  do {
    if (*pcVar2 != (char)param_2) {
      *pcVar2 = (char)param_2;
      *(undefined1 *)(iVar1 + 0x174) = 1;
    }
    pcVar2 = pcVar2 + 1;
  } while ((int)(pcVar2 + (-0x175 - iVar1)) < 4);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x244) + 0x14))(param_2);
  }
  return;
}


