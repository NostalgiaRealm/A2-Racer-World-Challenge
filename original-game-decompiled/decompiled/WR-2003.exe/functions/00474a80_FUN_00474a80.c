
/* ==== FUN_00474a80 @ 00474a80 ==== 
 * signature: undefined FUN_00474a80(void)
 * body: 00474a80-00474abb
 */

void __fastcall FUN_00474a80(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((short)param_1[0x67] != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1[0x66] + iVar2 * 4) + 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x67));
  }
  (**(code **)(*param_1 + 0x50))();
  return;
}


