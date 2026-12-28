
/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined FUN_004020f0(void)
 * body: 004020f0-004020fc
 */

int __fastcall FUN_004020f0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 4) + -1;
}


