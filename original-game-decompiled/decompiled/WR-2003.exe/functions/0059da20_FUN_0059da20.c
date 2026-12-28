
/* ==== FUN_0059da20 @ 0059da20 ==== 
 * signature: undefined FUN_0059da20(void)
 * body: 0059da20-0059da6d
 */

void __thiscall FUN_0059da20(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int unaff_EBX;
  
  pcVar2 = param_2;
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    param_2 = (char *)(~uVar3 - 1);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(&param_2,4);
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(pcVar2,unaff_EBX);
  }
  return;
}


