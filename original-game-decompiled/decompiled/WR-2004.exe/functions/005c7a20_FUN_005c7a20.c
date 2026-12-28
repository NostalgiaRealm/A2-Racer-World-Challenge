
/* ==== FUN_005c7a20 @ 005c7a20 ==== 
 * signature: undefined FUN_005c7a20(void)
 * body: 005c7a20-005c7a42
 */

float10 __fastcall FUN_005c7a20(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x74);
  piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + 0x94);
  return -((float10)*(float *)(*piVar2 + 0x38 + iVar1 * 4) -
          (float10)*(float *)(piVar2[1] + 0x38 + iVar1 * 4));
}


