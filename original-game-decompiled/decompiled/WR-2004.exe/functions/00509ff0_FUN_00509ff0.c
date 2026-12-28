
/* ==== FUN_00509ff0 @ 00509ff0 ==== 
 * signature: undefined FUN_00509ff0(void)
 * body: 00509ff0-0050a03f
 */

undefined4 __thiscall FUN_00509ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0xc50) != 0) {
    piVar2 = *(int **)(param_1 + 0xc4c);
    do {
      if (*(int *)(param_1 + 0xc3c) == *(int *)(*piVar2 + 0xc)) goto LAB_0050a020;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xc50));
  }
  iVar1 = -1;
LAB_0050a020:
  FUN_00475e60(*(int *)(*(int *)(param_1 + 0xc4c) + iVar1 * 4) + 8);
  return param_2;
}


