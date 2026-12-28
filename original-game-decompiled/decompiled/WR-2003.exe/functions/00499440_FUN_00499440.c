
/* ==== FUN_00499440 @ 00499440 ==== 
 * signature: undefined FUN_00499440(void)
 * body: 00499440-00499482
 */

bool __thiscall FUN_00499440(int param_1,short param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      if ((*(short *)(*piVar2 + 8) == param_2) && (*(short *)(*piVar2 + 10) == param_3))
      goto LAB_00499475;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  iVar1 = -1;
LAB_00499475:
  return iVar1 != -1;
}


