
/* ==== FUN_0050fa10 @ 0050fa10 ==== 
 * signature: undefined FUN_0050fa10(void)
 * body: 0050fa10-0050fa59
 */

void __fastcall FUN_0050fa10(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 < (int)(uint)*(ushort *)(piVar3 + 1)) {
    do {
      cVar1 = (**(code **)(param_1 + 0xc))(*piVar3 + iVar2 * 4);
      if (cVar1 != '\0') {
        return;
      }
      piVar3 = *(int **)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar2;
    } while (iVar2 < (int)(uint)*(ushort *)(piVar3 + 1));
  }
  *(uint *)(param_1 + 8) = *(ushort *)(*(int *)(param_1 + 4) + 4) + 1;
  return;
}


