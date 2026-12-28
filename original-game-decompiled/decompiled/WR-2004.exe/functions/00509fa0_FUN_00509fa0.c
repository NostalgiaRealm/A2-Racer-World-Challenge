
/* ==== FUN_00509fa0 @ 00509fa0 ==== 
 * signature: undefined FUN_00509fa0(void)
 * body: 00509fa0-00509fed
 */

undefined4 __thiscall FUN_00509fa0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0xc50) != 0) {
    piVar2 = *(int **)(param_1 + 0xc4c);
    do {
      if (param_3 == *(int *)(*piVar2 + 0xc)) goto LAB_00509fce;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xc50));
  }
  iVar1 = -1;
LAB_00509fce:
  FUN_00475e60(*(int *)(*(int *)(param_1 + 0xc4c) + iVar1 * 4) + 8);
  return param_2;
}


