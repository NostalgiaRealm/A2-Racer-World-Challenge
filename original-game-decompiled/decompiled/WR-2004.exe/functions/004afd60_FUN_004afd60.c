
/* ==== FUN_004afd60 @ 004afd60 ==== 
 * signature: undefined FUN_004afd60(void)
 * body: 004afd60-004afda0
 */

int __thiscall FUN_004afd60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0047b250(param_2);
  iVar2 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    piVar3 = *(int **)(param_1 + 4);
    do {
      if (iVar1 == *(int *)(*piVar3 + 0x10)) {
        return (*(int **)(param_1 + 4))[iVar2];
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return 0;
}


