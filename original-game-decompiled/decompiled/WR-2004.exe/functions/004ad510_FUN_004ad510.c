
/* ==== FUN_004ad510 @ 004ad510 ==== 
 * signature: undefined FUN_004ad510(void)
 * body: 004ad510-004ad59a
 */

int * __thiscall FUN_004ad510(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_00475e60(param_3);
  piVar1 = (int *)FUN_004759f0();
  iVar2 = FUN_0047b250(*piVar1 + 6);
  iVar3 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    do {
      if (*(int *)(*piVar1 + 0x38) == iVar2) {
        iVar2 = (*(int **)(param_1 + 0x14))[iVar3];
        *param_2 = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          FUN_00475e70();
          return param_2;
        }
        goto LAB_004ad569;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  *param_2 = 0;
LAB_004ad569:
  FUN_00475e70();
  return param_2;
}


