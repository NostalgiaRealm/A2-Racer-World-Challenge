
/* ==== FUN_004d4460 @ 004d4460 ==== 
 * signature: undefined FUN_004d4460(void)
 * body: 004d4460-004d44c0
 */

void __thiscall FUN_004d4460(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  pcVar2 = (char *)(iVar1 + 0x179);
  do {
    if (*pcVar2 != (char)param_2) {
      *pcVar2 = (char)param_2;
      *(undefined1 *)(iVar1 + 0x174) = 1;
    }
    pcVar2 = pcVar2 + 1;
  } while ((int)(pcVar2 + (-0x179 - iVar1)) < 4);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x244) + 0x14))(param_2);
  }
  return;
}


