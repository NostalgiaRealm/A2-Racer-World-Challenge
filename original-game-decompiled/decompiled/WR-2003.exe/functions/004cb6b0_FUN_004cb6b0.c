
/* ==== FUN_004cb6b0 @ 004cb6b0 ==== 
 * signature: undefined FUN_004cb6b0(void)
 * body: 004cb6b0-004cb6f6
 */

void __thiscall FUN_004cb6b0(int param_1,char param_2)

{
  int iVar1;
  
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
  *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x34) = 1;
  if ((param_2 != '\0') && (iVar1 = *(int *)(param_1 + 0x50), *(char *)(iVar1 + 0x34) != '\0')) {
    if (*(int **)(iVar1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x38) + 0x60))(0xbf800000,1);
    }
    *(undefined1 *)(iVar1 + 0x34) = 0;
  }
  return;
}


