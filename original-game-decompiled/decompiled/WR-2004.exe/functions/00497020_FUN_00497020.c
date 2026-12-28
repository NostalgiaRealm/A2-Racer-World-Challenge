
/* ==== FUN_00497020 @ 00497020 ==== 
 * signature: undefined FUN_00497020(void)
 * body: 00497020-00497066
 */

bool __thiscall FUN_00497020(int param_1,short param_2,short param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0xc);
    do {
      if ((*(short *)(*piVar1 + 8) == param_2) && (*(short *)(*piVar1 + 10) == param_3))
      goto LAB_00497059;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  iVar2 = -1;
LAB_00497059:
  return iVar2 != -1;
}


