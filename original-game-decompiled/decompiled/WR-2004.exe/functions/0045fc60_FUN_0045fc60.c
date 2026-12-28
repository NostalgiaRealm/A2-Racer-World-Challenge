
/* ==== FUN_0045fc60 @ 0045fc60 ==== 
 * signature: undefined FUN_0045fc60(void)
 * body: 0045fc60-0045fce4
 */

void __thiscall FUN_0045fc60(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = (char)param_2;
  if ((cVar3 != '\0') && (*(char *)(param_1 + 0x324) == '\0')) {
    *(undefined1 *)(param_1 + 0x348) = 1;
  }
  piVar1 = (int *)(param_1 + 0x300);
  if (cVar3 != *(char *)(param_1 + 0x324)) {
    if ((*(char *)(param_1 + 0x310) != '\0') &&
       (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) == '\0')) {
      (**(code **)(*piVar1 + 0x1c))(param_2);
      (**(code **)(*piVar1 + 0x18))(param_2);
      *(char *)(param_1 + 0x324) = cVar3;
      return;
    }
    cVar2 = (**(code **)(*piVar1 + 0x14))(param_2);
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x322) = *(undefined1 *)(param_1 + 0x323);
      *(char *)(param_1 + 0x323) = cVar3;
    }
    *(undefined1 *)(param_1 + 0x322) = *(undefined1 *)(param_1 + 0x323);
    (**(code **)(*piVar1 + 0x18))(param_2);
    *(char *)(param_1 + 0x324) = cVar3;
  }
  return;
}


