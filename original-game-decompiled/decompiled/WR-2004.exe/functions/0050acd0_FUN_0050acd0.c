
/* ==== FUN_0050acd0 @ 0050acd0 ==== 
 * signature: undefined FUN_0050acd0(void)
 * body: 0050acd0-0050ad1b
 */

void __fastcall FUN_0050acd0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if ((short)piVar2[1] != 0) {
    do {
      cVar1 = (**(code **)(param_1 + 0xc))(*piVar2 + *(int *)(param_1 + 8) * 4);
      if (cVar1 != '\0') {
        return;
      }
      iVar3 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar3;
      piVar2 = *(int **)(param_1 + 4);
    } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  *(uint *)(param_1 + 8) = *(ushort *)(*(int *)(param_1 + 4) + 4) + 1;
  return;
}


