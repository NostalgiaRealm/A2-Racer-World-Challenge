
/* ==== FUN_005c7a50 @ 005c7a50 ==== 
 * signature: undefined FUN_005c7a50(void)
 * body: 005c7a50-005c7a72
 */

float10 __fastcall FUN_005c7a50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x7c);
  piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + 0x94);
  return ABS((float10)*(float *)(*piVar2 + 0x38 + iVar1 * 4) -
             (float10)*(float *)(piVar2[2] + 0x38 + iVar1 * 4));
}


