
/* ==== FUN_004a0720 @ 004a0720 ==== 
 * signature: undefined FUN_004a0720(void)
 * body: 004a0720-004a073c
 */

bool __thiscall FUN_004a0720(int param_1,int param_2,int param_3)

{
  return *(int *)(param_1 + 0x80 + param_3 * 4) == *(int *)(*(int *)(param_2 + 0xc) + 0x48);
}


