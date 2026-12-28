
/* ==== FUN_0049aee0 @ 0049aee0 ==== 
 * signature: undefined FUN_0049aee0(void)
 * body: 0049aee0-0049af15
 */

void __fastcall FUN_0049aee0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar3 * 4);
      piVar2 = (int *)0x0;
      if (iVar1 != 0) {
        piVar2 = *(int **)(iVar1 + 8);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


