
/* ==== FUN_0048cd20 @ 0048cd20 ==== 
 * signature: undefined FUN_0048cd20(void)
 * body: 0048cd20-0048cd5b
 */

void __fastcall FUN_0048cd20(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      fVar2 = (float10)(**(code **)(**(int **)(param_1[7] + 0xd8 + iVar1 * 4) + 0x10))();
      iVar1 = iVar1 + 1;
      *(float *)(param_1[10] + -4 + iVar1 * 4) =
           (float)(-fVar2 * (float10)0.15915494 * (float10)60.0);
    } while (iVar1 < *param_1);
  }
  return;
}


