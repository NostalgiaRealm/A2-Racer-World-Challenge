
/* ==== FUN_004f8d90 @ 004f8d90 ==== 
 * signature: undefined FUN_004f8d90(void)
 * body: 004f8d90-004f8dd2
 */

undefined4 __thiscall FUN_004f8d90(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar2 = __strcmpi(*(char **)(*(int *)(param_1 + 4) + iVar4),param_2);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < iVar1);
  }
  return 0;
}


