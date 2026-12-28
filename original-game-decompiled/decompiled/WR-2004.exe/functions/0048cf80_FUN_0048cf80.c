
/* ==== FUN_0048cf80 @ 0048cf80 ==== 
 * signature: undefined FUN_0048cf80(void)
 * body: 0048cf80-0048cfef
 */

void __fastcall FUN_0048cf80(int *param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    do {
      *(undefined4 *)(param_1[8] + iVar2 * 4) = *(undefined4 *)(param_1[0x35] + iVar2 * 4);
      *(float *)(param_1[8] + iVar2 * 4) = *(float *)(param_1[8] + iVar2 * 4) * 0.07957747;
      pfVar1 = (float *)(param_1[8] + iVar2 * 4);
      *pfVar1 = *(float *)(*(int *)((int)param_1 + 0xfd) + iVar2 * 4) + *pfVar1;
      (**(code **)(**(int **)(param_1[7] + 0xc4) + 0x24))
                (iVar2,*(undefined4 *)(param_1[8] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0048cfed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1[7] + 0xc4) + 0x28))();
  return;
}


