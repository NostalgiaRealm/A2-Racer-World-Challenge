
/* ==== FUN_0047c620 @ 0047c620 ==== 
 * signature: undefined FUN_0047c620(void)
 * body: 0047c620-0047c63c
 */

void __thiscall FUN_0047c620(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) == 0) goto LAB_0047c631;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  iVar1 = -1;
LAB_0047c631:
  *(int **)(param_1 + iVar1 * 4) = param_2;
  *param_2 = iVar1;
  return;
}


