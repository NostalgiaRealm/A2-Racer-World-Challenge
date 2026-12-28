
/* ==== FUN_00402130 @ 00402130 ==== 
 * signature: undefined FUN_00402130(void)
 * body: 00402130-0040213c
 */

int __fastcall FUN_00402130(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 4) + -1;
}


